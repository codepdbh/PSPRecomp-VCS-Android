#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0190[4088] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0,
    5, 0, 0, 0, 0, 0, 6, 7, 0, 0, 8, 0, 9, 0, 0, 10, 0, 11, 0, 0, 12, 0, 13, 0, 14, 0, 15, 0, 16, 0, 0, 17,
    0, 18, 0, 19, 0, 20, 0, 21, 0, 0, 22, 0, 23, 0, 24, 25, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 31, 0, 0, 0, 32, 0, 0, 0, 0, 33, 0, 0, 0, 34, 0, 0, 0, 35, 0, 0, 0, 36, 0, 0, 0, 37, 0, 0, 0, 0, 0,
    0, 0, 38, 0, 0, 0, 39, 0, 0, 0, 40, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 43, 0, 0, 0, 0, 44,
    0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 50, 0, 51, 0, 0,
    0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 53, 0, 0, 0, 54, 0, 55, 0, 0, 0, 0, 0, 56, 0, 0, 0, 57, 0, 0, 58, 0, 59,
    0, 60, 0, 0, 61, 0, 62, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 65, 0, 0, 0, 0, 66, 0, 67, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 70, 0, 0, 0, 0, 71, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0,
    0, 74, 0, 0, 75, 0, 0, 0, 0, 76, 0, 77, 0, 0, 0, 0, 78, 0, 79, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 83, 0, 0, 84, 0, 85, 86,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 90, 0, 0, 0, 0, 0, 0,
    0, 0, 91, 0, 92, 0, 0, 93, 0, 94, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 97, 0, 0,
    0, 0, 98, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 101, 0, 0, 102, 0, 103, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 0, 0, 0, 106, 0, 0, 0, 0, 107, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 0, 0, 111, 0, 0, 112, 0, 113, 0, 0, 0, 0, 114,
    0, 0, 115, 0, 116, 117, 0, 0, 0, 118, 0, 0, 119, 0, 120, 121, 0, 122, 0, 0, 0, 123, 0, 0, 124, 0, 125, 0, 0, 126, 0, 0,
    0, 127, 0, 0, 128, 0, 129, 130, 0, 131, 132, 0, 133, 0, 0, 134, 0, 0, 135, 0, 136, 137, 0, 138, 139, 0, 0, 0, 0, 140, 0, 141,
    0, 0, 142, 0, 143, 0, 0, 144, 0, 145, 0, 146, 0, 147, 0, 148, 0, 0, 149, 0, 150, 0, 151, 0, 152, 0, 153, 0, 0, 154, 0, 155,
    0, 156, 157, 0, 158, 159, 0, 160, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 162, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 164, 0, 0, 165, 0, 0, 166, 0, 167, 0, 0, 0, 168, 0,
    0, 169, 0, 0, 170, 171, 0, 0, 0, 0, 172, 0, 0, 0, 0, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0,
    175, 0, 0, 176, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 178, 0, 0, 179, 0, 0, 180, 0, 0, 181, 0, 182, 0, 183, 184, 0, 185, 0,
    186, 0, 187, 188, 0, 189, 0, 190, 0, 191, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0, 0, 195, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 0, 197, 0, 0, 198, 0, 0, 0, 199, 0, 0, 0, 200, 0, 0, 201,
    0, 0, 202, 0, 0, 0, 0, 0, 0, 0, 203, 0, 0, 0, 204, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 0, 207,
    0, 0, 208, 0, 209, 0, 210, 0, 0, 211, 0, 212, 0, 213, 0, 0, 214, 0, 0, 215, 0, 0, 0, 0, 216, 0, 0, 217, 0, 0, 0, 0,
    218, 0, 0, 219, 0, 0, 220, 0, 0, 0, 221, 0, 222, 0, 223, 0, 224, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226,
    0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 0, 230, 0,
    0, 0, 231, 0, 232, 0, 0, 233, 0, 234, 235, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 240,
    0, 0, 0, 241, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 243, 0, 0, 0, 0, 244, 0, 245, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0,
    0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 0, 249, 0, 0, 0, 250, 0, 0, 251, 0, 0, 0, 0, 0,
    0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0,
    0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 257, 0, 0, 258, 0, 0, 0, 259, 0, 260, 0, 0,
    0, 0, 261, 0, 0, 0, 262, 0, 0, 0, 263, 264, 0, 0, 265, 0, 266, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 268, 269, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 271, 0, 0, 272, 0, 0, 0, 273, 0, 274, 0, 275, 276, 0, 0, 277, 0, 278, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 280, 0, 0, 281, 0, 282, 0, 0, 283, 0, 0, 284, 0, 285, 286, 0, 0, 287, 0, 0, 288,
    0, 0, 0, 289, 0, 290, 0, 291, 0, 0, 0, 0, 292, 293, 0, 294, 0, 0, 295, 0, 0, 0, 0, 296, 0, 297, 0, 298, 0, 299, 0, 0,
    0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 303, 0, 0, 304, 0, 0, 305,
    0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 307, 0, 0, 0, 0, 0, 0, 308, 0, 0, 0, 0, 0, 309, 0, 0, 0, 0, 310, 311, 0, 0,
    312, 0, 313, 0, 0, 314, 0, 315, 0, 0, 316, 0, 317, 0, 0, 318, 0, 319, 0, 320, 0, 0, 0, 321, 0, 322, 0, 323, 324, 0, 325, 0,
    326, 0, 0, 0, 327, 0, 328, 0, 0, 0, 329, 0, 330, 331, 0, 0, 332, 0, 333, 0, 334, 0, 0, 0, 0, 335, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 336, 0, 0, 337, 0, 338, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 339, 0, 340, 0, 0,
    0, 0, 0, 341, 0, 342, 0, 0, 0, 343, 0, 344, 0, 0, 345, 0, 346, 0, 347, 0, 0, 348, 0, 349, 0, 0, 350, 0, 351, 0, 0, 0,
    0, 352, 0, 0, 0, 0, 0, 0, 353, 0, 0, 0, 354, 355, 0, 0, 0, 0, 0, 0, 0, 0, 0, 356, 0, 0, 0, 0, 0, 357, 0, 0,
    358, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 359, 0, 0, 0, 360, 361, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 363, 364, 0, 0, 0, 365, 0, 0, 0, 0, 366, 0, 367, 0, 0, 0, 368, 0, 0, 0, 369, 0, 0, 0, 0, 0, 0, 0,
    370, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 0, 0, 0, 372, 0, 0, 0, 0, 0, 373, 0, 374, 0,
    0, 375, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 377, 0, 0, 0, 0, 0, 0, 0, 0, 378, 379, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 380, 0, 381, 0, 0, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 384, 0, 0, 0, 0, 385,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388,
    0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 391, 0, 0, 0, 0, 0, 392, 0, 0, 0, 0, 0, 393, 0, 0, 0, 0, 0, 0,
    394, 0, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 0, 399, 0,
    0, 0, 0, 0, 0, 400, 0, 401, 0, 0, 402, 0, 0, 0, 0, 403, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 404, 0, 405,
    0, 0, 406, 0, 0, 407, 0, 0, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 409, 0, 0, 0, 410, 0, 0, 0, 411, 0, 412, 0, 0,
    0, 413, 0, 0, 414, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 417, 418,
    0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 422, 0, 0, 0, 423, 0, 0, 424, 0, 0,
    0, 0, 0, 425, 0, 0, 0, 0, 426, 0, 0, 0, 0, 0, 427, 0, 428, 0, 0, 0, 0, 0, 0, 429, 0, 0, 0, 430, 431, 0, 432, 0,
    433, 0, 0, 0, 0, 434, 435, 0, 0, 436, 0, 437, 0, 0, 438, 0, 439, 0, 0, 440, 0, 441, 0, 0, 442, 0, 443, 0, 444, 0, 0, 0,
    445, 0, 446, 0, 447, 448, 0, 449, 0, 450, 0, 0, 0, 451, 0, 452, 0, 0, 0, 453, 0, 454, 455, 0, 0, 456, 0, 457, 0, 458, 0, 0,
    0, 0, 459, 460, 0, 0, 0, 0, 0, 0, 461, 462, 0, 0, 0, 463, 0, 464, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 466, 0, 0, 0,
    0, 0, 0, 467, 0, 0, 468, 0, 469, 470, 0, 0, 471, 0, 0, 472, 0, 0, 0, 0, 473, 0, 474, 0, 0, 0, 475, 0, 0, 476, 0, 0,
    0, 477, 0, 0, 478, 0, 0, 479, 0, 480, 0, 0, 481, 0, 0, 0, 482, 0, 0, 483, 0, 484, 0, 0, 0, 485, 0, 486, 0, 0, 0, 0,
    0, 0, 487, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 489, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 490, 491, 0, 492, 0, 0, 0, 0, 0, 0, 493, 0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 498, 0,
    0, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 500, 0, 501, 0, 502, 0, 503, 0, 504, 0, 505, 0, 506, 0, 507, 0, 508, 0, 509, 0,
    510, 0, 511, 0, 512, 0, 513, 0, 514, 0, 515, 0, 516, 0, 517, 0, 518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519, 0, 520, 0, 0,
    0, 521, 0, 0, 522, 0, 523, 0, 0, 0, 524, 0, 525, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 528, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    529, 530, 0, 531, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534,
    0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0, 0, 0,
    0, 0, 538, 0, 0, 0, 0, 0, 539, 0, 0, 540, 0, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 543, 0, 0, 544,
    0, 545, 0, 546, 0, 0, 0, 0, 0, 547, 0, 0, 0, 0, 0, 0, 0, 548, 0, 0, 0, 549, 0, 0, 550, 0, 551, 0, 552, 0, 0, 0,
    0, 0, 553, 0, 0, 0, 0, 0, 0, 0, 554, 0, 555, 0, 0, 0, 556, 0, 0, 0, 557, 558, 0, 559, 0, 0, 0, 0, 0, 0, 560, 0,
    0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 562, 0, 0, 563, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 0, 0, 566, 0,
    567, 0, 0, 568, 0, 0, 0, 569, 0, 570, 571, 0, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 574, 0,
    0, 0, 575, 0, 0, 0, 576, 577, 0, 578, 579, 0, 0, 0, 0, 580, 0, 0, 581, 0, 0, 0, 582, 0, 0, 0, 583, 584, 0, 585, 586, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 588, 0, 0, 0, 0, 0, 0, 0, 589, 590, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 591, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 593, 0, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 595, 596, 0, 0,
    0, 0, 0, 597, 0, 0, 0, 598, 0, 0, 0, 0, 0, 0, 599, 0, 0, 600, 0, 601, 602, 0, 0, 0, 0, 0, 0, 0, 0, 603, 0, 0,
    0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 605, 0, 606, 0, 607, 0, 0, 0, 0, 0, 0, 0, 608, 0, 0,
    0, 0, 609, 0, 0, 0, 0, 610, 0, 0, 0, 611, 0, 0, 612, 0, 0, 613, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0,
    0, 0, 0, 616, 0, 0, 0, 617, 0, 618, 0, 0, 0, 0, 619, 0, 0, 0, 0, 620, 0, 0, 0, 621, 0, 0, 622, 0, 0, 623, 0, 0,
    0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 625, 626, 0, 0, 0, 0, 0, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 0, 0,
    0, 0, 0, 0, 629, 0, 0, 0, 630, 0, 0, 631, 0, 632, 0, 633, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 0, 0, 636, 0, 0, 637, 638, 0, 639, 0, 640, 0, 0, 0, 0, 0, 0, 0, 0, 0, 641, 0,
    642, 0, 643, 0, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 645, 0, 0, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 0, 0, 0, 647,
    0, 0, 0, 0, 648, 0, 0, 0, 649, 0, 0, 0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 652, 0, 653,
    0, 0, 0, 0, 0, 0, 0, 654, 0, 0, 0, 0, 655, 0, 0, 0, 0, 656, 0, 0, 0, 657, 0, 0, 658, 0, 0, 659, 0, 0, 0, 660,
    0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 662, 0, 0, 0, 663, 0, 664, 0, 0, 0, 0, 665, 0, 0, 0, 0, 666, 0, 0,
    0, 667, 0, 0, 668, 0, 0, 669, 0, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0, 0, 671, 672, 0, 0, 0, 0, 0, 0, 673, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 676, 0, 0, 677, 0, 678, 0, 679, 0, 0, 0, 0, 0, 680,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 681, 0, 0, 0, 0, 0, 0, 0, 682, 0, 0, 683, 684, 0, 685, 0, 686, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 687, 0, 688, 0, 689, 0, 0, 0, 0, 0, 0, 690, 0, 0, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 692, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 694, 0, 0, 0, 695, 0, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0, 0, 0, 0, 0, 0, 699, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 0, 701, 0, 0, 702, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0, 705, 0, 0, 0, 706, 0, 0,
    0, 707, 708, 0, 0, 709, 0, 710, 0, 0, 0, 0, 0, 0, 711, 0, 0, 0, 712, 713, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 714, 0,
    0, 0, 715, 0, 0, 716, 0, 0, 0, 717, 0, 718, 0, 719, 720, 0, 0, 721, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0,
    0, 0, 724, 0, 0, 725, 0, 726, 0, 0, 727, 0, 0, 728, 0, 729, 730, 0, 0, 731, 0, 0, 732, 0, 0, 0, 733, 0, 734, 0, 735, 0,
    0, 0, 0, 736, 737, 0, 738, 0, 0, 739, 0, 0, 0, 0, 740, 0, 741, 0, 742, 0, 743, 0, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 745, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 746, 0, 747, 0, 748, 0, 0, 0, 0, 0, 0, 0, 749, 0, 0, 0, 0,
    750, 0, 0, 0, 0, 751, 0, 0, 0, 752, 0, 0, 753, 0, 0, 754, 0, 0, 0, 0, 0, 0, 755, 0, 0, 756, 0, 0, 0, 0, 0, 0,
    0, 757, 0, 0, 0, 0, 0, 758, 0, 0, 0, 759, 0, 760, 0, 0, 0, 0, 761, 0, 0, 0, 0, 762, 0, 0, 0, 763, 0, 0, 764, 0,
    0, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 767, 0, 0, 0, 0, 0, 0, 0, 0, 768, 769, 0, 0, 0, 0, 0, 0, 770, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0, 773, 0, 0, 0, 0, 774, 0, 775, 0, 776, 0, 0, 777, 0,
    0, 0, 778, 0, 779, 0, 780, 0, 781, 0, 782, 0, 0, 0, 0, 0, 783, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 784,
    0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 786, 787, 0, 788, 0, 789, 0, 0, 0, 0, 0, 0, 0, 0, 0, 790, 0, 791, 0, 792, 0, 0,
    0, 0, 0, 0, 793, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 0, 797,
    0, 0, 0, 798, 0, 0, 0, 0, 0, 0, 0, 799, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 800, 0, 801, 0, 802, 0, 803, 0,
    0, 0, 804, 0, 0, 0, 805, 806, 0, 807, 0, 0, 0, 0, 0, 0, 808, 0, 0, 809, 0, 810, 0, 0, 0, 0, 0, 811, 0, 812, 0, 813,
    0, 0, 814, 0, 0, 0, 815, 0, 0, 816, 0, 817, 818, 0, 0, 0, 0, 0, 819, 0, 820, 821, 0, 0, 822, 0, 0, 823, 0, 0, 0, 824,
    0, 0, 825, 0, 826, 0, 827, 0, 0, 828, 0, 0, 829, 0, 0, 0, 830, 831, 0, 0, 832, 833, 0, 0, 834, 0, 0, 835, 0, 0, 836, 0,
    0, 0, 837, 838, 0, 0, 839, 840, 0, 0, 841, 0, 0, 842, 0, 843, 0, 844, 0, 0, 845, 0, 0, 846, 0, 0, 0, 847, 0, 0, 0, 0,
    848, 849, 0, 0, 850, 0, 0, 851, 0, 852, 0, 0, 853, 0, 0, 0, 0, 854, 0, 855, 0, 0, 856, 0, 857, 858, 0, 0, 859, 860, 0, 0,
    0, 0, 0, 861, 862, 0, 0, 863, 0, 864, 0, 865, 0, 0, 866, 0, 0, 0, 0, 867, 868, 0, 0, 869, 0, 0, 870, 0, 871, 0, 0, 872,
    0, 0, 0, 0, 873, 0, 874, 0, 0, 875, 0, 876, 877, 0, 0, 878, 879, 0, 0, 0, 0, 0, 880, 881, 0, 0, 882, 0, 883, 0, 884, 0,
    885, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 888, 0, 0, 889, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 890, 0, 0, 0, 0, 0, 0, 891, 0, 892, 0, 0, 0, 893, 0, 0, 894, 0, 0, 0, 0, 0, 0, 0, 0,
    895, 0, 0, 896, 0, 0, 0, 897, 0, 0, 0, 0, 0, 0, 0, 0, 0, 898, 0, 899, 0, 0, 0, 0, 0, 0, 900, 0, 901, 0, 0, 902,
    0, 0, 0, 0, 903, 0, 0, 0, 0, 0, 0, 904, 0, 905, 0, 0, 0, 0, 0, 0, 906, 0, 907, 0, 0, 0, 908, 0, 0, 909, 0, 0,
    0, 910, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 911, 0, 0, 0, 0, 0, 0, 0, 0, 912, 0, 913, 0, 0, 0, 914, 0, 0, 915,
    0, 0, 916, 0, 0, 0, 0, 0, 0, 0, 0, 0, 917, 0, 0, 0, 0, 0, 0, 0, 0, 0, 918, 0, 0, 0, 0, 919, 0, 0, 0, 0,
    0, 0, 920, 0, 921, 0, 0, 0, 0, 0, 0, 922, 0, 923, 0, 0, 924, 0, 0, 925, 0, 0, 0, 0, 0, 0, 926, 0, 927, 0, 928, 0,
    0, 0, 929, 0, 0, 0, 0, 0, 0, 0, 0, 0, 930, 0, 0, 0, 0, 931, 0, 0, 0, 0, 0, 0, 932, 0, 933, 0, 0, 0, 0, 0,
    0, 934, 0, 935, 0, 936, 0, 0, 937, 0, 0, 0, 938, 0, 0, 939, 0, 0, 0, 0, 0, 0, 0, 940,
};
void recomp_unit_0190_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AFC000u;
        entry_id = (entry_delta < 16352u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0190[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AFC000;
    case 2u: goto L_08AFC038;
    case 3u: goto L_08AFC060;
    case 4u: goto L_08AFC070;
    case 5u: goto L_08AFC080;
    case 6u: goto L_08AFC098;
    case 7u: goto L_08AFC09C;
    case 8u: goto L_08AFC0A8;
    case 9u: goto L_08AFC0B0;
    case 10u: goto L_08AFC0BC;
    case 11u: goto L_08AFC0C4;
    case 12u: goto L_08AFC0D0;
    case 13u: goto L_08AFC0D8;
    case 14u: goto L_08AFC0E0;
    case 15u: goto L_08AFC0E8;
    case 16u: goto L_08AFC0F0;
    case 17u: goto L_08AFC0FC;
    case 18u: goto L_08AFC104;
    case 19u: goto L_08AFC10C;
    case 20u: goto L_08AFC114;
    case 21u: goto L_08AFC11C;
    case 22u: goto L_08AFC128;
    case 23u: goto L_08AFC130;
    case 24u: goto L_08AFC138;
    case 25u: goto L_08AFC13C;
    case 26u: goto L_08AFC144;
    case 27u: goto L_08AFC16C;
    case 28u: goto L_08AFC1AC;
    case 29u: goto L_08AFC1CC;
    case 30u: goto L_08AFC1DC;
    case 31u: goto L_08AFC204;
    case 32u: goto L_08AFC214;
    case 33u: goto L_08AFC228;
    case 34u: goto L_08AFC238;
    case 35u: goto L_08AFC248;
    case 36u: goto L_08AFC258;
    case 37u: goto L_08AFC268;
    case 38u: goto L_08AFC288;
    case 39u: goto L_08AFC298;
    case 40u: goto L_08AFC2A8;
    case 41u: goto L_08AFC2B0;
    case 42u: goto L_08AFC2D8;
    case 43u: goto L_08AFC2E8;
    case 44u: goto L_08AFC2FC;
    case 45u: goto L_08AFC30C;
    case 46u: goto L_08AFC31C;
    case 47u: goto L_08AFC340;
    case 48u: goto L_08AFC350;
    case 49u: goto L_08AFC35C;
    case 50u: goto L_08AFC36C;
    case 51u: goto L_08AFC374;
    case 52u: goto L_08AFC398;
    case 53u: goto L_08AFC3A8;
    case 54u: goto L_08AFC3B8;
    case 55u: goto L_08AFC3C0;
    case 56u: goto L_08AFC3D8;
    case 57u: goto L_08AFC3E8;
    case 58u: goto L_08AFC3F4;
    case 59u: goto L_08AFC3FC;
    case 60u: goto L_08AFC404;
    case 61u: goto L_08AFC410;
    case 62u: goto L_08AFC418;
    case 63u: goto L_08AFC41C;
    case 64u: goto L_08AFC444;
    case 65u: goto L_08AFC454;
    case 66u: goto L_08AFC468;
    case 67u: goto L_08AFC470;
    case 68u: goto L_08AFC498;
    case 69u: goto L_08AFC4A8;
    case 70u: goto L_08AFC4B4;
    case 71u: goto L_08AFC4C8;
    case 72u: goto L_08AFC4D0;
    case 73u: goto L_08AFC4F4;
    case 74u: goto L_08AFC504;
    case 75u: goto L_08AFC510;
    case 76u: goto L_08AFC524;
    case 77u: goto L_08AFC52C;
    case 78u: goto L_08AFC540;
    case 79u: goto L_08AFC548;
    case 80u: goto L_08AFC558;
    case 81u: goto L_08AFC588;
    case 82u: goto L_08AFC5DC;
    case 83u: goto L_08AFC5E4;
    case 84u: goto L_08AFC5F0;
    case 85u: goto L_08AFC5F8;
    case 86u: goto L_08AFC5FC;
    case 87u: goto L_08AFC638;
    case 88u: goto L_08AFC648;
    case 89u: goto L_08AFC65C;
    case 90u: goto L_08AFC664;
    case 91u: goto L_08AFC688;
    case 92u: goto L_08AFC690;
    case 93u: goto L_08AFC69C;
    case 94u: goto L_08AFC6A4;
    case 95u: goto L_08AFC6A8;
    case 96u: goto L_08AFC6E4;
    case 97u: goto L_08AFC6F4;
    case 98u: goto L_08AFC708;
    case 99u: goto L_08AFC710;
    case 100u: goto L_08AFC734;
    case 101u: goto L_08AFC73C;
    case 102u: goto L_08AFC748;
    case 103u: goto L_08AFC750;
    case 104u: goto L_08AFC754;
    case 105u: goto L_08AFC790;
    case 106u: goto L_08AFC7A0;
    case 107u: goto L_08AFC7B4;
    case 108u: goto L_08AFC7BC;
    case 109u: goto L_08AFC7E4;
    case 110u: goto L_08AFC844;
    case 111u: goto L_08AFC854;
    case 112u: goto L_08AFC860;
    case 113u: goto L_08AFC868;
    case 114u: goto L_08AFC87C;
    case 115u: goto L_08AFC888;
    case 116u: goto L_08AFC890;
    case 117u: goto L_08AFC894;
    case 118u: goto L_08AFC8A4;
    case 119u: goto L_08AFC8B0;
    case 120u: goto L_08AFC8B8;
    case 121u: goto L_08AFC8BC;
    case 122u: goto L_08AFC8C4;
    case 123u: goto L_08AFC8D4;
    case 124u: goto L_08AFC8E0;
    case 125u: goto L_08AFC8E8;
    case 126u: goto L_08AFC8F4;
    case 127u: goto L_08AFC904;
    case 128u: goto L_08AFC910;
    case 129u: goto L_08AFC918;
    case 130u: goto L_08AFC91C;
    case 131u: goto L_08AFC924;
    case 132u: goto L_08AFC928;
    case 133u: goto L_08AFC930;
    case 134u: goto L_08AFC93C;
    case 135u: goto L_08AFC948;
    case 136u: goto L_08AFC950;
    case 137u: goto L_08AFC954;
    case 138u: goto L_08AFC95C;
    case 139u: goto L_08AFC960;
    case 140u: goto L_08AFC974;
    case 141u: goto L_08AFC97C;
    case 142u: goto L_08AFC988;
    case 143u: goto L_08AFC990;
    case 144u: goto L_08AFC99C;
    case 145u: goto L_08AFC9A4;
    case 146u: goto L_08AFC9AC;
    case 147u: goto L_08AFC9B4;
    case 148u: goto L_08AFC9BC;
    case 149u: goto L_08AFC9C8;
    case 150u: goto L_08AFC9D0;
    case 151u: goto L_08AFC9D8;
    case 152u: goto L_08AFC9E0;
    case 153u: goto L_08AFC9E8;
    case 154u: goto L_08AFC9F4;
    case 155u: goto L_08AFC9FC;
    case 156u: goto L_08AFCA04;
    case 157u: goto L_08AFCA08;
    case 158u: goto L_08AFCA10;
    case 159u: goto L_08AFCA14;
    case 160u: goto L_08AFCA1C;
    case 161u: goto L_08AFCA24;
    case 162u: goto L_08AFCA6C;
    case 163u: goto L_08AFCAC0;
    case 164u: goto L_08AFCAC8;
    case 165u: goto L_08AFCAD4;
    case 166u: goto L_08AFCAE0;
    case 167u: goto L_08AFCAE8;
    case 168u: goto L_08AFCAF8;
    case 169u: goto L_08AFCB04;
    case 170u: goto L_08AFCB10;
    case 171u: goto L_08AFCB14;
    case 172u: goto L_08AFCB28;
    case 173u: goto L_08AFCB4C;
    case 174u: goto L_08AFCB74;
    case 175u: goto L_08AFCB80;
    case 176u: goto L_08AFCB8C;
    case 177u: goto L_08AFCB9C;
    case 178u: goto L_08AFCBB8;
    case 179u: goto L_08AFCBC4;
    case 180u: goto L_08AFCBD0;
    case 181u: goto L_08AFCBDC;
    case 182u: goto L_08AFCBE4;
    case 183u: goto L_08AFCBEC;
    case 184u: goto L_08AFCBF0;
    case 185u: goto L_08AFCBF8;
    case 186u: goto L_08AFCC00;
    case 187u: goto L_08AFCC08;
    case 188u: goto L_08AFCC0C;
    case 189u: goto L_08AFCC14;
    case 190u: goto L_08AFCC1C;
    case 191u: goto L_08AFCC24;
    case 192u: goto L_08AFCC30;
    case 193u: goto L_08AFCC50;
    case 194u: goto L_08AFCC58;
    case 195u: goto L_08AFCC78;
    case 196u: goto L_08AFCCBC;
    case 197u: goto L_08AFCCC4;
    case 198u: goto L_08AFCCD0;
    case 199u: goto L_08AFCCE0;
    case 200u: goto L_08AFCCF0;
    case 201u: goto L_08AFCCFC;
    case 202u: goto L_08AFCD08;
    case 203u: goto L_08AFCD28;
    case 204u: goto L_08AFCD38;
    case 205u: goto L_08AFCD48;
    case 206u: goto L_08AFCD6C;
    case 207u: goto L_08AFCD7C;
    case 208u: goto L_08AFCD88;
    case 209u: goto L_08AFCD90;
    case 210u: goto L_08AFCD98;
    case 211u: goto L_08AFCDA4;
    case 212u: goto L_08AFCDAC;
    case 213u: goto L_08AFCDB4;
    case 214u: goto L_08AFCDC0;
    case 215u: goto L_08AFCDCC;
    case 216u: goto L_08AFCDE0;
    case 217u: goto L_08AFCDEC;
    case 218u: goto L_08AFCE00;
    case 219u: goto L_08AFCE0C;
    case 220u: goto L_08AFCE18;
    case 221u: goto L_08AFCE28;
    case 222u: goto L_08AFCE30;
    case 223u: goto L_08AFCE38;
    case 224u: goto L_08AFCE40;
    case 225u: goto L_08AFCE54;
    case 226u: goto L_08AFCE7C;
    case 227u: goto L_08AFCEA0;
    case 228u: goto L_08AFCEAC;
    case 229u: goto L_08AFCED4;
    case 230u: goto L_08AFCEF8;
    case 231u: goto L_08AFCF08;
    case 232u: goto L_08AFCF10;
    case 233u: goto L_08AFCF1C;
    case 234u: goto L_08AFCF24;
    case 235u: goto L_08AFCF28;
    case 236u: goto L_08AFCF48;
    case 237u: goto L_08AFCF58;
    case 238u: goto L_08AFCF68;
    case 239u: goto L_08AFCF74;
    case 240u: goto L_08AFCF7C;
    case 241u: goto L_08AFCF8C;
    case 242u: goto L_08AFCFA4;
    case 243u: goto L_08AFCFB8;
    case 244u: goto L_08AFCFCC;
    case 245u: goto L_08AFCFD4;
    case 246u: goto L_08AFCFF0;
    case 247u: goto L_08AFD004;
    case 248u: goto L_08AFD03C;
    case 249u: goto L_08AFD04C;
    case 250u: goto L_08AFD05C;
    case 251u: goto L_08AFD068;
    case 252u: goto L_08AFD08C;
    case 253u: goto L_08AFD0C8;
    case 254u: goto L_08AFD0F0;
    case 255u: goto L_08AFD114;
    case 256u: goto L_08AFD140;
    case 257u: goto L_08AFD150;
    case 258u: goto L_08AFD15C;
    case 259u: goto L_08AFD16C;
    case 260u: goto L_08AFD174;
    case 261u: goto L_08AFD188;
    case 262u: goto L_08AFD198;
    case 263u: goto L_08AFD1A8;
    case 264u: goto L_08AFD1AC;
    case 265u: goto L_08AFD1B8;
    case 266u: goto L_08AFD1C0;
    case 267u: goto L_08AFD1DC;
    case 268u: goto L_08AFD1EC;
    case 269u: goto L_08AFD1F0;
    case 270u: goto L_08AFD21C;
    case 271u: goto L_08AFD22C;
    case 272u: goto L_08AFD238;
    case 273u: goto L_08AFD248;
    case 274u: goto L_08AFD250;
    case 275u: goto L_08AFD258;
    case 276u: goto L_08AFD25C;
    case 277u: goto L_08AFD268;
    case 278u: goto L_08AFD270;
    case 279u: goto L_08AFD29C;
    case 280u: goto L_08AFD2AC;
    case 281u: goto L_08AFD2B8;
    case 282u: goto L_08AFD2C0;
    case 283u: goto L_08AFD2CC;
    case 284u: goto L_08AFD2D8;
    case 285u: goto L_08AFD2E0;
    case 286u: goto L_08AFD2E4;
    case 287u: goto L_08AFD2F0;
    case 288u: goto L_08AFD2FC;
    case 289u: goto L_08AFD30C;
    case 290u: goto L_08AFD314;
    case 291u: goto L_08AFD31C;
    case 292u: goto L_08AFD330;
    case 293u: goto L_08AFD334;
    case 294u: goto L_08AFD33C;
    case 295u: goto L_08AFD348;
    case 296u: goto L_08AFD35C;
    case 297u: goto L_08AFD364;
    case 298u: goto L_08AFD36C;
    case 299u: goto L_08AFD374;
    case 300u: goto L_08AFD388;
    case 301u: goto L_08AFD3B4;
    case 302u: goto L_08AFD3D4;
    case 303u: goto L_08AFD3E4;
    case 304u: goto L_08AFD3F0;
    case 305u: goto L_08AFD3FC;
    case 306u: goto L_08AFD420;
    case 307u: goto L_08AFD428;
    case 308u: goto L_08AFD444;
    case 309u: goto L_08AFD45C;
    case 310u: goto L_08AFD470;
    case 311u: goto L_08AFD474;
    case 312u: goto L_08AFD480;
    case 313u: goto L_08AFD488;
    case 314u: goto L_08AFD494;
    case 315u: goto L_08AFD49C;
    case 316u: goto L_08AFD4A8;
    case 317u: goto L_08AFD4B0;
    case 318u: goto L_08AFD4BC;
    case 319u: goto L_08AFD4C4;
    case 320u: goto L_08AFD4CC;
    case 321u: goto L_08AFD4DC;
    case 322u: goto L_08AFD4E4;
    case 323u: goto L_08AFD4EC;
    case 324u: goto L_08AFD4F0;
    case 325u: goto L_08AFD4F8;
    case 326u: goto L_08AFD500;
    case 327u: goto L_08AFD510;
    case 328u: goto L_08AFD518;
    case 329u: goto L_08AFD528;
    case 330u: goto L_08AFD530;
    case 331u: goto L_08AFD534;
    case 332u: goto L_08AFD540;
    case 333u: goto L_08AFD548;
    case 334u: goto L_08AFD550;
    case 335u: goto L_08AFD564;
    case 336u: goto L_08AFD5A4;
    case 337u: goto L_08AFD5B0;
    case 338u: goto L_08AFD5B8;
    case 339u: goto L_08AFD5EC;
    case 340u: goto L_08AFD5F4;
    case 341u: goto L_08AFD60C;
    case 342u: goto L_08AFD614;
    case 343u: goto L_08AFD624;
    case 344u: goto L_08AFD62C;
    case 345u: goto L_08AFD638;
    case 346u: goto L_08AFD640;
    case 347u: goto L_08AFD648;
    case 348u: goto L_08AFD654;
    case 349u: goto L_08AFD65C;
    case 350u: goto L_08AFD668;
    case 351u: goto L_08AFD670;
    case 352u: goto L_08AFD684;
    case 353u: goto L_08AFD6A0;
    case 354u: goto L_08AFD6B0;
    case 355u: goto L_08AFD6B4;
    case 356u: goto L_08AFD6DC;
    case 357u: goto L_08AFD6F4;
    case 358u: goto L_08AFD700;
    case 359u: goto L_08AFD73C;
    case 360u: goto L_08AFD74C;
    case 361u: goto L_08AFD750;
    case 362u: goto L_08AFD768;
    case 363u: goto L_08AFD790;
    case 364u: goto L_08AFD794;
    case 365u: goto L_08AFD7A4;
    case 366u: goto L_08AFD7B8;
    case 367u: goto L_08AFD7C0;
    case 368u: goto L_08AFD7D0;
    case 369u: goto L_08AFD7E0;
    case 370u: goto L_08AFD800;
    case 371u: goto L_08AFD834;
    case 372u: goto L_08AFD858;
    case 373u: goto L_08AFD870;
    case 374u: goto L_08AFD878;
    case 375u: goto L_08AFD884;
    case 376u: goto L_08AFD8A0;
    case 377u: goto L_08AFD8C4;
    case 378u: goto L_08AFD8E8;
    case 379u: goto L_08AFD8EC;
    case 380u: goto L_08AFD914;
    case 381u: goto L_08AFD91C;
    case 382u: goto L_08AFD930;
    case 383u: goto L_08AFD960;
    case 384u: goto L_08AFD968;
    case 385u: goto L_08AFD97C;
    case 386u: goto L_08AFD9B0;
    case 387u: goto L_08AFD9BC;
    case 388u: goto L_08AFD9FC;
    case 389u: goto L_08AFDA08;
    case 390u: goto L_08AFDA2C;
    case 391u: goto L_08AFDA34;
    case 392u: goto L_08AFDA4C;
    case 393u: goto L_08AFDA64;
    case 394u: goto L_08AFDA80;
    case 395u: goto L_08AFDA8C;
    case 396u: goto L_08AFDAB4;
    case 397u: goto L_08AFDAC0;
    case 398u: goto L_08AFDAE8;
    case 399u: goto L_08AFDAF8;
    case 400u: goto L_08AFDB14;
    case 401u: goto L_08AFDB1C;
    case 402u: goto L_08AFDB28;
    case 403u: goto L_08AFDB3C;
    case 404u: goto L_08AFDB74;
    case 405u: goto L_08AFDB7C;
    case 406u: goto L_08AFDB88;
    case 407u: goto L_08AFDB94;
    case 408u: goto L_08AFDBB8;
    case 409u: goto L_08AFDBCC;
    case 410u: goto L_08AFDBDC;
    case 411u: goto L_08AFDBEC;
    case 412u: goto L_08AFDBF4;
    case 413u: goto L_08AFDC04;
    case 414u: goto L_08AFDC10;
    case 415u: goto L_08AFDC1C;
    case 416u: goto L_08AFDC48;
    case 417u: goto L_08AFDC78;
    case 418u: goto L_08AFDC7C;
    case 419u: goto L_08AFDCA0;
    case 420u: goto L_08AFDCAC;
    case 421u: goto L_08AFDCD4;
    case 422u: goto L_08AFDCD8;
    case 423u: goto L_08AFDCE8;
    case 424u: goto L_08AFDCF4;
    case 425u: goto L_08AFDD0C;
    case 426u: goto L_08AFDD20;
    case 427u: goto L_08AFDD38;
    case 428u: goto L_08AFDD40;
    case 429u: goto L_08AFDD5C;
    case 430u: goto L_08AFDD6C;
    case 431u: goto L_08AFDD70;
    case 432u: goto L_08AFDD78;
    case 433u: goto L_08AFDD80;
    case 434u: goto L_08AFDD94;
    case 435u: goto L_08AFDD98;
    case 436u: goto L_08AFDDA4;
    case 437u: goto L_08AFDDAC;
    case 438u: goto L_08AFDDB8;
    case 439u: goto L_08AFDDC0;
    case 440u: goto L_08AFDDCC;
    case 441u: goto L_08AFDDD4;
    case 442u: goto L_08AFDDE0;
    case 443u: goto L_08AFDDE8;
    case 444u: goto L_08AFDDF0;
    case 445u: goto L_08AFDE00;
    case 446u: goto L_08AFDE08;
    case 447u: goto L_08AFDE10;
    case 448u: goto L_08AFDE14;
    case 449u: goto L_08AFDE1C;
    case 450u: goto L_08AFDE24;
    case 451u: goto L_08AFDE34;
    case 452u: goto L_08AFDE3C;
    case 453u: goto L_08AFDE4C;
    case 454u: goto L_08AFDE54;
    case 455u: goto L_08AFDE58;
    case 456u: goto L_08AFDE64;
    case 457u: goto L_08AFDE6C;
    case 458u: goto L_08AFDE74;
    case 459u: goto L_08AFDE88;
    case 460u: goto L_08AFDE8C;
    case 461u: goto L_08AFDEA8;
    case 462u: goto L_08AFDEAC;
    case 463u: goto L_08AFDEBC;
    case 464u: goto L_08AFDEC4;
    case 465u: goto L_08AFDED8;
    case 466u: goto L_08AFDEF0;
    case 467u: goto L_08AFDF0C;
    case 468u: goto L_08AFDF18;
    case 469u: goto L_08AFDF20;
    case 470u: goto L_08AFDF24;
    case 471u: goto L_08AFDF30;
    case 472u: goto L_08AFDF3C;
    case 473u: goto L_08AFDF50;
    case 474u: goto L_08AFDF58;
    case 475u: goto L_08AFDF68;
    case 476u: goto L_08AFDF74;
    case 477u: goto L_08AFDF84;
    case 478u: goto L_08AFDF90;
    case 479u: goto L_08AFDF9C;
    case 480u: goto L_08AFDFA4;
    case 481u: goto L_08AFDFB0;
    case 482u: goto L_08AFDFC0;
    case 483u: goto L_08AFDFCC;
    case 484u: goto L_08AFDFD4;
    case 485u: goto L_08AFDFE4;
    case 486u: goto L_08AFDFEC;
    case 487u: goto L_08AFE008;
    case 488u: goto L_08AFE068;
    case 489u: goto L_08AFE070;
    case 490u: goto L_08AFE0A8;
    case 491u: goto L_08AFE0AC;
    case 492u: goto L_08AFE0B4;
    case 493u: goto L_08AFE0D0;
    case 494u: goto L_08AFE0F8;
    case 495u: goto L_08AFE124;
    case 496u: goto L_08AFE140;
    case 497u: goto L_08AFE15C;
    case 498u: goto L_08AFE178;
    case 499u: goto L_08AFE194;
    case 500u: goto L_08AFE1B0;
    case 501u: goto L_08AFE1B8;
    case 502u: goto L_08AFE1C0;
    case 503u: goto L_08AFE1C8;
    case 504u: goto L_08AFE1D0;
    case 505u: goto L_08AFE1D8;
    case 506u: goto L_08AFE1E0;
    case 507u: goto L_08AFE1E8;
    case 508u: goto L_08AFE1F0;
    case 509u: goto L_08AFE1F8;
    case 510u: goto L_08AFE200;
    case 511u: goto L_08AFE208;
    case 512u: goto L_08AFE210;
    case 513u: goto L_08AFE218;
    case 514u: goto L_08AFE220;
    case 515u: goto L_08AFE228;
    case 516u: goto L_08AFE230;
    case 517u: goto L_08AFE238;
    case 518u: goto L_08AFE240;
    case 519u: goto L_08AFE26C;
    case 520u: goto L_08AFE274;
    case 521u: goto L_08AFE284;
    case 522u: goto L_08AFE290;
    case 523u: goto L_08AFE298;
    case 524u: goto L_08AFE2A8;
    case 525u: goto L_08AFE2B0;
    case 526u: goto L_08AFE2CC;
    case 527u: goto L_08AFE340;
    case 528u: goto L_08AFE348;
    case 529u: goto L_08AFE380;
    case 530u: goto L_08AFE384;
    case 531u: goto L_08AFE38C;
    case 532u: goto L_08AFE3B8;
    case 533u: goto L_08AFE3D4;
    case 534u: goto L_08AFE3FC;
    case 535u: goto L_08AFE408;
    case 536u: goto L_08AFE438;
    case 537u: goto L_08AFE468;
    case 538u: goto L_08AFE488;
    case 539u: goto L_08AFE4A0;
    case 540u: goto L_08AFE4AC;
    case 541u: goto L_08AFE4C0;
    case 542u: goto L_08AFE4E0;
    case 543u: goto L_08AFE4F0;
    case 544u: goto L_08AFE4FC;
    case 545u: goto L_08AFE504;
    case 546u: goto L_08AFE50C;
    case 547u: goto L_08AFE524;
    case 548u: goto L_08AFE544;
    case 549u: goto L_08AFE554;
    case 550u: goto L_08AFE560;
    case 551u: goto L_08AFE568;
    case 552u: goto L_08AFE570;
    case 553u: goto L_08AFE588;
    case 554u: goto L_08AFE5A8;
    case 555u: goto L_08AFE5B0;
    case 556u: goto L_08AFE5C0;
    case 557u: goto L_08AFE5D0;
    case 558u: goto L_08AFE5D4;
    case 559u: goto L_08AFE5DC;
    case 560u: goto L_08AFE5F8;
    case 561u: goto L_08AFE618;
    case 562u: goto L_08AFE630;
    case 563u: goto L_08AFE63C;
    case 564u: goto L_08AFE658;
    case 565u: goto L_08AFE668;
    case 566u: goto L_08AFE678;
    case 567u: goto L_08AFE680;
    case 568u: goto L_08AFE68C;
    case 569u: goto L_08AFE69C;
    case 570u: goto L_08AFE6A4;
    case 571u: goto L_08AFE6A8;
    case 572u: goto L_08AFE6B8;
    case 573u: goto L_08AFE6EC;
    case 574u: goto L_08AFE6F8;
    case 575u: goto L_08AFE708;
    case 576u: goto L_08AFE718;
    case 577u: goto L_08AFE71C;
    case 578u: goto L_08AFE724;
    case 579u: goto L_08AFE728;
    case 580u: goto L_08AFE73C;
    case 581u: goto L_08AFE748;
    case 582u: goto L_08AFE758;
    case 583u: goto L_08AFE768;
    case 584u: goto L_08AFE76C;
    case 585u: goto L_08AFE774;
    case 586u: goto L_08AFE778;
    case 587u: goto L_08AFE7A4;
    case 588u: goto L_08AFE7AC;
    case 589u: goto L_08AFE7CC;
    case 590u: goto L_08AFE7D0;
    case 591u: goto L_08AFE804;
    case 592u: goto L_08AFE824;
    case 593u: goto L_08AFE830;
    case 594u: goto L_08AFE844;
    case 595u: goto L_08AFE870;
    case 596u: goto L_08AFE874;
    case 597u: goto L_08AFE88C;
    case 598u: goto L_08AFE89C;
    case 599u: goto L_08AFE8B8;
    case 600u: goto L_08AFE8C4;
    case 601u: goto L_08AFE8CC;
    case 602u: goto L_08AFE8D0;
    case 603u: goto L_08AFE8F4;
    case 604u: goto L_08AFE918;
    case 605u: goto L_08AFE944;
    case 606u: goto L_08AFE94C;
    case 607u: goto L_08AFE954;
    case 608u: goto L_08AFE974;
    case 609u: goto L_08AFE988;
    case 610u: goto L_08AFE99C;
    case 611u: goto L_08AFE9AC;
    case 612u: goto L_08AFE9B8;
    case 613u: goto L_08AFE9C4;
    case 614u: goto L_08AFE9D4;
    case 615u: goto L_08AFE9F4;
    case 616u: goto L_08AFEA0C;
    case 617u: goto L_08AFEA1C;
    case 618u: goto L_08AFEA24;
    case 619u: goto L_08AFEA38;
    case 620u: goto L_08AFEA4C;
    case 621u: goto L_08AFEA5C;
    case 622u: goto L_08AFEA68;
    case 623u: goto L_08AFEA74;
    case 624u: goto L_08AFEA84;
    case 625u: goto L_08AFEAA8;
    case 626u: goto L_08AFEAAC;
    case 627u: goto L_08AFEAC8;
    case 628u: goto L_08AFEAF0;
    case 629u: goto L_08AFEB10;
    case 630u: goto L_08AFEB20;
    case 631u: goto L_08AFEB2C;
    case 632u: goto L_08AFEB34;
    case 633u: goto L_08AFEB3C;
    case 634u: goto L_08AFEB54;
    case 635u: goto L_08AFEB90;
    case 636u: goto L_08AFEBB0;
    case 637u: goto L_08AFEBBC;
    case 638u: goto L_08AFEBC0;
    case 639u: goto L_08AFEBC8;
    case 640u: goto L_08AFEBD0;
    case 641u: goto L_08AFEBF8;
    case 642u: goto L_08AFEC00;
    case 643u: goto L_08AFEC08;
    case 644u: goto L_08AFEC24;
    case 645u: goto L_08AFEC38;
    case 646u: goto L_08AFEC60;
    case 647u: goto L_08AFEC7C;
    case 648u: goto L_08AFEC90;
    case 649u: goto L_08AFECA0;
    case 650u: goto L_08AFECC0;
    case 651u: goto L_08AFECEC;
    case 652u: goto L_08AFECF4;
    case 653u: goto L_08AFECFC;
    case 654u: goto L_08AFED1C;
    case 655u: goto L_08AFED30;
    case 656u: goto L_08AFED44;
    case 657u: goto L_08AFED54;
    case 658u: goto L_08AFED60;
    case 659u: goto L_08AFED6C;
    case 660u: goto L_08AFED7C;
    case 661u: goto L_08AFED9C;
    case 662u: goto L_08AFEDB4;
    case 663u: goto L_08AFEDC4;
    case 664u: goto L_08AFEDCC;
    case 665u: goto L_08AFEDE0;
    case 666u: goto L_08AFEDF4;
    case 667u: goto L_08AFEE04;
    case 668u: goto L_08AFEE10;
    case 669u: goto L_08AFEE1C;
    case 670u: goto L_08AFEE2C;
    case 671u: goto L_08AFEE50;
    case 672u: goto L_08AFEE54;
    case 673u: goto L_08AFEE70;
    case 674u: goto L_08AFEE98;
    case 675u: goto L_08AFEEB8;
    case 676u: goto L_08AFEEC8;
    case 677u: goto L_08AFEED4;
    case 678u: goto L_08AFEEDC;
    case 679u: goto L_08AFEEE4;
    case 680u: goto L_08AFEEFC;
    case 681u: goto L_08AFEF38;
    case 682u: goto L_08AFEF58;
    case 683u: goto L_08AFEF64;
    case 684u: goto L_08AFEF68;
    case 685u: goto L_08AFEF70;
    case 686u: goto L_08AFEF78;
    case 687u: goto L_08AFEFA0;
    case 688u: goto L_08AFEFA8;
    case 689u: goto L_08AFEFB0;
    case 690u: goto L_08AFEFCC;
    case 691u: goto L_08AFEFE0;
    case 692u: goto L_08AFF008;
    case 693u: goto L_08AFF024;
    case 694u: goto L_08AFF038;
    case 695u: goto L_08AFF048;
    case 696u: goto L_08AFF068;
    case 697u: goto L_08AFF0A4;
    case 698u: goto L_08AFF0CC;
    case 699u: goto L_08AFF0F0;
    case 700u: goto L_08AFF11C;
    case 701u: goto L_08AFF12C;
    case 702u: goto L_08AFF138;
    case 703u: goto L_08AFF148;
    case 704u: goto L_08AFF150;
    case 705u: goto L_08AFF164;
    case 706u: goto L_08AFF174;
    case 707u: goto L_08AFF184;
    case 708u: goto L_08AFF188;
    case 709u: goto L_08AFF194;
    case 710u: goto L_08AFF19C;
    case 711u: goto L_08AFF1B8;
    case 712u: goto L_08AFF1C8;
    case 713u: goto L_08AFF1CC;
    case 714u: goto L_08AFF1F8;
    case 715u: goto L_08AFF208;
    case 716u: goto L_08AFF214;
    case 717u: goto L_08AFF224;
    case 718u: goto L_08AFF22C;
    case 719u: goto L_08AFF234;
    case 720u: goto L_08AFF238;
    case 721u: goto L_08AFF244;
    case 722u: goto L_08AFF24C;
    case 723u: goto L_08AFF278;
    case 724u: goto L_08AFF288;
    case 725u: goto L_08AFF294;
    case 726u: goto L_08AFF29C;
    case 727u: goto L_08AFF2A8;
    case 728u: goto L_08AFF2B4;
    case 729u: goto L_08AFF2BC;
    case 730u: goto L_08AFF2C0;
    case 731u: goto L_08AFF2CC;
    case 732u: goto L_08AFF2D8;
    case 733u: goto L_08AFF2E8;
    case 734u: goto L_08AFF2F0;
    case 735u: goto L_08AFF2F8;
    case 736u: goto L_08AFF30C;
    case 737u: goto L_08AFF310;
    case 738u: goto L_08AFF318;
    case 739u: goto L_08AFF324;
    case 740u: goto L_08AFF338;
    case 741u: goto L_08AFF340;
    case 742u: goto L_08AFF348;
    case 743u: goto L_08AFF350;
    case 744u: goto L_08AFF364;
    case 745u: goto L_08AFF390;
    case 746u: goto L_08AFF3BC;
    case 747u: goto L_08AFF3C4;
    case 748u: goto L_08AFF3CC;
    case 749u: goto L_08AFF3EC;
    case 750u: goto L_08AFF400;
    case 751u: goto L_08AFF414;
    case 752u: goto L_08AFF424;
    case 753u: goto L_08AFF430;
    case 754u: goto L_08AFF43C;
    case 755u: goto L_08AFF458;
    case 756u: goto L_08AFF464;
    case 757u: goto L_08AFF484;
    case 758u: goto L_08AFF49C;
    case 759u: goto L_08AFF4AC;
    case 760u: goto L_08AFF4B4;
    case 761u: goto L_08AFF4C8;
    case 762u: goto L_08AFF4DC;
    case 763u: goto L_08AFF4EC;
    case 764u: goto L_08AFF4F8;
    case 765u: goto L_08AFF504;
    case 766u: goto L_08AFF520;
    case 767u: goto L_08AFF52C;
    case 768u: goto L_08AFF550;
    case 769u: goto L_08AFF554;
    case 770u: goto L_08AFF570;
    case 771u: goto L_08AFF598;
    case 772u: goto L_08AFF5B8;
    case 773u: goto L_08AFF5C8;
    case 774u: goto L_08AFF5DC;
    case 775u: goto L_08AFF5E4;
    case 776u: goto L_08AFF5EC;
    case 777u: goto L_08AFF5F8;
    case 778u: goto L_08AFF608;
    case 779u: goto L_08AFF610;
    case 780u: goto L_08AFF618;
    case 781u: goto L_08AFF620;
    case 782u: goto L_08AFF628;
    case 783u: goto L_08AFF640;
    case 784u: goto L_08AFF67C;
    case 785u: goto L_08AFF69C;
    case 786u: goto L_08AFF6A8;
    case 787u: goto L_08AFF6AC;
    case 788u: goto L_08AFF6B4;
    case 789u: goto L_08AFF6BC;
    case 790u: goto L_08AFF6E4;
    case 791u: goto L_08AFF6EC;
    case 792u: goto L_08AFF6F4;
    case 793u: goto L_08AFF710;
    case 794u: goto L_08AFF724;
    case 795u: goto L_08AFF74C;
    case 796u: goto L_08AFF768;
    case 797u: goto L_08AFF77C;
    case 798u: goto L_08AFF78C;
    case 799u: goto L_08AFF7AC;
    case 800u: goto L_08AFF7E0;
    case 801u: goto L_08AFF7E8;
    case 802u: goto L_08AFF7F0;
    case 803u: goto L_08AFF7F8;
    case 804u: goto L_08AFF808;
    case 805u: goto L_08AFF818;
    case 806u: goto L_08AFF81C;
    case 807u: goto L_08AFF824;
    case 808u: goto L_08AFF840;
    case 809u: goto L_08AFF84C;
    case 810u: goto L_08AFF854;
    case 811u: goto L_08AFF86C;
    case 812u: goto L_08AFF874;
    case 813u: goto L_08AFF87C;
    case 814u: goto L_08AFF888;
    case 815u: goto L_08AFF898;
    case 816u: goto L_08AFF8A4;
    case 817u: goto L_08AFF8AC;
    case 818u: goto L_08AFF8B0;
    case 819u: goto L_08AFF8C8;
    case 820u: goto L_08AFF8D0;
    case 821u: goto L_08AFF8D4;
    case 822u: goto L_08AFF8E0;
    case 823u: goto L_08AFF8EC;
    case 824u: goto L_08AFF8FC;
    case 825u: goto L_08AFF908;
    case 826u: goto L_08AFF910;
    case 827u: goto L_08AFF918;
    case 828u: goto L_08AFF924;
    case 829u: goto L_08AFF930;
    case 830u: goto L_08AFF940;
    case 831u: goto L_08AFF944;
    case 832u: goto L_08AFF950;
    case 833u: goto L_08AFF954;
    case 834u: goto L_08AFF960;
    case 835u: goto L_08AFF96C;
    case 836u: goto L_08AFF978;
    case 837u: goto L_08AFF988;
    case 838u: goto L_08AFF98C;
    case 839u: goto L_08AFF998;
    case 840u: goto L_08AFF99C;
    case 841u: goto L_08AFF9A8;
    case 842u: goto L_08AFF9B4;
    case 843u: goto L_08AFF9BC;
    case 844u: goto L_08AFF9C4;
    case 845u: goto L_08AFF9D0;
    case 846u: goto L_08AFF9DC;
    case 847u: goto L_08AFF9EC;
    case 848u: goto L_08AFFA00;
    case 849u: goto L_08AFFA04;
    case 850u: goto L_08AFFA10;
    case 851u: goto L_08AFFA1C;
    case 852u: goto L_08AFFA24;
    case 853u: goto L_08AFFA30;
    case 854u: goto L_08AFFA44;
    case 855u: goto L_08AFFA4C;
    case 856u: goto L_08AFFA58;
    case 857u: goto L_08AFFA60;
    case 858u: goto L_08AFFA64;
    case 859u: goto L_08AFFA70;
    case 860u: goto L_08AFFA74;
    case 861u: goto L_08AFFA8C;
    case 862u: goto L_08AFFA90;
    case 863u: goto L_08AFFA9C;
    case 864u: goto L_08AFFAA4;
    case 865u: goto L_08AFFAAC;
    case 866u: goto L_08AFFAB8;
    case 867u: goto L_08AFFACC;
    case 868u: goto L_08AFFAD0;
    case 869u: goto L_08AFFADC;
    case 870u: goto L_08AFFAE8;
    case 871u: goto L_08AFFAF0;
    case 872u: goto L_08AFFAFC;
    case 873u: goto L_08AFFB10;
    case 874u: goto L_08AFFB18;
    case 875u: goto L_08AFFB24;
    case 876u: goto L_08AFFB2C;
    case 877u: goto L_08AFFB30;
    case 878u: goto L_08AFFB3C;
    case 879u: goto L_08AFFB40;
    case 880u: goto L_08AFFB58;
    case 881u: goto L_08AFFB5C;
    case 882u: goto L_08AFFB68;
    case 883u: goto L_08AFFB70;
    case 884u: goto L_08AFFB78;
    case 885u: goto L_08AFFB80;
    case 886u: goto L_08AFFB84;
    case 887u: goto L_08AFFBAC;
    case 888u: goto L_08AFFBE8;
    case 889u: goto L_08AFFBF4;
    case 890u: goto L_08AFFC1C;
    case 891u: goto L_08AFFC38;
    case 892u: goto L_08AFFC40;
    case 893u: goto L_08AFFC50;
    case 894u: goto L_08AFFC5C;
    case 895u: goto L_08AFFC80;
    case 896u: goto L_08AFFC8C;
    case 897u: goto L_08AFFC9C;
    case 898u: goto L_08AFFCC4;
    case 899u: goto L_08AFFCCC;
    case 900u: goto L_08AFFCE8;
    case 901u: goto L_08AFFCF0;
    case 902u: goto L_08AFFCFC;
    case 903u: goto L_08AFFD10;
    case 904u: goto L_08AFFD2C;
    case 905u: goto L_08AFFD34;
    case 906u: goto L_08AFFD50;
    case 907u: goto L_08AFFD58;
    case 908u: goto L_08AFFD68;
    case 909u: goto L_08AFFD74;
    case 910u: goto L_08AFFD84;
    case 911u: goto L_08AFFDB4;
    case 912u: goto L_08AFFDD8;
    case 913u: goto L_08AFFDE0;
    case 914u: goto L_08AFFDF0;
    case 915u: goto L_08AFFDFC;
    case 916u: goto L_08AFFE08;
    case 917u: goto L_08AFFE30;
    case 918u: goto L_08AFFE58;
    case 919u: goto L_08AFFE6C;
    case 920u: goto L_08AFFE88;
    case 921u: goto L_08AFFE90;
    case 922u: goto L_08AFFEAC;
    case 923u: goto L_08AFFEB4;
    case 924u: goto L_08AFFEC0;
    case 925u: goto L_08AFFECC;
    case 926u: goto L_08AFFEE8;
    case 927u: goto L_08AFFEF0;
    case 928u: goto L_08AFFEF8;
    case 929u: goto L_08AFFF08;
    case 930u: goto L_08AFFF30;
    case 931u: goto L_08AFFF44;
    case 932u: goto L_08AFFF60;
    case 933u: goto L_08AFFF68;
    case 934u: goto L_08AFFF84;
    case 935u: goto L_08AFFF8C;
    case 936u: goto L_08AFFF94;
    case 937u: goto L_08AFFFA0;
    case 938u: goto L_08AFFFB0;
    case 939u: goto L_08AFFFBC;
    case 940u: goto L_08AFFFDC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AFC000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[6] = (0u | 40u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC09C;
      }
      goto L_08AFC038;
    }
L_08AFC038:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08AFC060u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    goto L_08AFCEAC;
L_08AFC060:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AFC070u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08AFCEAC;
L_08AFC070:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08AFC080u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28));
    goto L_08AFCEAC;
L_08AFC080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08AFC038;
      }
      goto L_08AFC098;
    }
L_08AFC098:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFC09C;
L_08AFC09C:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC144;
      }
      goto L_08AFC0A8;
    }
L_08AFC0A8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AFC138;
      }
      goto L_08AFC0B0;
    }
L_08AFC0B0:
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFC0E0;
      }
      goto L_08AFC0BC;
    }
L_08AFC0BC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC0E0;
      }
      goto L_08AFC0C4;
    }
L_08AFC0C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC0E0;
      }
      goto L_08AFC0D0;
    }
L_08AFC0D0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC0E0;
      }
      goto L_08AFC0D8;
    }
L_08AFC0D8:
    ctx.gpr[31] = (0x08AFC0E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC0E0u) goto L_08AFC0E0;
    return;
L_08AFC0E0:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC10C;
      }
      goto L_08AFC0E8;
    }
L_08AFC0E8:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC10C;
      }
      goto L_08AFC0F0;
    }
L_08AFC0F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC10C;
      }
      goto L_08AFC0FC;
    }
L_08AFC0FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC10C;
      }
      goto L_08AFC104;
    }
L_08AFC104:
    ctx.gpr[31] = (0x08AFC10Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC10Cu) goto L_08AFC10C;
    return;
L_08AFC10C:
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
        goto L_08AFC13C;
    }
    goto L_08AFC114;
L_08AFC114:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC138;
      }
      goto L_08AFC11C;
    }
L_08AFC11C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
        goto L_08AFC13C;
    }
    goto L_08AFC128;
L_08AFC128:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
        goto L_08AFC13C;
    }
    goto L_08AFC130;
L_08AFC130:
    ctx.gpr[31] = (0x08AFC138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC138u) goto L_08AFC138;
    return;
L_08AFC138:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
    goto L_08AFC13C;
L_08AFC13C:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AFC0A8;
      }
      goto L_08AFC144;
    }
L_08AFC144:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC16C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[7] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[21];
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFC558;
      }
      goto L_08AFC1AC;
    }
L_08AFC1AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(0u));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[23]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[22]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFC3C0;
      }
      goto L_08AFC1CC;
    }
L_08AFC1CC:
    ctx.gpr[17] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AFC2B0;
      }
      goto L_08AFC1DC;
    }
L_08AFC1DC:
    ctx.gpr[17] = (ctx.gpr[22] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(43))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(46))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFC204u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(47), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC204u) goto L_08AFC204;
    return;
L_08AFC204:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC228;
      }
      goto L_08AFC214;
    }
L_08AFC214:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AFC248;
      }
      goto L_08AFC228;
    }
L_08AFC228:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFC238u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC238u) goto L_08AFC238;
    return;
L_08AFC238:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[17]);
    goto L_08AFC248;
L_08AFC248:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[19] = (ctx.gpr[4] - ctx.gpr[20]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC268;
      }
      goto L_08AFC258;
    }
L_08AFC258:
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFC268u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC268u) goto L_08AFC268;
    return;
L_08AFC268:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AFC288u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC288u) goto L_08AFC288;
    return;
L_08AFC288:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC2A8;
      }
      goto L_08AFC298;
    }
L_08AFC298:
    ctx.gpr[6] = (ctx.gpr[21] - ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFC2A8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC2A8u) goto L_08AFC2A8;
    return;
L_08AFC2A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC3B8;
      }
      goto L_08AFC2B0;
    }
L_08AFC2B0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(59), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(59))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[23] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AFC2D8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC2D8u) goto L_08AFC2D8;
    return;
L_08AFC2D8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC2FC;
      }
      goto L_08AFC2E8;
    }
L_08AFC2E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFC31C;
      }
      goto L_08AFC2FC;
    }
L_08AFC2FC:
    ctx.gpr[6] = (ctx.gpr[21] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFC30Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC30Cu) goto L_08AFC30C;
    return;
L_08AFC30C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    goto L_08AFC31C;
L_08AFC31C:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(62))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(65), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(65))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFC340u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC340u) goto L_08AFC340;
    return;
L_08AFC340:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(104))))));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC35C;
      }
      goto L_08AFC350;
    }
L_08AFC350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AFC374;
      }
      goto L_08AFC35C;
    }
L_08AFC35C:
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AFC36Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC36Cu) goto L_08AFC36C;
    return;
L_08AFC36C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08AFC374;
L_08AFC374:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(68))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(71), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(71))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(67), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AFC398u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC398u) goto L_08AFC398;
    return;
L_08AFC398:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(108))))));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(70), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC3B8;
      }
      goto L_08AFC3A8;
    }
L_08AFC3A8:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFC3B8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC3B8u) goto L_08AFC3B8;
    return;
L_08AFC3B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC558;
      }
      goto L_08AFC3C0;
    }
L_08AFC3C0:
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (ctx.gpr[30] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[30] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
      if (branch_taken) {
          goto L_08AFC3E8;
      }
      goto L_08AFC3D8;
    }
L_08AFC3D8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[30] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFC3F4;
      }
      goto L_08AFC3E8;
    }
L_08AFC3E8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (ctx.gpr[30] + ctx.gpr[4]);
    goto L_08AFC3F4;
L_08AFC3F4:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFC41C;
      }
      goto L_08AFC3FC;
    }
L_08AFC3FC:
    ctx.gpr[31] = (0x08AFC404u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFC404u) goto L_08AFC404;
    return;
L_08AFC404:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC41C;
      }
      goto L_08AFC410;
    }
L_08AFC410:
    ctx.gpr[31] = (0x08AFC418u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFC418u) goto L_08AFC418;
    return;
L_08AFC418:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AFC41C;
L_08AFC41C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(74))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(77))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFC444u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC444u) goto L_08AFC444;
    return;
L_08AFC444:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(112))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC470;
      }
      goto L_08AFC454;
    }
L_08AFC454:
    ctx.gpr[17] = (ctx.gpr[20] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFC468u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC468u) goto L_08AFC468;
    return;
L_08AFC468:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AFC470;
      }
      goto L_08AFC470;
    }
L_08AFC470:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(83), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(83))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AFC498u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC498u) goto L_08AFC498;
    return;
L_08AFC498:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(116))))));
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(82), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC4B4;
      }
      goto L_08AFC4A8;
    }
L_08AFC4A8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFC4D0;
      }
      goto L_08AFC4B4;
    }
L_08AFC4B4:
    ctx.gpr[17] = (ctx.gpr[21] - ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFC4C8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC4C8u) goto L_08AFC4C8;
    return;
L_08AFC4C8:
    ctx.gpr[16] = (ctx.gpr[2] + ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    goto L_08AFC4D0;
L_08AFC4D0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(86))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(89), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFC4F4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(90), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC4F4u) goto L_08AFC4F4;
    return;
L_08AFC4F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(120))))));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(88), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC510;
      }
      goto L_08AFC504;
    }
L_08AFC504:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFC52C;
      }
      goto L_08AFC510;
    }
L_08AFC510:
    ctx.gpr[16] = (ctx.gpr[17] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFC524u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC524u) goto L_08AFC524;
    return;
L_08AFC524:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    goto L_08AFC52C;
L_08AFC52C:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(91), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC548;
      }
      goto L_08AFC540;
    }
L_08AFC540:
    ctx.gpr[31] = (0x08AFC548u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC548u) goto L_08AFC548;
    return;
L_08AFC548:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AFC558;
L_08AFC558:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC588:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFC5FC;
      }
      goto L_08AFC5DC;
    }
L_08AFC5DC:
    ctx.gpr[31] = (0x08AFC5E4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFC5E4u) goto L_08AFC5E4;
    return;
L_08AFC5E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC5FC;
      }
      goto L_08AFC5F0;
    }
L_08AFC5F0:
    ctx.gpr[31] = (0x08AFC5F8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFC5F8u) goto L_08AFC5F8;
    return;
L_08AFC5F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AFC5FC;
L_08AFC5FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFC638u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC638u) goto L_08AFC638;
    return;
L_08AFC638:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC664;
      }
      goto L_08AFC648;
    }
L_08AFC648:
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFC65Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC65Cu) goto L_08AFC65C;
    return;
L_08AFC65C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AFC664;
      }
      goto L_08AFC664;
    }
L_08AFC664:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFC6A8;
      }
      goto L_08AFC688;
    }
L_08AFC688:
    ctx.gpr[31] = (0x08AFC690u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFC690u) goto L_08AFC690;
    return;
L_08AFC690:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC6A8;
      }
      goto L_08AFC69C;
    }
L_08AFC69C:
    ctx.gpr[31] = (0x08AFC6A4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFC6A4u) goto L_08AFC6A4;
    return;
L_08AFC6A4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AFC6A8;
L_08AFC6A8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(30))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFC6E4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC6E4u) goto L_08AFC6E4;
    return;
L_08AFC6E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC710;
      }
      goto L_08AFC6F4;
    }
L_08AFC6F4:
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFC708u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC708u) goto L_08AFC708;
    return;
L_08AFC708:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AFC710;
      }
      goto L_08AFC710;
    }
L_08AFC710:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFC754;
      }
      goto L_08AFC734;
    }
L_08AFC734:
    ctx.gpr[31] = (0x08AFC73Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFC73Cu) goto L_08AFC73C;
    return;
L_08AFC73C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC754;
      }
      goto L_08AFC748;
    }
L_08AFC748:
    ctx.gpr[31] = (0x08AFC750u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFC750u) goto L_08AFC750;
    return;
L_08AFC750:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AFC754;
L_08AFC754:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(35))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(38))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFC790u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC790u) goto L_08AFC790;
    return;
L_08AFC790:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFC7BC;
      }
      goto L_08AFC7A0;
    }
L_08AFC7A0:
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFC7B4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFC7B4u) goto L_08AFC7B4;
    return;
L_08AFC7B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFC7BC;
      }
      goto L_08AFC7BC;
    }
L_08AFC7BC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFC7E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (0u | 40u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[11]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[9] & 255u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFC854;
      }
      goto L_08AFC844;
    }
L_08AFC844:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFC860;
      }
      goto L_08AFC854;
    }
L_08AFC854:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08AFC860;
L_08AFC860:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFC894;
      }
      goto L_08AFC868;
    }
L_08AFC868:
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
    ctx.gpr[5] = (ctx.gpr[20] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AFC87Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFC87Cu) goto L_08AFC87C;
    return;
L_08AFC87C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFC894;
      }
      goto L_08AFC888;
    }
L_08AFC888:
    ctx.gpr[31] = (0x08AFC890u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFC890u) goto L_08AFC890;
    return;
L_08AFC890:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08AFC894;
L_08AFC894:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC8C4;
      }
      goto L_08AFC8A4;
    }
L_08AFC8A4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(40));
        goto L_08AFC8BC;
    }
    goto L_08AFC8B0;
L_08AFC8B0:
    ctx.gpr[31] = (0x08AFC8B8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08AFC588;
L_08AFC8B8:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(40));
    goto L_08AFC8BC;
L_08AFC8BC:
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[17];
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08AFC8A4;
      }
      goto L_08AFC8C4;
    }
L_08AFC8C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFC8F4;
      }
      goto L_08AFC8D4;
    }
L_08AFC8D4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC8E8;
      }
      goto L_08AFC8E0;
    }
L_08AFC8E0:
    ctx.gpr[31] = (0x08AFC8E8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AFC588;
L_08AFC8E8:
    ctx.gpr[23] = (ctx.gpr[22] + static_cast<std::uint32_t>(40));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFC928;
      }
      goto L_08AFC8F4;
    }
L_08AFC8F4:
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC924;
      }
      goto L_08AFC904;
    }
L_08AFC904:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
        goto L_08AFC91C;
    }
    goto L_08AFC910;
L_08AFC910:
    ctx.gpr[31] = (0x08AFC918u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AFC588;
L_08AFC918:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    goto L_08AFC91C;
L_08AFC91C:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08AFC904;
      }
      goto L_08AFC924;
    }
L_08AFC924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFC928;
L_08AFC928:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC960;
      }
      goto L_08AFC930;
    }
L_08AFC930:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC960;
      }
      goto L_08AFC93C;
    }
L_08AFC93C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(40));
        goto L_08AFC954;
    }
    goto L_08AFC948;
L_08AFC948:
    ctx.gpr[31] = (0x08AFC950u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFC588;
L_08AFC950:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(40));
    goto L_08AFC954;
L_08AFC954:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08AFC93C;
      }
      goto L_08AFC95C;
    }
L_08AFC95C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFC960;
L_08AFC960:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCA14;
      }
      goto L_08AFC974;
    }
L_08AFC974:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AFCA04;
      }
      goto L_08AFC97C;
    }
L_08AFC97C:
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFC9AC;
      }
      goto L_08AFC988;
    }
L_08AFC988:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC9AC;
      }
      goto L_08AFC990;
    }
L_08AFC990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC9AC;
      }
      goto L_08AFC99C;
    }
L_08AFC99C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC9AC;
      }
      goto L_08AFC9A4;
    }
L_08AFC9A4:
    ctx.gpr[31] = (0x08AFC9ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC9ACu) goto L_08AFC9AC;
    return;
L_08AFC9AC:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC9D8;
      }
      goto L_08AFC9B4;
    }
L_08AFC9B4:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFC9D8;
      }
      goto L_08AFC9BC;
    }
L_08AFC9BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC9D8;
      }
      goto L_08AFC9C8;
    }
L_08AFC9C8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFC9D8;
      }
      goto L_08AFC9D0;
    }
L_08AFC9D0:
    ctx.gpr[31] = (0x08AFC9D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFC9D8u) goto L_08AFC9D8;
    return;
L_08AFC9D8:
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(40));
        goto L_08AFCA08;
    }
    goto L_08AFC9E0;
L_08AFC9E0:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCA04;
      }
      goto L_08AFC9E8;
    }
L_08AFC9E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(40));
        goto L_08AFCA08;
    }
    goto L_08AFC9F4;
L_08AFC9F4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(40));
        goto L_08AFCA08;
    }
    goto L_08AFC9FC;
L_08AFC9FC:
    ctx.gpr[31] = (0x08AFCA04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCA04u) goto L_08AFCA04;
    return;
L_08AFCA04:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(40));
    goto L_08AFCA08;
L_08AFCA08:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFC974;
      }
      goto L_08AFCA10;
    }
L_08AFCA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFCA14;
L_08AFCA14:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCA24;
      }
      goto L_08AFCA1C;
    }
L_08AFCA1C:
    ctx.gpr[31] = (0x08AFCA24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCA24u) goto L_08AFCA24;
    return;
L_08AFCA24:
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
    ctx.gpr[5] = (ctx.gpr[20] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFCA6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 40u);
    ctx.gpr[5] = (ctx.gpr[17] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[20]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[20] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFCC30;
      }
      goto L_08AFCAC0;
    }
L_08AFCAC0:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCAF8;
      }
      goto L_08AFCAC8;
    }
L_08AFCAC8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCAE8;
      }
      goto L_08AFCAD4;
    }
L_08AFCAD4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AFCAE0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AFC588;
L_08AFCAE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFCAE8;
L_08AFCAE8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(40));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFCC58;
      }
      goto L_08AFCAF8;
    }
L_08AFCAF8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-40));
      if (branch_taken) {
          goto L_08AFCB14;
      }
      goto L_08AFCB04;
    }
L_08AFCB04:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AFCB10u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AFC588;
L_08AFCB10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFCB14;
L_08AFCB14:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(40));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AFCB28u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AFC588;
L_08AFCB28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (ctx.gpr[18] - ctx.gpr[17]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-40));
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCB9C;
      }
      goto L_08AFCB4C;
    }
L_08AFCB4C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-40));
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-40));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08AFCB74u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    goto L_08AFCEAC;
L_08AFCB74:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AFCB80u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    goto L_08AFCEAC;
L_08AFCB80:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08AFCB8Cu);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(28));
    goto L_08AFCEAC;
L_08AFCB8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AFCB4C;
      }
      goto L_08AFCB9C;
    }
L_08AFCB9C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(38))))));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x08AFCBB8u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    goto L_08AFCEAC;
L_08AFCBB8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AFCBC4u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    goto L_08AFCEAC;
L_08AFCBC4:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08AFCBD0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    goto L_08AFCEAC;
L_08AFCBD0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCBEC;
      }
      goto L_08AFCBDC;
    }
L_08AFCBDC:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
        goto L_08AFCBF0;
    }
    goto L_08AFCBE4;
L_08AFCBE4:
    ctx.gpr[31] = (0x08AFCBECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCBECu) goto L_08AFCBEC;
    return;
L_08AFCBEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    goto L_08AFCBF0;
L_08AFCBF0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCC08;
      }
      goto L_08AFCBF8;
    }
L_08AFCBF8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
        goto L_08AFCC0C;
    }
    goto L_08AFCC00;
L_08AFCC00:
    ctx.gpr[31] = (0x08AFCC08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCC08u) goto L_08AFCC08;
    return;
L_08AFCC08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AFCC0C;
L_08AFCC0C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCC24;
      }
      goto L_08AFCC14;
    }
L_08AFCC14:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCC24;
      }
      goto L_08AFCC1C;
    }
L_08AFCC1C:
    ctx.gpr[31] = (0x08AFCC24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCC24u) goto L_08AFCC24;
    return;
L_08AFCC24:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFCC58;
      }
      goto L_08AFCC30;
    }
L_08AFCC30:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08AFCC50u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFC7E4;
L_08AFCC50:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[20]);
    goto L_08AFCC58;
L_08AFCC58:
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
L_08AFCC78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFCD48;
      }
      goto L_08AFCCBC;
    }
L_08AFCCBC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFCCF0;
      }
      goto L_08AFCCC4;
    }
L_08AFCCC4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCCE0;
      }
      goto L_08AFCCD0;
    }
L_08AFCCD0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFCCE0;
L_08AFCCE0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AFCE54;
      }
      goto L_08AFCCF0;
    }
L_08AFCCF0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFCD08;
      }
      goto L_08AFCCFC;
    }
L_08AFCCFC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFCD08;
L_08AFCD08:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCD38;
      }
      goto L_08AFCD28;
    }
L_08AFCD28:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[31] = (0x08AFCD38u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFCD38u) goto L_08AFCD38;
    return;
L_08AFCD38:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AFCE54;
      }
      goto L_08AFCD48;
    }
L_08AFCD48:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[20] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFCD7C;
      }
      goto L_08AFCD6C;
    }
L_08AFCD6C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFCD88;
      }
      goto L_08AFCD7C;
    }
L_08AFCD7C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[5]);
    goto L_08AFCD88;
L_08AFCD88:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFCDB4;
      }
      goto L_08AFCD90;
    }
L_08AFCD90:
    ctx.gpr[31] = (0x08AFCD98u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFCD98u) goto L_08AFCD98;
    return;
L_08AFCD98:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AFCDB4;
    }
    goto L_08AFCDA4;
L_08AFCDA4:
    ctx.gpr[31] = (0x08AFCDACu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFCDACu) goto L_08AFCDAC;
    return;
L_08AFCDAC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFCDB4;
L_08AFCDB4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[6];
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFCDCC;
      }
      goto L_08AFCDC0;
    }
L_08AFCDC0:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08AFCDEC;
      }
      goto L_08AFCDCC;
    }
L_08AFCDCC:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[22] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AFCDE0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFCDE0u) goto L_08AFCDE0;
    return;
L_08AFCDE0:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08AFCDEC;
L_08AFCDEC:
    ctx.gpr[22] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AFCE00u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AFCE00u) goto L_08AFCE00;
    return;
L_08AFCE00:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AFCE18;
      }
      goto L_08AFCE0C;
    }
L_08AFCE0C:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFCE30;
      }
      goto L_08AFCE18;
    }
L_08AFCE18:
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFCE28u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFCE28u) goto L_08AFCE28;
    return;
L_08AFCE28:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFCE30;
L_08AFCE30:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCE40;
      }
      goto L_08AFCE38;
    }
L_08AFCE38:
    ctx.gpr[31] = (0x08AFCE40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCE40u) goto L_08AFCE40;
    return;
L_08AFCE40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[21] + ctx.gpr[19]);
    goto L_08AFCE54;
L_08AFCE54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFCE7C:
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
L_08AFCEA0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFCEAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD068;
      }
      goto L_08AFCED4;
    }
L_08AFCED4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCF8C;
      }
      goto L_08AFCEF8;
    }
L_08AFCEF8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFCF28;
      }
      goto L_08AFCF08;
    }
L_08AFCF08:
    ctx.gpr[31] = (0x08AFCF10u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFCF10u) goto L_08AFCF10;
    return;
L_08AFCF10:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCF28;
      }
      goto L_08AFCF1C;
    }
L_08AFCF1C:
    ctx.gpr[31] = (0x08AFCF24u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFCF24u) goto L_08AFCF24;
    return;
L_08AFCF24:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AFCF28;
L_08AFCF28:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFCF48u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCF48u) goto L_08AFCF48;
    return;
L_08AFCF48:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFCF68;
      }
      goto L_08AFCF58;
    }
L_08AFCF58:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFCF68u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFCF68u) goto L_08AFCF68;
    return;
L_08AFCF68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCF7C;
      }
      goto L_08AFCF74;
    }
L_08AFCF74:
    ctx.gpr[31] = (0x08AFCF7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFCF7Cu) goto L_08AFCF7C;
    return;
L_08AFCF7C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFD05C;
      }
      goto L_08AFCF8C;
    }
L_08AFCF8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFCFD4;
      }
      goto L_08AFCFA4;
    }
L_08AFCFA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFCFCC;
      }
      goto L_08AFCFB8;
    }
L_08AFCFB8:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08AFCFCCu);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFCFCCu) goto L_08AFCFCC;
    return;
L_08AFCFCC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFD05C;
      }
      goto L_08AFCFD4;
    }
L_08AFCFD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFD004;
      }
      goto L_08AFCFF0;
    }
L_08AFCFF0:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08AFD004u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD004u) goto L_08AFD004;
    return;
L_08AFD004:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(29))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFD03Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFD03Cu) goto L_08AFD03C;
    return;
L_08AFD03C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFD05C;
      }
      goto L_08AFD04C;
    }
L_08AFD04C:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFD05Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD05Cu) goto L_08AFD05C;
    return;
L_08AFD05C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AFD068;
L_08AFD068:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD08C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AFD388;
      }
      goto L_08AFD0C8;
    }
L_08AFD0C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[22]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[20] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(0u));
        goto L_08AFD270;
    }
    goto L_08AFD0F0;
L_08AFD0F0:
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[17]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AFD1C0;
      }
      goto L_08AFD114;
    }
L_08AFD114:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFD140u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 929u, 0x08AFBFBCu>(ctx, &aot_mem) && ctx.pc == 0x08AFD140u) goto L_08AFD140;
    return;
L_08AFD140:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[21];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFD15C;
      }
      goto L_08AFD150;
    }
L_08AFD150:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFD174;
      }
      goto L_08AFD15C;
    }
L_08AFD15C:
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AFD16Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD16Cu) goto L_08AFD16C;
    return;
L_08AFD16C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
    goto L_08AFD174;
L_08AFD174:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[16] = (ctx.gpr[19] - ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFD198;
      }
      goto L_08AFD188;
    }
L_08AFD188:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFD198u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD198u) goto L_08AFD198;
    return;
L_08AFD198:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFD1B8;
      }
      goto L_08AFD1A8;
    }
L_08AFD1A8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFD1AC;
L_08AFD1AC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[17]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
        goto L_08AFD1AC;
    }
    goto L_08AFD1B8;
L_08AFD1B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD268;
      }
      goto L_08AFD1C0;
    }
L_08AFD1C0:
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] << 2u);
      if (branch_taken) {
          goto L_08AFD1F0;
      }
      goto L_08AFD1DC;
    }
L_08AFD1DC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFD1DC;
      }
      goto L_08AFD1EC;
    }
L_08AFD1EC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFD1F0;
L_08AFD1F0:
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    ctx.gpr[20] = (ctx.gpr[22] + ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(35))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFD21Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 929u, 0x08AFBFBCu>(ctx, &aot_mem) && ctx.pc == 0x08AFD21Cu) goto L_08AFD21C;
    return;
L_08AFD21C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56))))));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFD238;
      }
      goto L_08AFD22C;
    }
L_08AFD22C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AFD250;
      }
      goto L_08AFD238;
    }
L_08AFD238:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFD248u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD248u) goto L_08AFD248;
    return;
L_08AFD248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08AFD250;
L_08AFD250:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[19];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AFD268;
      }
      goto L_08AFD258;
    }
L_08AFD258:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFD25C;
L_08AFD25C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[17] != ctx.gpr[19]) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
        goto L_08AFD25C;
    }
    goto L_08AFD268;
L_08AFD268:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD388;
      }
      goto L_08AFD270;
    }
L_08AFD270:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AFD2AC;
      }
      goto L_08AFD29C;
    }
L_08AFD29C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFD2B8;
      }
      goto L_08AFD2AC;
    }
L_08AFD2AC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_08AFD2B8;
L_08AFD2B8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFD2E4;
      }
      goto L_08AFD2C0;
    }
L_08AFD2C0:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[31] = (0x08AFD2CCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFD2CCu) goto L_08AFD2CC;
    return;
L_08AFD2CC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08AFD2E4;
      }
      goto L_08AFD2D8;
    }
L_08AFD2D8:
    ctx.gpr[31] = (0x08AFD2E0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFD2E0u) goto L_08AFD2E0;
    return;
L_08AFD2E0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AFD2E4;
L_08AFD2E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD2FC;
      }
      goto L_08AFD2F0;
    }
L_08AFD2F0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_08AFD314;
      }
      goto L_08AFD2FC;
    }
L_08AFD2FC:
    ctx.gpr[21] = (ctx.gpr[17] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFD30Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD30Cu) goto L_08AFD30C;
    return;
L_08AFD30C:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AFD314;
L_08AFD314:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AFD334;
    }
    goto L_08AFD31C;
L_08AFD31C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFD31C;
      }
      goto L_08AFD330;
    }
L_08AFD330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFD334;
L_08AFD334:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD348;
      }
      goto L_08AFD33C;
    }
L_08AFD33C:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD364;
      }
      goto L_08AFD348;
    }
L_08AFD348:
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFD35Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFD35Cu) goto L_08AFD35C;
    return;
L_08AFD35C:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFD364;
L_08AFD364:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFD374;
      }
      goto L_08AFD36C;
    }
L_08AFD36C:
    ctx.gpr[31] = (0x08AFD374u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFD374u) goto L_08AFD374;
    return;
L_08AFD374:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AFD388;
L_08AFD388:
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
L_08AFD3B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD444;
      }
      goto L_08AFD3D4;
    }
L_08AFD3D4:
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFD3F0;
      }
      goto L_08AFD3E4;
    }
L_08AFD3E4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFD3E4;
      }
      goto L_08AFD3F0;
    }
L_08AFD3F0:
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AFD3FCu);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AFD550;
L_08AFD3FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFD420u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    goto L_08AFD564;
L_08AFD420:
    ctx.gpr[31] = (0x08AFD428u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AFD550;
L_08AFD428:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[31] = (0x08AFD444u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AFDAC0;
L_08AFD444:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD45C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFD4CC;
      }
      goto L_08AFD470;
    }
L_08AFD470:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AFD474;
L_08AFD474:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFD488;
    }
    goto L_08AFD480;
L_08AFD480:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD488;
    }
L_08AFD488:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFD49C;
    }
    goto L_08AFD494;
L_08AFD494:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD49C;
    }
L_08AFD49C:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFD4B0;
    }
    goto L_08AFD4A8;
L_08AFD4A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD4B0;
    }
L_08AFD4B0:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFD4C4;
      }
      goto L_08AFD4BC;
    }
L_08AFD4BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD4C4;
    }
L_08AFD4C4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFD474;
      }
      goto L_08AFD4CC;
    }
L_08AFD4CC:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFD4F0;
      }
      goto L_08AFD4DC;
    }
L_08AFD4DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD4E4;
    }
L_08AFD4E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD534;
      }
      goto L_08AFD4EC;
    }
L_08AFD4EC:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    goto L_08AFD4F0;
L_08AFD4F0:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFD518;
      }
      goto L_08AFD4F8;
    }
L_08AFD4F8:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD500;
    }
L_08AFD500:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFD518;
    }
    goto L_08AFD510;
L_08AFD510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD518;
    }
L_08AFD518:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFD530;
    }
    goto L_08AFD528;
L_08AFD528:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD530;
    }
L_08AFD530:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AFD534;
L_08AFD534:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD540;
    }
L_08AFD540:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD548;
      }
      goto L_08AFD548;
    }
L_08AFD548:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD550:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD564:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[8]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AFD6B4;
      }
      goto L_08AFD5A4;
    }
L_08AFD5A4:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    goto L_08AFD5B0;
L_08AFD5B0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
      if (branch_taken) {
          goto L_08AFD5F4;
      }
      goto L_08AFD5B8;
    }
L_08AFD5B8:
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AFD614;
      }
      goto L_08AFD5EC;
    }
L_08AFD5EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFD648;
      }
      goto L_08AFD5F4;
    }
L_08AFD5F4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFD60Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    goto L_08AFD6DC;
L_08AFD60C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD6B4;
      }
      goto L_08AFD614;
    }
L_08AFD614:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
        goto L_08AFD62C;
    }
    goto L_08AFD624;
L_08AFD624:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD62C;
    }
L_08AFD62C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD640;
      }
      goto L_08AFD638;
    }
L_08AFD638:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD640;
    }
L_08AFD640:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD648;
    }
L_08AFD648:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFD65C;
      }
      goto L_08AFD654;
    }
L_08AFD654:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD65C;
    }
L_08AFD65C:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AFD670;
    }
    goto L_08AFD668;
L_08AFD668:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD670;
      }
      goto L_08AFD670;
    }
L_08AFD670:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFD684u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    goto L_08AFDA08;
L_08AFD684:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFD6A0u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    goto L_08AFD564;
L_08AFD6A0:
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[16]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AFD5B0;
      }
      goto L_08AFD6B0;
    }
L_08AFD6B0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08AFD6B4;
L_08AFD6B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD6DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFD6F4u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AFD700;
L_08AFD6F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD700:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[8]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFD73Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFD800;
L_08AFD73C:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
      if (branch_taken) {
          goto L_08AFD7A4;
      }
      goto L_08AFD74C;
    }
L_08AFD74C:
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[16]);
    goto L_08AFD750;
L_08AFD750:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD794;
      }
      goto L_08AFD768;
    }
L_08AFD768:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AFD790u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AFD8A0;
L_08AFD790:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    goto L_08AFD794;
L_08AFD794:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD750;
      }
      goto L_08AFD7A4;
    }
L_08AFD7A4:
    ctx.gpr[5] = (ctx.gpr[17] - ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD7E0;
      }
      goto L_08AFD7B8;
    }
L_08AFD7B8:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(33))))));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFD7C0;
L_08AFD7C0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFD7D0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AFD9BC;
L_08AFD7D0:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AFD7C0;
      }
      goto L_08AFD7E0;
    }
L_08AFD7E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD800:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFD884;
      }
      goto L_08AFD834;
    }
L_08AFD834:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] >> 31u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[18]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AFD858;
L_08AFD858:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFD870u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    goto L_08AFD8A0;
L_08AFD870:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFD884;
      }
      goto L_08AFD878;
    }
L_08AFD878:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFD858;
      }
      goto L_08AFD884;
    }
L_08AFD884:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD8A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[7] & 255u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFD914;
      }
      goto L_08AFD8C4;
    }
L_08AFD8C4:
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD8EC;
      }
      goto L_08AFD8E8;
    }
L_08AFD8E8:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    goto L_08AFD8EC;
L_08AFD8EC:
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[9]);
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFD8C4;
      }
      goto L_08AFD914;
    }
L_08AFD914:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AFD930;
      }
      goto L_08AFD91C;
    }
L_08AFD91C:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(-1)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    goto L_08AFD930;
L_08AFD930:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 1u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[11] = (ctx.gpr[8] & 255u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AFD960;
L_08AFD960:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AFD9B0;
      }
      goto L_08AFD968;
    }
L_08AFD968:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[10]);
      if (branch_taken) {
          goto L_08AFD9B0;
      }
      goto L_08AFD97C;
    }
L_08AFD97C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[10] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 1u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[9] >> 31u);
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    ctx.gpr[5] = (ctx.gpr[10] + ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 1u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFD960;
      }
      goto L_08AFD9B0;
    }
L_08AFD9B0:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFD9BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-1)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[8] - ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(33))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFD9FCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AFD8A0;
L_08AFD9FC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDA08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] & 255u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    goto L_08AFDA2C;
L_08AFDA2C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDA4C;
      }
      goto L_08AFDA34;
    }
L_08AFDA34:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDA34;
      }
      goto L_08AFDA4C;
    }
L_08AFDA4C:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDA80;
      }
      goto L_08AFDA64;
    }
L_08AFDA64:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDA64;
      }
      goto L_08AFDA80;
    }
L_08AFDA80:
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDAB4;
      }
      goto L_08AFDA8C;
    }
L_08AFDA8C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AFDA2C;
      }
      goto L_08AFDAB4;
    }
L_08AFDAB4:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDAC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
      if (branch_taken) {
          goto L_08AFDB1C;
      }
      goto L_08AFDAE8;
    }
L_08AFDAE8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AFDAF8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AFDB3C;
L_08AFDAF8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFDB14u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AFDCAC;
L_08AFDB14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDB28;
      }
      goto L_08AFDB1C;
    }
L_08AFDB1C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AFDB28u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AFDB3C;
L_08AFDB28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDB3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFDB7C;
      }
      goto L_08AFDB74;
    }
L_08AFDB74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDC1C;
      }
      goto L_08AFDB7C;
    }
L_08AFDB7C:
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFDC1C;
      }
      goto L_08AFDB88;
    }
L_08AFDB88:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17))))));
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    goto L_08AFDB94;
L_08AFDB94:
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[19] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFDBF4;
      }
      goto L_08AFDBB8;
    }
L_08AFDBB8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AFDBCCu);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 927u, 0x08AFBFA0u>(ctx, &aot_mem) && ctx.pc == 0x08AFDBCCu) goto L_08AFDBCC;
    return;
L_08AFDBCC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[16]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
      if (branch_taken) {
          goto L_08AFDBEC;
      }
      goto L_08AFDBDC;
    }
L_08AFDBDC:
    ctx.gpr[4] = (ctx.gpr[23] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFDBECu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFDBECu) goto L_08AFDBEC;
    return;
L_08AFDBEC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[19]));
      if (branch_taken) {
          goto L_08AFDC04;
      }
      goto L_08AFDBF4;
    }
L_08AFDBF4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[31] = (0x08AFDC04u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AFDC48;
L_08AFDC04:
    ctx.gpr[18] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFDB94;
      }
      goto L_08AFDC10;
    }
L_08AFDC10:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[21]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[22]));
    goto L_08AFDC1C;
L_08AFDC1C:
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
L_08AFDC48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDCA0;
      }
      goto L_08AFDC78;
    }
L_08AFDC78:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AFDC7C;
L_08AFDC7C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
        goto L_08AFDC7C;
    }
    goto L_08AFDCA0;
L_08AFDCA0:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDCAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AFDCF4;
      }
      goto L_08AFDCD4;
    }
L_08AFDCD4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    goto L_08AFDCD8;
L_08AFDCD8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFDCE8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AFDC48;
L_08AFDCE8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AFDCD8;
      }
      goto L_08AFDCF4;
    }
L_08AFDCF4:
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
L_08AFDD0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDD20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFDD78;
      }
      goto L_08AFDD38;
    }
L_08AFDD38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    goto L_08AFDD40;
L_08AFDD40:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDD6C;
      }
      goto L_08AFDD5C;
    }
L_08AFDD5C:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFDD70;
      }
      goto L_08AFDD6C;
    }
L_08AFDD6C:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08AFDD70;
L_08AFDD70:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AFDD40;
      }
      goto L_08AFDD78;
    }
L_08AFDD78:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDD80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFDDF0;
      }
      goto L_08AFDD94;
    }
L_08AFDD94:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AFDD98;
L_08AFDD98:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFDDAC;
    }
    goto L_08AFDDA4;
L_08AFDDA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDDAC;
    }
L_08AFDDAC:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFDDC0;
    }
    goto L_08AFDDB8;
L_08AFDDB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDDC0;
    }
L_08AFDDC0:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFDDD4;
    }
    goto L_08AFDDCC;
L_08AFDDCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDDD4;
    }
L_08AFDDD4:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AFDDE8;
      }
      goto L_08AFDDE0;
    }
L_08AFDDE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDDE8;
    }
L_08AFDDE8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFDD98;
      }
      goto L_08AFDDF0;
    }
L_08AFDDF0:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFDE14;
      }
      goto L_08AFDE00;
    }
L_08AFDE00:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDE08;
    }
L_08AFDE08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFDE58;
      }
      goto L_08AFDE10;
    }
L_08AFDE10:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    goto L_08AFDE14;
L_08AFDE14:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFDE3C;
      }
      goto L_08AFDE1C;
    }
L_08AFDE1C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDE24;
    }
L_08AFDE24:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFDE3C;
    }
    goto L_08AFDE34;
L_08AFDE34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDE3C;
    }
L_08AFDE3C:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08AFDE54;
    }
    goto L_08AFDE4C;
L_08AFDE4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDE54;
    }
L_08AFDE54:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AFDE58;
L_08AFDE58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDE64;
    }
L_08AFDE64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFDE6C;
      }
      goto L_08AFDE6C;
    }
L_08AFDE6C:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDE74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFDEBC;
      }
      goto L_08AFDE88;
    }
L_08AFDE88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08AFDE8C;
L_08AFDE8C:
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 128u);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDEAC;
      }
      goto L_08AFDEA8;
    }
L_08AFDEA8:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    goto L_08AFDEAC;
L_08AFDEAC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDE8C;
      }
      goto L_08AFDEBC;
    }
L_08AFDEBC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDEC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFDED8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AFDE74;
L_08AFDED8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDEF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AFDF0Cu);
    ctx.gpr[4] = (0u | 11120u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AFDF0Cu) goto L_08AFDF0C;
    return;
L_08AFDF0C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDF24;
      }
      goto L_08AFDF18;
    }
L_08AFDF18:
    ctx.gpr[31] = (0x08AFDF20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 121u, 0x08950A9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFDF20u) goto L_08AFDF20;
    return;
L_08AFDF20:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AFDF24;
L_08AFDF24:
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[31] = (0x08AFDF30u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-20244), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 261u, 0x08A29668u>(ctx, &aot_mem) && ctx.pc == 0x08AFDF30u) goto L_08AFDF30;
    return;
L_08AFDF30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-20244)));
    ctx.gpr[31] = (0x08AFDF3Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 259u, 0x08A29650u>(ctx, &aot_mem) && ctx.pc == 0x08AFDF3Cu) goto L_08AFDF3C;
    return;
L_08AFDF3C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDF50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(396)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDF58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AFDFA4;
      }
      goto L_08AFDF68;
    }
L_08AFDF68:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-20240));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFDF90;
      }
      goto L_08AFDF74;
    }
L_08AFDF74:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-17324));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AFDF90;
      }
      goto L_08AFDF84;
    }
L_08AFDF84:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-13356));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    goto L_08AFDF90;
L_08AFDF90:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDFA4;
      }
      goto L_08AFDF9C;
    }
L_08AFDF9C:
    ctx.gpr[31] = (0x08AFDFA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFDFA4u) goto L_08AFDFA4;
    return;
L_08AFDFA4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFDFB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08AFDFC0;
L_08AFDFC0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFDFEC;
      }
      goto L_08AFDFCC;
    }
L_08AFDFCC:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDFE4;
      }
      goto L_08AFDFD4;
    }
L_08AFDFD4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFDFEC;
      }
      goto L_08AFDFE4;
    }
L_08AFDFE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFE068;
      }
      goto L_08AFDFEC;
    }
L_08AFDFEC:
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFDFC0;
      }
      goto L_08AFE008;
    }
L_08AFE008:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] & 127u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] & 127u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08AFE068;
L_08AFE068:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE070:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 96u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE0AC;
      }
      goto L_08AFE0A8;
    }
L_08AFE0A8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08AFE0AC;
L_08AFE0AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE0B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE0D0:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(404)));
    ctx.gpr[7] = (32768u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 31u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(404), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE0F8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 3248u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 544u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE140:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE15C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE194:
    ctx.set_vfpu_scalar_bits_ct<0u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<32u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.execute_vfpu_vx2i(1u, 0u, 2u, 3u);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<3u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(19u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 3u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1B0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1B8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1C0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1D0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1E8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1F0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE1F8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE200:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE208:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE210:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE218:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE220:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE228:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE230:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE238:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE240:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(88))))));
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-11412)));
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
L_08AFE26C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE274:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08AFE284;
L_08AFE284:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFE2B0;
      }
      goto L_08AFE290;
    }
L_08AFE290:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE2A8;
      }
      goto L_08AFE298;
    }
L_08AFE298:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFE2B0;
      }
      goto L_08AFE2A8;
    }
L_08AFE2A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFE340;
      }
      goto L_08AFE2B0;
    }
L_08AFE2B0:
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE284;
      }
      goto L_08AFE2CC;
    }
L_08AFE2CC:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] & 127u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] & 127u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 1u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08AFE340;
L_08AFE340:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE348:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 1760u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE384;
      }
      goto L_08AFE380;
    }
L_08AFE380:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08AFE384;
L_08AFE384:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE38C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 1760u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE3B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 1760u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE3D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[8] & 255u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08AFE3FCu);
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFE3FCu) goto L_08AFE3FC;
    return;
L_08AFE3FC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE408:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-19648));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE438:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08AFE488;
      }
      goto L_08AFE468;
    }
L_08AFE468:
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AFE488;
      }
      goto L_08AFE488;
    }
L_08AFE488:
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08AFE4A0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AFE4A0u) goto L_08AFE4A0;
    return;
L_08AFE4A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE4AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE4C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFE50C;
      }
      goto L_08AFE4E0;
    }
L_08AFE4E0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFE4F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFE4C0;
L_08AFE4F0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFE504;
      }
      goto L_08AFE4FC;
    }
L_08AFE4FC:
    ctx.gpr[31] = (0x08AFE504u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFE504u) goto L_08AFE504;
    return;
L_08AFE504:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AFE4E0;
      }
      goto L_08AFE50C;
    }
L_08AFE50C:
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
L_08AFE524:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFE570;
      }
      goto L_08AFE544;
    }
L_08AFE544:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFE554u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFE524;
L_08AFE554:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFE568;
      }
      goto L_08AFE560;
    }
L_08AFE560:
    ctx.gpr[31] = (0x08AFE568u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFE568u) goto L_08AFE568;
    return;
L_08AFE568:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AFE544;
      }
      goto L_08AFE570;
    }
L_08AFE570:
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
L_08AFE588:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFE5DC;
      }
      goto L_08AFE5A8;
    }
L_08AFE5A8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
    goto L_08AFE5B0;
L_08AFE5B0:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(12));
        goto L_08AFE5D0;
    }
    goto L_08AFE5C0;
L_08AFE5C0:
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFE5D4;
      }
      goto L_08AFE5D0;
    }
L_08AFE5D0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    goto L_08AFE5D4;
L_08AFE5D4:
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
        goto L_08AFE5B0;
    }
    goto L_08AFE5DC;
L_08AFE5DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] ^ ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[8] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AFE618;
      }
      goto L_08AFE5F8;
    }
L_08AFE5F8:
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE6A8;
      }
      goto L_08AFE618;
    }
L_08AFE618:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), 0u);
    ctx.gpr[5] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), 0u);
      if (branch_taken) {
          goto L_08AFE63C;
      }
      goto L_08AFE630;
    }
L_08AFE630:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AFE63C;
L_08AFE63C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08AFE658u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 54u, 0x08B0040Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFE658u) goto L_08AFE658;
    return;
L_08AFE658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFE680;
      }
      goto L_08AFE668;
    }
L_08AFE668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFE680;
      }
      goto L_08AFE678;
    }
L_08AFE678:
    ctx.gpr[31] = (0x08AFE680u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFE680u) goto L_08AFE680;
    return;
L_08AFE680:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE6A4;
      }
      goto L_08AFE68C;
    }
L_08AFE68C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFE6A4;
      }
      goto L_08AFE69C;
    }
L_08AFE69C:
    ctx.gpr[31] = (0x08AFE6A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFE6A4u) goto L_08AFE6A4;
    return;
L_08AFE6A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AFE6A8;
L_08AFE6A8:
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE6B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
        goto L_08AFE728;
    }
    goto L_08AFE6EC;
L_08AFE6EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08AFE6F8;
L_08AFE6F8:
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
        goto L_08AFE718;
    }
    goto L_08AFE708;
L_08AFE708:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFE71C;
      }
      goto L_08AFE718;
    }
L_08AFE718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AFE71C;
L_08AFE71C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08AFE6F8;
    }
    goto L_08AFE724;
L_08AFE724:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    goto L_08AFE728;
L_08AFE728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
        goto L_08AFE778;
    }
    goto L_08AFE73C;
L_08AFE73C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08AFE748;
L_08AFE748:
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08AFE768;
    }
    goto L_08AFE758;
L_08AFE758:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFE76C;
      }
      goto L_08AFE768;
    }
L_08AFE768:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AFE76C;
L_08AFE76C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08AFE748;
    }
    goto L_08AFE774;
L_08AFE774:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    goto L_08AFE778;
L_08AFE778:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFE7D0;
      }
      goto L_08AFE7A4;
    }
L_08AFE7A4:
    ctx.gpr[31] = (0x08AFE7ACu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 890u, 0x08AFBDDCu>(ctx, &aot_mem) && ctx.pc == 0x08AFE7ACu) goto L_08AFE7AC;
    return;
L_08AFE7AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AFE7A4;
      }
      goto L_08AFE7CC;
    }
L_08AFE7CC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AFE7D0;
L_08AFE7D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08AFE870;
      }
      goto L_08AFE804;
    }
L_08AFE804:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08AFE874;
    }
    goto L_08AFE824;
L_08AFE824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE8F4;
      }
      goto L_08AFE830;
    }
L_08AFE830:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AFE844u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AFEAF0;
L_08AFE844:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
      if (branch_taken) {
          goto L_08AFE8F4;
      }
      goto L_08AFE870;
    }
L_08AFE870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AFE874;
L_08AFE874:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
      if (branch_taken) {
          goto L_08AFE8F4;
      }
      goto L_08AFE88C;
    }
L_08AFE88C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AFE89Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 890u, 0x08AFBDDCu>(ctx, &aot_mem) && ctx.pc == 0x08AFE89Cu) goto L_08AFE89C;
    return;
L_08AFE89C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08AFE8B8u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    goto L_08AFF7AC;
L_08AFE8B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AFE8D0;
    }
    goto L_08AFE8C4;
L_08AFE8C4:
    ctx.gpr[31] = (0x08AFE8CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFE8CCu) goto L_08AFE8CC;
    return;
L_08AFE8CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFE8D0;
L_08AFE8D0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE88C;
      }
      goto L_08AFE8F4;
    }
L_08AFE8F4:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFE918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AFE974;
      }
      goto L_08AFE944;
    }
L_08AFE944:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA24;
      }
      goto L_08AFE94C;
    }
L_08AFE94C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE974;
      }
      goto L_08AFE954;
    }
L_08AFE954:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA24;
      }
      goto L_08AFE974;
    }
L_08AFE974:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08AFE988u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFE988u) goto L_08AFE988;
    return;
L_08AFE988:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFE9B8;
      }
      goto L_08AFE99C;
    }
L_08AFE99C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AFE9ACu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFE9ACu) goto L_08AFE9AC;
    return;
L_08AFE9AC:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AFE9B8;
L_08AFE9B8:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFE9D4;
      }
      goto L_08AFE9C4;
    }
L_08AFE9C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFE9D4;
L_08AFE9D4:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFEA0C;
      }
      goto L_08AFE9F4;
    }
L_08AFE9F4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFEAAC;
      }
      goto L_08AFEA0C;
    }
L_08AFEA0C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AFEAAC;
      }
      goto L_08AFEA1C;
    }
L_08AFEA1C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFEAAC;
      }
      goto L_08AFEA24;
    }
L_08AFEA24:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08AFEA38u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFEA38u) goto L_08AFEA38;
    return;
L_08AFEA38:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFEA68;
      }
      goto L_08AFEA4C;
    }
L_08AFEA4C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AFEA5Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFEA5Cu) goto L_08AFEA5C;
    return;
L_08AFEA5C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AFEA68;
L_08AFEA68:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEA84;
      }
      goto L_08AFEA74;
    }
L_08AFEA74:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFEA84;
L_08AFEA84:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFEAAC;
      }
      goto L_08AFEAA8;
    }
L_08AFEAA8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFEAAC;
L_08AFEAAC:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFEAC8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 867u, 0x08AFBC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEAC8u) goto L_08AFEAC8;
    return;
L_08AFEAC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEAF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFEB3C;
      }
      goto L_08AFEB10;
    }
L_08AFEB10:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEB20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFEAF0;
L_08AFEB20:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFEB34;
      }
      goto L_08AFEB2C;
    }
L_08AFEB2C:
    ctx.gpr[31] = (0x08AFEB34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFEB34u) goto L_08AFEB34;
    return;
L_08AFEB34:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AFEB10;
      }
      goto L_08AFEB3C;
    }
L_08AFEB3C:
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
L_08AFEB54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    ctx.gpr[7] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFEBC8;
      }
      goto L_08AFEB90;
    }
L_08AFEB90:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFEBBC;
      }
      goto L_08AFEBB0;
    }
L_08AFEBB0:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFEBC0;
      }
      goto L_08AFEBBC;
    }
L_08AFEBBC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AFEBC0;
L_08AFEBC0:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEB90;
      }
      goto L_08AFEBC8;
    }
L_08AFEBC8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFEC38;
      }
      goto L_08AFEBD0;
    }
L_08AFEBD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC08;
      }
      goto L_08AFEBF8;
    }
L_08AFEBF8:
    ctx.gpr[31] = (0x08AFEC00u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 900u, 0x08AFBE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEC00u) goto L_08AFEC00;
    return;
L_08AFEC00:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFEC38;
      }
      goto L_08AFEC08;
    }
L_08AFEC08:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEC24u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFE918;
L_08AFEC24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AFECA0;
      }
      goto L_08AFEC38;
    }
L_08AFEC38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEC90;
      }
      goto L_08AFEC60;
    }
L_08AFEC60:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEC7Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFE918;
L_08AFEC7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AFECA0;
      }
      goto L_08AFEC90;
    }
L_08AFEC90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFECA0;
L_08AFECA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFECC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AFED1C;
      }
      goto L_08AFECEC;
    }
L_08AFECEC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEDCC;
      }
      goto L_08AFECF4;
    }
L_08AFECF4:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFED1C;
      }
      goto L_08AFECFC;
    }
L_08AFECFC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEDCC;
      }
      goto L_08AFED1C;
    }
L_08AFED1C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08AFED30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFED30u) goto L_08AFED30;
    return;
L_08AFED30:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFED60;
      }
      goto L_08AFED44;
    }
L_08AFED44:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AFED54u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFED54u) goto L_08AFED54;
    return;
L_08AFED54:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AFED60;
L_08AFED60:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFED7C;
      }
      goto L_08AFED6C;
    }
L_08AFED6C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFED7C;
L_08AFED7C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFEDB4;
      }
      goto L_08AFED9C;
    }
L_08AFED9C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFEE54;
      }
      goto L_08AFEDB4;
    }
L_08AFEDB4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AFEE54;
      }
      goto L_08AFEDC4;
    }
L_08AFEDC4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFEE54;
      }
      goto L_08AFEDCC;
    }
L_08AFEDCC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08AFEDE0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFEDE0u) goto L_08AFEDE0;
    return;
L_08AFEDE0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFEE10;
      }
      goto L_08AFEDF4;
    }
L_08AFEDF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AFEE04u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFEE04u) goto L_08AFEE04;
    return;
L_08AFEE04:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AFEE10;
L_08AFEE10:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEE2C;
      }
      goto L_08AFEE1C;
    }
L_08AFEE1C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08AFEE2C;
L_08AFEE2C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFEE54;
      }
      goto L_08AFEE50;
    }
L_08AFEE50:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFEE54;
L_08AFEE54:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFEE70u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 867u, 0x08AFBC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEE70u) goto L_08AFEE70;
    return;
L_08AFEE70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFEE98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFEEE4;
      }
      goto L_08AFEEB8;
    }
L_08AFEEB8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFEEC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFEE98;
L_08AFEEC8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFEEDC;
      }
      goto L_08AFEED4;
    }
L_08AFEED4:
    ctx.gpr[31] = (0x08AFEEDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFEEDCu) goto L_08AFEEDC;
    return;
L_08AFEEDC:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AFEEB8;
      }
      goto L_08AFEEE4;
    }
L_08AFEEE4:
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
L_08AFEEFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    ctx.gpr[7] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFEF70;
      }
      goto L_08AFEF38;
    }
L_08AFEF38:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFEF64;
      }
      goto L_08AFEF58;
    }
L_08AFEF58:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFEF68;
      }
      goto L_08AFEF64;
    }
L_08AFEF64:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AFEF68;
L_08AFEF68:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEF38;
      }
      goto L_08AFEF70;
    }
L_08AFEF70:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFEFE0;
      }
      goto L_08AFEF78;
    }
L_08AFEF78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFEFB0;
      }
      goto L_08AFEFA0;
    }
L_08AFEFA0:
    ctx.gpr[31] = (0x08AFEFA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 900u, 0x08AFBE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFEFA8u) goto L_08AFEFA8;
    return;
L_08AFEFA8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFEFE0;
      }
      goto L_08AFEFB0;
    }
L_08AFEFB0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFEFCCu);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFECC0;
L_08AFEFCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AFF048;
      }
      goto L_08AFEFE0;
    }
L_08AFEFE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF038;
      }
      goto L_08AFF008;
    }
L_08AFF008:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF024u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFECC0;
L_08AFF024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AFF048;
      }
      goto L_08AFF038;
    }
L_08AFF038:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFF048;
L_08AFF048:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF068:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AFF364;
      }
      goto L_08AFF0A4;
    }
L_08AFF0A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[22]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[20] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(0u));
        goto L_08AFF24C;
    }
    goto L_08AFF0CC;
L_08AFF0CC:
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[17]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AFF19C;
      }
      goto L_08AFF0F0;
    }
L_08AFF0F0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AFF11Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFE4AC;
L_08AFF11C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[21];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFF138;
      }
      goto L_08AFF12C;
    }
L_08AFF12C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFF150;
      }
      goto L_08AFF138;
    }
L_08AFF138:
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AFF148u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFF148u) goto L_08AFF148;
    return;
L_08AFF148:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
    goto L_08AFF150;
L_08AFF150:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[16] = (ctx.gpr[19] - ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFF174;
      }
      goto L_08AFF164;
    }
L_08AFF164:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFF174u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFF174u) goto L_08AFF174;
    return;
L_08AFF174:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AFF194;
      }
      goto L_08AFF184;
    }
L_08AFF184:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFF188;
L_08AFF188:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[17]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
        goto L_08AFF188;
    }
    goto L_08AFF194;
L_08AFF194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF244;
      }
      goto L_08AFF19C;
    }
L_08AFF19C:
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] << 2u);
      if (branch_taken) {
          goto L_08AFF1CC;
      }
      goto L_08AFF1B8;
    }
L_08AFF1B8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFF1B8;
      }
      goto L_08AFF1C8;
    }
L_08AFF1C8:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFF1CC;
L_08AFF1CC:
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    ctx.gpr[20] = (ctx.gpr[22] + ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(35))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AFF1F8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFE4AC;
L_08AFF1F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56))))));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AFF214;
      }
      goto L_08AFF208;
    }
L_08AFF208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AFF22C;
      }
      goto L_08AFF214;
    }
L_08AFF214:
    ctx.gpr[6] = (ctx.gpr[19] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFF224u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFF224u) goto L_08AFF224;
    return;
L_08AFF224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08AFF22C;
L_08AFF22C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[19];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AFF244;
      }
      goto L_08AFF234;
    }
L_08AFF234:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFF238;
L_08AFF238:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[17] != ctx.gpr[19]) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
        goto L_08AFF238;
    }
    goto L_08AFF244;
L_08AFF244:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF364;
      }
      goto L_08AFF24C;
    }
L_08AFF24C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AFF288;
      }
      goto L_08AFF278;
    }
L_08AFF278:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFF294;
      }
      goto L_08AFF288;
    }
L_08AFF288:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_08AFF294;
L_08AFF294:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AFF2C0;
      }
      goto L_08AFF29C;
    }
L_08AFF29C:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[31] = (0x08AFF2A8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFF2A8u) goto L_08AFF2A8;
    return;
L_08AFF2A8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08AFF2C0;
      }
      goto L_08AFF2B4;
    }
L_08AFF2B4:
    ctx.gpr[31] = (0x08AFF2BCu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFF2BCu) goto L_08AFF2BC;
    return;
L_08AFF2BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AFF2C0;
L_08AFF2C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFF2D8;
      }
      goto L_08AFF2CC;
    }
L_08AFF2CC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_08AFF2F0;
      }
      goto L_08AFF2D8;
    }
L_08AFF2D8:
    ctx.gpr[21] = (ctx.gpr[17] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AFF2E8u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFF2E8u) goto L_08AFF2E8;
    return;
L_08AFF2E8:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AFF2F0;
L_08AFF2F0:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AFF310;
    }
    goto L_08AFF2F8;
L_08AFF2F8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AFF2F8;
      }
      goto L_08AFF30C;
    }
L_08AFF30C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AFF310;
L_08AFF310:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFF324;
      }
      goto L_08AFF318;
    }
L_08AFF318:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFF340;
      }
      goto L_08AFF324;
    }
L_08AFF324:
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AFF338u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 548u, 0x08932C98u>(ctx, &aot_mem) && ctx.pc == 0x08AFF338u) goto L_08AFF338;
    return;
L_08AFF338:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFF340;
L_08AFF340:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AFF350;
      }
      goto L_08AFF348;
    }
L_08AFF348:
    ctx.gpr[31] = (0x08AFF350u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFF350u) goto L_08AFF350;
    return;
L_08AFF350:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AFF364;
L_08AFF364:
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
L_08AFF390:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AFF3EC;
      }
      goto L_08AFF3BC;
    }
L_08AFF3BC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF4B4;
      }
      goto L_08AFF3C4;
    }
L_08AFF3C4:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF3EC;
      }
      goto L_08AFF3CC;
    }
L_08AFF3CC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF4B4;
      }
      goto L_08AFF3EC;
    }
L_08AFF3EC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08AFF400u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFF400u) goto L_08AFF400;
    return;
L_08AFF400:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFF430;
      }
      goto L_08AFF414;
    }
L_08AFF414:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AFF424u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFF424u) goto L_08AFF424;
    return;
L_08AFF424:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AFF430;
L_08AFF430:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF464;
      }
      goto L_08AFF43C;
    }
L_08AFF43C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF464;
      }
      goto L_08AFF458;
    }
L_08AFF458:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AFF464;
L_08AFF464:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFF49C;
      }
      goto L_08AFF484;
    }
L_08AFF484:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFF554;
      }
      goto L_08AFF49C;
    }
L_08AFF49C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AFF554;
      }
      goto L_08AFF4AC;
    }
L_08AFF4AC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AFF554;
      }
      goto L_08AFF4B4;
    }
L_08AFF4B4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08AFF4C8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 671u, 0x08AA3220u>(ctx, &aot_mem) && ctx.pc == 0x08AFF4C8u) goto L_08AFF4C8;
    return;
L_08AFF4C8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AFF4F8;
      }
      goto L_08AFF4DC;
    }
L_08AFF4DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AFF4ECu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 371u, 0x08AF9A40u>(ctx, &aot_mem) && ctx.pc == 0x08AFF4ECu) goto L_08AFF4EC;
    return;
L_08AFF4EC:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AFF4F8;
L_08AFF4F8:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF52C;
      }
      goto L_08AFF504;
    }
L_08AFF504:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF52C;
      }
      goto L_08AFF520;
    }
L_08AFF520:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AFF52C;
L_08AFF52C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFF554;
      }
      goto L_08AFF550;
    }
L_08AFF550:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AFF554;
L_08AFF554:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFF570u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 867u, 0x08AFBC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF570u) goto L_08AFF570;
    return;
L_08AFF570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF598:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFF628;
      }
      goto L_08AFF5B8;
    }
L_08AFF5B8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFF5C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AFF598;
L_08AFF5C8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08AFF610;
      }
      goto L_08AFF5DC;
    }
L_08AFF5DC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF610;
      }
      goto L_08AFF5E4;
    }
L_08AFF5E4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF610;
      }
      goto L_08AFF5EC;
    }
L_08AFF5EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF610;
      }
      goto L_08AFF5F8;
    }
L_08AFF5F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFF610;
      }
      goto L_08AFF608;
    }
L_08AFF608:
    ctx.gpr[31] = (0x08AFF610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AFF610u) goto L_08AFF610;
    return;
L_08AFF610:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF620;
      }
      goto L_08AFF618;
    }
L_08AFF618:
    ctx.gpr[31] = (0x08AFF620u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 679u, 0x08AA32B0u>(ctx, &aot_mem) && ctx.pc == 0x08AFF620u) goto L_08AFF620;
    return;
L_08AFF620:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AFF5B8;
      }
      goto L_08AFF628;
    }
L_08AFF628:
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
L_08AFF640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    ctx.gpr[7] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AFF6B4;
      }
      goto L_08AFF67C;
    }
L_08AFF67C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AFF6A8;
      }
      goto L_08AFF69C;
    }
L_08AFF69C:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFF6AC;
      }
      goto L_08AFF6A8;
    }
L_08AFF6A8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AFF6AC;
L_08AFF6AC:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF67C;
      }
      goto L_08AFF6B4;
    }
L_08AFF6B4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AFF724;
      }
      goto L_08AFF6BC;
    }
L_08AFF6BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF6F4;
      }
      goto L_08AFF6E4;
    }
L_08AFF6E4:
    ctx.gpr[31] = (0x08AFF6ECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 900u, 0x08AFBE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFF6ECu) goto L_08AFF6EC;
    return;
L_08AFF6EC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AFF724;
      }
      goto L_08AFF6F4;
    }
L_08AFF6F4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF710u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFF390;
L_08AFF710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AFF78C;
      }
      goto L_08AFF724;
    }
L_08AFF724:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF77C;
      }
      goto L_08AFF74C;
    }
L_08AFF74C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFF768u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFF390;
L_08AFF768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AFF78C;
      }
      goto L_08AFF77C;
    }
L_08AFF77C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AFF78C;
L_08AFF78C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFF7AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AFF7E8;
      }
      goto L_08AFF7E0;
    }
L_08AFF7E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFF81C;
      }
      goto L_08AFF7E8;
    }
L_08AFF7E8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF7F8;
      }
      goto L_08AFF7F0;
    }
L_08AFF7F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF81C;
      }
      goto L_08AFF7F8;
    }
L_08AFF7F8:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF818;
      }
      goto L_08AFF808;
    }
L_08AFF808:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF808;
      }
      goto L_08AFF818;
    }
L_08AFF818:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    goto L_08AFF81C;
L_08AFF81C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF8C8;
      }
      goto L_08AFF824;
    }
L_08AFF824:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFF86C;
      }
      goto L_08AFF840;
    }
L_08AFF840:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AFF854;
      }
      goto L_08AFF84C;
    }
L_08AFF84C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08AFF854;
L_08AFF854:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFF874;
      }
      goto L_08AFF86C;
    }
L_08AFF86C:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFF874;
L_08AFF874:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF888;
      }
      goto L_08AFF87C;
    }
L_08AFF87C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFF8AC;
      }
      goto L_08AFF888;
    }
L_08AFF888:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF8A4;
      }
      goto L_08AFF898;
    }
L_08AFF898:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFF8AC;
      }
      goto L_08AFF8A4;
    }
L_08AFF8A4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08AFF8AC;
L_08AFF8AC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08AFF8B0;
L_08AFF8B0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AFF99C;
      }
      goto L_08AFF8C8;
    }
L_08AFF8C8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AFF8D4;
      }
      goto L_08AFF8D0;
    }
L_08AFF8D0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    goto L_08AFF8D4;
L_08AFF8D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF8EC;
      }
      goto L_08AFF8E0;
    }
L_08AFF8E0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFF910;
      }
      goto L_08AFF8EC;
    }
L_08AFF8EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF908;
      }
      goto L_08AFF8FC;
    }
L_08AFF8FC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFF910;
      }
      goto L_08AFF908;
    }
L_08AFF908:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AFF910;
L_08AFF910:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF954;
      }
      goto L_08AFF918;
    }
L_08AFF918:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF930;
      }
      goto L_08AFF924;
    }
L_08AFF924:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AFF954;
      }
      goto L_08AFF930;
    }
L_08AFF930:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[8] == 0u) {
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
        goto L_08AFF954;
    }
    goto L_08AFF940;
L_08AFF940:
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    goto L_08AFF944;
L_08AFF944:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
        goto L_08AFF944;
    }
    goto L_08AFF950;
L_08AFF950:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AFF954;
L_08AFF954:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFF99C;
      }
      goto L_08AFF960;
    }
L_08AFF960:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF978;
      }
      goto L_08AFF96C;
    }
L_08AFF96C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFF99C;
      }
      goto L_08AFF978;
    }
L_08AFF978:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
        goto L_08AFF99C;
    }
    goto L_08AFF988;
L_08AFF988:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AFF98C;
L_08AFF98C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08AFF98C;
    }
    goto L_08AFF998;
L_08AFF998:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AFF99C;
L_08AFF99C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB84;
      }
      goto L_08AFF9A8;
    }
L_08AFF9A8:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AFF9B4;
L_08AFF9B4:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFFB78;
      }
      goto L_08AFF9BC;
    }
L_08AFF9BC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF9D0;
      }
      goto L_08AFF9C4;
    }
L_08AFF9C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFB78;
      }
      goto L_08AFF9D0;
    }
L_08AFF9D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFFAAC;
      }
      goto L_08AFF9DC;
    }
L_08AFF9DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA04;
      }
      goto L_08AFF9EC;
    }
L_08AFF9EC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFFA00u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 910u, 0x08AFBED4u>(ctx, &aot_mem) && ctx.pc == 0x08AFFA00u) goto L_08AFFA00;
    return;
L_08AFFA00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    goto L_08AFFA04;
L_08AFFA04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AFFA1C;
      }
      goto L_08AFFA10;
    }
L_08AFFA10:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFA44;
      }
      goto L_08AFFA1C;
    }
L_08AFFA1C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA30;
      }
      goto L_08AFFA24;
    }
L_08AFFA24:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFA44;
      }
      goto L_08AFFA30;
    }
L_08AFFA30:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFFAA4;
      }
      goto L_08AFFA44;
    }
L_08AFFA44:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA58;
      }
      goto L_08AFFA4C;
    }
L_08AFFA4C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFA74;
      }
      goto L_08AFFA58;
    }
L_08AFFA58:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA64;
      }
      goto L_08AFFA60;
    }
L_08AFFA60:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08AFFA64;
L_08AFFA64:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AFFA70u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 918u, 0x08AFBF30u>(ctx, &aot_mem) && ctx.pc == 0x08AFFA70u) goto L_08AFFA70;
    return;
L_08AFFA70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    goto L_08AFFA74;
L_08AFFA74:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFA90;
      }
      goto L_08AFFA8C;
    }
L_08AFFA8C:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08AFFA90;
L_08AFFA90:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFFA9Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 910u, 0x08AFBED4u>(ctx, &aot_mem) && ctx.pc == 0x08AFFA9Cu) goto L_08AFFA9C;
    return;
L_08AFFA9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB78;
      }
      goto L_08AFFAA4;
    }
L_08AFFAA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB70;
      }
      goto L_08AFFAAC;
    }
L_08AFFAAC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFAD0;
      }
      goto L_08AFFAB8;
    }
L_08AFFAB8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFFACCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 918u, 0x08AFBF30u>(ctx, &aot_mem) && ctx.pc == 0x08AFFACCu) goto L_08AFFACC;
    return;
L_08AFFACC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08AFFAD0;
L_08AFFAD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AFFAE8;
      }
      goto L_08AFFADC;
    }
L_08AFFADC:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFB10;
      }
      goto L_08AFFAE8;
    }
L_08AFFAE8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFAFC;
      }
      goto L_08AFFAF0;
    }
L_08AFFAF0:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFB10;
      }
      goto L_08AFFAFC;
    }
L_08AFFAFC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AFFB70;
      }
      goto L_08AFFB10;
    }
L_08AFFB10:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB24;
      }
      goto L_08AFFB18;
    }
L_08AFFB18:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AFFB40;
      }
      goto L_08AFFB24;
    }
L_08AFFB24:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB30;
      }
      goto L_08AFFB2C;
    }
L_08AFFB2C:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08AFFB30;
L_08AFFB30:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AFFB3Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 910u, 0x08AFBED4u>(ctx, &aot_mem) && ctx.pc == 0x08AFFB3Cu) goto L_08AFFB3C;
    return;
L_08AFFB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    goto L_08AFFB40;
L_08AFFB40:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB5C;
      }
      goto L_08AFFB58;
    }
L_08AFFB58:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08AFFB5C;
L_08AFFB5C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AFFB68u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 918u, 0x08AFBF30u>(ctx, &aot_mem) && ctx.pc == 0x08AFFB68u) goto L_08AFFB68;
    return;
L_08AFFB68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB78;
      }
      goto L_08AFFB70;
    }
L_08AFFB70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFF9B4;
      }
      goto L_08AFFB78;
    }
L_08AFFB78:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFB84;
      }
      goto L_08AFFB80;
    }
L_08AFFB80:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[21]));
    goto L_08AFFB84;
L_08AFFB84:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AFFBAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AFFD74;
      }
      goto L_08AFFBE8;
    }
L_08AFFBE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC40;
      }
      goto L_08AFFBF4;
    }
L_08AFFBF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(104), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFC5C;
      }
      goto L_08AFFC1C;
    }
L_08AFFC1C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFFC38u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFE918;
L_08AFFC38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFC40;
    }
L_08AFFC40:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFFC50u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08AFEB54;
L_08AFFC50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFC5C;
    }
L_08AFFC5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(105), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFCF0;
      }
      goto L_08AFFC80;
    }
L_08AFFC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFFC8Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 890u, 0x08AFBDDCu>(ctx, &aot_mem) && ctx.pc == 0x08AFFC8Cu) goto L_08AFFC8C;
    return;
L_08AFFC8C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFFCCC;
      }
      goto L_08AFFC9C;
    }
L_08AFFC9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(106), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFCFC;
      }
      goto L_08AFFCC4;
    }
L_08AFFCC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFD58;
      }
      goto L_08AFFCCC;
    }
L_08AFFCCC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AFFCE8u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08AFE918;
L_08AFFCE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFCF0;
    }
L_08AFFCF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFCFC;
    }
L_08AFFCFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFD34;
      }
      goto L_08AFFD10;
    }
L_08AFFD10:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AFFD2Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08AFE918;
L_08AFFD2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFD34;
    }
L_08AFFD34:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFFD50u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFE918;
L_08AFFD50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFD58;
    }
L_08AFFD58:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFFD68u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08AFEB54;
L_08AFFD68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFD74;
    }
L_08AFFD74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AFFDFC;
      }
      goto L_08AFFD84;
    }
L_08AFFD84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(107), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFDE0;
      }
      goto L_08AFFDB4;
    }
L_08AFFDB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AFFDD8u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08AFE918;
L_08AFFDD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFDE0;
    }
L_08AFFDE0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFFDF0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08AFEB54;
L_08AFFDF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFDFC;
    }
L_08AFFDFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFFE08u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 900u, 0x08AFBE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AFFE08u) goto L_08AFFE08;
    return;
L_08AFFE08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(108), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFEB4;
      }
      goto L_08AFFE30;
    }
L_08AFFE30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(109), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFEB4;
      }
      goto L_08AFFE58;
    }
L_08AFFE58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFE90;
      }
      goto L_08AFFE6C;
    }
L_08AFFE6C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AFFE88u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08AFE918;
L_08AFFE88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFE90;
    }
L_08AFFE90:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFFEACu);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFE918;
L_08AFFEAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFEB4;
    }
L_08AFFEB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AFFEC0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 890u, 0x08AFBDDCu>(ctx, &aot_mem) && ctx.pc == 0x08AFFEC0u) goto L_08AFFEC0;
    return;
L_08AFFEC0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AFFEE8;
      }
      goto L_08AFFECC;
    }
L_08AFFECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(110), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(92), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    goto L_08AFFEE8;
L_08AFFEE8:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFF8C;
      }
      goto L_08AFFEF0;
    }
L_08AFFEF0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFF8C;
      }
      goto L_08AFFEF8;
    }
L_08AFFEF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AFFF30;
      }
      goto L_08AFFF08;
    }
L_08AFFF08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(111), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFF8C;
      }
      goto L_08AFFF30;
    }
L_08AFFF30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFF68;
      }
      goto L_08AFFF44;
    }
L_08AFFF44:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AFFF60u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08AFE918;
L_08AFFF60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFF68;
    }
L_08AFFF68:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AFFF84u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08AFE918;
L_08AFFF84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFF8C;
    }
L_08AFFF8C:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AFFFA0;
      }
      goto L_08AFFF94;
    }
L_08AFFF94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFFA0;
    }
L_08AFFFA0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AFFFB0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08AFEB54;
L_08AFFFB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AFFFBC;
      }
      goto L_08AFFFBC;
    }
L_08AFFFBC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AFFFDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.pc = 0x08B00000u; return;
}

void recomp_unit_0190(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0190_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_190(Runtime &runtime) {
    runtime.register_generated_unit(190u, 0x08AFC000u, 16384u, &recomp_unit_0190, &recomp_unit_0190_entry);
    runtime.register_function(0x08AFC000u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC038u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC060u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC070u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC080u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC098u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC09Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC0FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC104u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC10Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC114u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC11Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC128u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC130u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC138u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC13Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC144u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC16Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC1ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC1CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC1DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC204u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC214u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC228u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC238u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC248u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC258u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC268u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC288u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC298u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC2FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC30Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC31Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC340u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC350u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC35Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC36Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC374u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC398u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC3FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC404u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC410u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC418u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC41Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC444u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC454u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC468u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC470u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC498u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC4F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC504u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC510u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC524u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC52Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC540u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC548u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC558u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC588u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC5DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC5E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC5F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC5F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC5FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC638u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC648u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC65Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC664u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC688u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC690u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC69Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC6A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC6A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC6E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC6F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC708u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC710u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC734u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC73Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC748u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC750u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC754u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC790u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC7A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC7B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC7BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC7E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC844u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC854u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC860u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC868u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC87Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC888u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC890u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC894u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC8F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC904u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC910u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC918u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC91Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC924u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC928u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC930u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC93Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC948u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC950u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC954u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC95Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC960u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC974u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC97Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC988u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC990u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC99Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFC9FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCA6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCAC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCAC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCAD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCAE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCAE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCAF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCB9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBE4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCBF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCC78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCBCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCCFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCD98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCDECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCE7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCED4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCEF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCF8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFCFF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD004u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD03Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD04Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD05Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD068u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD08Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD0F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD114u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD140u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD150u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD15Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD16Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD174u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD188u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD198u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD1F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD21Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD22Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD238u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD248u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD250u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD258u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD25Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD268u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD270u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD29Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD2FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD30Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD314u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD31Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD330u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD334u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD33Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD348u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD35Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD364u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD36Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD374u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD388u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD3FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD420u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD428u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD444u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD45Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD470u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD474u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD480u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD488u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD494u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD49Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD4F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD500u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD510u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD518u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD528u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD530u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD534u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD540u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD548u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD550u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD564u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD5F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD60Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD614u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD624u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD62Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD638u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD640u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD648u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD654u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD65Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD668u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD670u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD684u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD6A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD6B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD6B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD6DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD6F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD700u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD73Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD74Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD750u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD768u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD790u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD794u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD7E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD800u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD834u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD858u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD870u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD878u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD884u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD8ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD914u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD91Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD930u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD960u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD968u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD97Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD9B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD9BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFD9FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDA8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDAF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB28u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDB94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDBF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC48u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDC7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDCF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDD98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDDF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE14u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDE8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDEA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDEACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDEBCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDEC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDED8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDEF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDF9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFD4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFE4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFDFECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE008u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE068u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE070u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE0F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE124u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE140u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE15Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE178u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE194u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE1F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE200u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE208u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE210u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE218u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE220u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE228u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE230u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE238u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE240u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE26Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE274u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE284u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE290u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE298u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE2A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE2B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE2CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE340u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE348u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE380u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE384u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE38Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE3FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE408u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE438u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE468u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE488u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4A0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE4FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE504u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE50Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE524u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE544u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE554u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE560u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE568u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE570u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE588u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE5F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE618u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE630u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE63Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE658u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE668u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE678u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE680u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE68Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE69Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE6F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE708u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE718u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE71Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE724u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE728u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE73Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE748u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE758u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE768u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE76Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE774u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE778u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE7D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE804u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE824u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE830u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE844u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE870u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE874u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE88Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE89Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE8F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE918u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE944u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE94Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE954u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE974u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE988u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE99Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFE9F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA0Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEA84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEAF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB20u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEB90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBBCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEBF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEC90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFECFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED7Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFED9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEDF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE54u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEE98u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEC8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEED4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEDCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEE4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEEFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEF78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFA8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFEFE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF008u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF024u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF038u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF048u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF068u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF0F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF11Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF12Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF138u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF148u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF150u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF164u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF174u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF184u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF188u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF194u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF19Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF1F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF208u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF214u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF224u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF22Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF234u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF238u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF244u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF24Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF278u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF288u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF294u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF29Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2C0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2D8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF2F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF30Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF310u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF318u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF324u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF338u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF340u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF348u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF350u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF364u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF390u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3CCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF3ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF400u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF414u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF424u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF430u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF43Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF458u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF464u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF484u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF49Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF4F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF504u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF520u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF52Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF550u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF554u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF570u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF598u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5B8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF5F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF608u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF610u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF618u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF620u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF628u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF640u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF67Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF69Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6E4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF6F4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF710u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF724u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF74Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF768u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF77Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF78Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7E8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7F0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF7F8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF808u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF818u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF81Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF824u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF840u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF84Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF854u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF86Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF874u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF87Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF888u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF898u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8A4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8ACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8B0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8C8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8D4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8E0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF8FCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF908u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF910u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF918u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF924u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF930u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF940u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF944u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF950u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF954u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF960u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF96Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF978u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF988u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF98Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF998u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF99Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9A8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9B4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9BCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9C4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9D0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9DCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFF9ECu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA00u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA04u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA4Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA64u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFA9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAA4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAB8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFACCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAD0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFADCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFAFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB18u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB24u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB3Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB70u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB78u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFB84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFBF4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC1Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC38u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC40u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC5Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC80u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFC9Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCC4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCCCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFCFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD10u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD2Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD34u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD50u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD74u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFD84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFDB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFDD8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFDE0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFDF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFDFCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE58u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE6Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE88u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFE90u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEACu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEB4u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEC0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFECCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEE8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEF0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFEF8u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF08u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF30u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF44u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF60u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF68u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF84u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF8Cu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFF94u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFA0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFB0u, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFBCu, &recomp_unit_0190, "recomp_unit_0190");
    runtime.register_function(0x08AFFFDCu, &recomp_unit_0190, "recomp_unit_0190");
}
} // namespace psprecomp
