#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0090[4078] = {
    1, 0, 2, 0, 3, 4, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 7, 0, 8, 0, 0, 9, 0, 0, 0,
    0, 10, 0, 11, 0, 0, 0, 0, 12, 0, 13, 0, 0, 0, 14, 0, 0, 15, 0, 16, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 19, 0, 20, 21, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0,
    24, 0, 25, 0, 0, 26, 0, 0, 0, 27, 0, 28, 29, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0,
    35, 0, 0, 36, 0, 0, 0, 0, 37, 0, 38, 0, 0, 39, 0, 0, 0, 40, 0, 41, 42, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 44,
    0, 0, 45, 0, 46, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 49, 0, 0, 50, 0, 0, 0, 0,
    51, 0, 52, 0, 0, 53, 0, 0, 0, 0, 54, 0, 0, 0, 55, 0, 0, 56, 0, 0, 0, 57, 0, 58, 59, 0, 0, 0, 0, 0, 60, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 62, 0, 0, 0,
    0, 63, 0, 64, 0, 0, 65, 0, 0, 66, 0, 0, 0, 67, 0, 68, 69, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 71, 0, 0,
    0, 0, 72, 0, 73, 0, 0, 74, 0, 0, 75, 0, 0, 0, 76, 0, 77, 78, 0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 80, 0,
    0, 0, 0, 81, 0, 82, 0, 0, 83, 0, 0, 84, 0, 0, 0, 85, 0, 86, 87, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 89,
    0, 0, 0, 0, 90, 0, 91, 92, 0, 0, 93, 0, 0, 94, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 100, 0, 0, 101, 0,
    102, 103, 0, 0, 0, 104, 0, 0, 105, 0, 106, 0, 0, 107, 0, 108, 109, 0, 0, 0, 110, 0, 0, 111, 0, 112, 0, 0, 0, 113, 0, 0,
    0, 0, 0, 114, 0, 0, 0, 115, 0, 0, 0, 116, 0, 117, 0, 0, 0, 0, 0, 0, 118, 0, 0, 119, 0, 120, 0, 0, 0, 121, 0, 0,
    0, 122, 0, 0, 0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 125, 0, 0, 126, 0, 0, 127, 0, 0, 128, 0,
    129, 130, 0, 0, 0, 0, 131, 0, 0, 0, 0, 132, 0, 0, 133, 0, 134, 0, 0, 135, 0, 136, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0,
    139, 0, 0, 140, 0, 141, 0, 0, 0, 142, 0, 0, 0, 143, 0, 144, 0, 145, 0, 0, 0, 0, 146, 0, 0, 147, 0, 148, 149, 0, 0, 0,
    150, 0, 0, 151, 0, 152, 0, 0, 153, 0, 154, 155, 0, 0, 0, 156, 0, 0, 157, 0, 158, 0, 0, 0, 0, 159, 0, 0, 160, 0, 161, 162,
    0, 0, 0, 163, 0, 0, 164, 0, 165, 0, 0, 166, 0, 167, 168, 0, 0, 0, 169, 0, 0, 170, 0, 171, 0, 0, 0, 0, 172, 0, 173, 0,
    0, 0, 174, 0, 0, 175, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 177, 0, 0, 0, 178, 0, 179, 0, 0, 0, 0, 0, 0, 180, 0,
    0, 0, 0, 181, 0, 182, 0, 183, 0, 184, 0, 0, 0, 185, 0, 186, 0, 0, 0, 0, 0, 0, 187, 0, 0, 188, 0, 189, 0, 0, 0, 190,
    0, 0, 0, 191, 0, 0, 192, 0, 193, 0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 195, 0, 196, 0, 0, 0, 197, 0,
    0, 0, 198, 0, 0, 0, 0, 199, 0, 200, 0, 0, 0, 0, 201, 0, 202, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 0, 0,
    205, 0, 0, 206, 0, 207, 208, 0, 0, 0, 209, 0, 0, 210, 0, 211, 0, 0, 212, 0, 213, 214, 0, 0, 0, 215, 0, 0, 216, 0, 217, 0,
    0, 0, 218, 0, 0, 0, 219, 0, 220, 0, 221, 0, 0, 222, 0, 0, 223, 0, 224, 225, 0, 0, 0, 0, 226, 0, 0, 0, 0, 227, 0, 0,
    228, 0, 229, 0, 0, 230, 0, 231, 232, 0, 0, 0, 0, 233, 0, 0, 0, 0, 234, 0, 0, 235, 0, 236, 0, 0, 0, 237, 0, 238, 0, 0,
    239, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 242, 0, 0, 0, 243, 0, 0, 0, 244, 0, 0, 0, 0, 245, 0,
    246, 0, 0, 0, 0, 247, 0, 248, 0, 0, 249, 0, 0, 0, 0, 250, 0, 251, 0, 0, 0, 0, 252, 0, 0, 0, 0, 253, 0, 0, 254, 0,
    255, 256, 0, 0, 0, 257, 0, 0, 258, 0, 259, 0, 0, 260, 0, 261, 262, 0, 0, 0, 263, 0, 0, 264, 0, 265, 0, 0, 0, 266, 0, 0,
    267, 0, 0, 0, 268, 0, 269, 0, 270, 0, 0, 0, 271, 0, 0, 272, 0, 273, 274, 0, 0, 0, 0, 275, 0, 0, 0, 0, 276, 0, 0, 277,
    0, 278, 0, 0, 279, 0, 280, 281, 0, 0, 0, 0, 282, 0, 0, 0, 0, 283, 0, 0, 284, 0, 285, 0, 0, 0, 286, 0, 0, 287, 0, 288,
    0, 0, 0, 0, 289, 0, 290, 0, 291, 0, 0, 292, 0, 0, 293, 0, 294, 0, 295, 0, 0, 296, 0, 297, 0, 0, 298, 0, 299, 0, 300, 0,
    0, 301, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 305, 0, 306, 0, 0, 0, 0, 307, 0, 0, 0, 308, 0,
    0, 0, 309, 0, 0, 310, 0, 0, 0, 311, 0, 0, 0, 312, 0, 0, 0, 0, 0, 313, 0, 0, 314, 0, 315, 0, 0, 316, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 317, 0, 0, 318, 0, 319, 0, 0, 0, 320, 0, 0, 0, 0, 321, 0, 0, 0, 0, 322, 0, 323,
    0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 327, 0,
    0, 0, 328, 0, 329, 0, 330, 0, 331, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 333, 334, 0, 0, 335, 0, 0, 336,
    337, 0, 0, 0, 0, 338, 0, 0, 0, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 341, 0, 0, 0, 342, 0, 0, 343, 0, 344, 0, 0, 0, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 348,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 350, 0, 0, 351, 0, 0, 352, 0, 0, 353, 0, 0, 354, 0, 355, 356, 0, 357, 0, 358, 0,
    0, 0, 0, 0, 0, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 362, 0, 0, 363, 0, 0, 364, 0, 0, 365, 0, 366, 367, 0, 368, 0,
    369, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 0, 0, 371, 0, 372, 0, 373, 0, 0, 374, 0, 0, 375, 0, 376, 377, 0, 378, 0, 379, 0,
    0, 0, 380, 0, 0, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 383, 0,
    384, 0, 0, 385, 386, 0, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0, 391, 0, 392, 0, 393, 0, 0, 0, 0, 0, 394, 395, 0,
    396, 0, 0, 0, 0, 0, 397, 398, 0, 399, 0, 0, 0, 0, 0, 400, 401, 0, 402, 0, 0, 0, 0, 0, 403, 404, 0, 405, 0, 406, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 407, 0, 408, 0, 409, 410, 0, 411, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 412,
    0, 413, 414, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 418, 0, 419, 0, 420, 0, 0, 421, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 424, 0, 0, 425, 0,
    426, 427, 0, 428, 0, 0, 0, 0, 0, 0, 0, 0, 429, 430, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 431, 0, 0, 0, 0, 0, 432, 0,
    433, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 434, 0, 435, 0, 436, 0, 437, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 438, 0, 439, 0, 440, 0, 441, 0, 0, 0, 442, 443, 0, 0, 0, 0, 444, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 446, 0, 447, 0, 0, 0, 0, 0, 0, 448, 0, 0, 0, 449, 0, 450, 0, 451, 0, 452, 0, 0, 0, 453, 0, 0, 0,
    454, 0, 0, 455, 0, 0, 456, 0, 0, 457, 0, 458, 459, 0, 460, 0, 461, 0, 0, 0, 0, 0, 0, 0, 0, 462, 0, 0, 463, 0, 0, 0,
    0, 0, 0, 464, 0, 0, 0, 465, 0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 468, 0,
    0, 469, 0, 470, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 473, 0, 0, 474, 0, 0, 475, 0, 0, 476, 0, 0, 477, 0,
    0, 478, 0, 0, 479, 0, 0, 480, 0, 0, 481, 0, 0, 482, 0, 0, 483, 0, 0, 484, 0, 0, 485, 0, 0, 486, 0, 0, 487, 0, 0, 488,
    0, 0, 489, 0, 0, 490, 0, 0, 491, 0, 0, 492, 0, 0, 493, 0, 0, 494, 0, 0, 495, 0, 0, 496, 0, 497, 0, 498, 499, 0, 500, 0,
    0, 0, 0, 0, 0, 0, 0, 501, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 504, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 505, 0, 506, 0, 507, 0, 508, 0, 0, 0, 509, 510, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 512,
    513, 0, 0, 0, 0, 0, 0, 0, 0, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 516, 0, 517, 0, 518, 0, 0, 0,
    519, 520, 0, 0, 0, 0, 521, 0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 524, 0, 525, 0, 526,
    0, 0, 0, 527, 0, 528, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 529, 0, 530, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 532, 0, 0, 533, 0, 0, 0, 534, 0, 0, 0, 0,
    535, 0, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0, 0, 0, 0, 0, 0, 538, 0, 539, 540, 0, 0, 541, 0,
    542, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 545,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 0, 547, 0, 0, 0, 548, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0,
    550, 0, 0, 551, 0, 552, 0, 553, 0, 554, 0, 0, 0, 555, 0, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0, 557, 0, 0, 558, 0, 0, 0,
    559, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 562,
    0, 563, 0, 564, 0, 0, 565, 0, 0, 0, 566, 0, 0, 567, 0, 0, 0, 0, 0, 0, 568, 0, 0, 0, 569, 0, 570, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 0, 573, 0, 574, 0, 0, 0, 0, 575, 0, 0, 0, 576, 577, 0, 0, 0, 578, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 579, 0, 0, 0, 580, 0, 581, 0, 582, 0, 583,
    0, 584, 0, 585, 0, 586, 0, 587, 0, 588, 0, 589, 0, 590, 0, 591, 0, 0, 0, 592, 0, 0, 0, 593, 0, 594, 0, 0, 0, 595, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0, 597, 0, 0, 598, 0, 0, 599, 0, 0, 0, 600, 0, 601, 602, 0, 603, 0, 604,
    0, 605, 0, 0, 0, 0, 0, 606, 0, 607, 0, 608, 609, 0, 610, 0, 0, 0, 0, 0, 611, 0, 0, 612, 0, 0, 0, 0, 0, 613, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 615, 0, 0, 0, 0, 616, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 617, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 618, 0, 0, 0, 619, 0, 620, 0, 621, 0,
    622, 0, 623, 0, 624, 0, 625, 0, 626, 0, 627, 0, 628, 0, 629, 0, 630, 0, 0, 631, 0, 632, 0, 0, 0, 0, 0, 0, 633, 0, 634, 0,
    0, 635, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 638,
    0, 639, 0, 0, 0, 0, 0, 0, 0, 640, 641, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 644, 0, 0, 0, 0,
    0, 645, 0, 646, 0, 647, 0, 648, 0, 649, 0, 650, 0, 651, 0, 652, 0, 653, 0, 654, 0, 655, 0, 656, 0, 657, 658, 0, 659, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0,
    0, 0, 0, 661, 0, 0, 0, 0, 662, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 664, 0, 0, 0, 665, 0, 0, 0, 0, 0, 666, 0, 0,
    0, 0, 667, 0, 0, 0, 0, 668, 0, 0, 0, 0, 0, 669, 0, 0, 0, 0, 670, 0, 0, 0, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 673, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 674, 0, 0, 675, 0, 676, 0, 0, 677, 0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 680, 0, 0, 0, 0, 0, 681, 0, 0, 0, 682, 0, 0, 683, 0, 684, 685, 0, 0, 686, 0, 0,
    0, 687, 688, 0, 689, 0, 690, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 693, 0, 0, 0,
    0, 0, 694, 0, 0, 0, 695, 0, 0, 696, 0, 697, 698, 0, 0, 699, 0, 0, 0, 700, 701, 0, 702, 0, 703, 0, 0, 0, 704, 0, 0, 0,
    0, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 706, 0, 0, 0,
    0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 708, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 711, 712, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 713, 0, 0, 0, 0, 714, 0, 715, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 718, 0, 0, 719, 0, 0, 0, 0, 720, 721, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 722,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0, 724, 0, 725, 0, 726,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 728, 0, 0, 729, 0, 0, 0, 0, 730, 731, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    733, 0, 0, 0, 0, 734, 0, 735, 0, 0, 0, 0, 736, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 738, 0, 739, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0,
    742, 0, 0, 0, 0, 743, 0, 0, 744, 0, 0, 745, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 746, 0, 0, 0, 0, 747, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 748, 0, 0, 749, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 751, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 753, 0, 0,
    0, 0, 0, 0, 0, 0, 754, 0, 755, 0, 0, 0, 0, 0, 0, 0, 756, 0, 757, 0, 758, 0, 759, 0, 0, 760, 0, 0, 0, 0, 761, 0,
    0, 0, 0, 0, 762, 0, 763, 0, 0, 0, 764, 0, 0, 0, 0, 0, 765, 0, 0, 766, 0, 767, 0, 768, 0, 769, 770, 0, 0, 0, 0, 771,
    0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0, 773, 0, 0, 774, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 776, 0,
    0, 0, 0, 0, 777, 0, 0, 0, 0, 0, 778, 0, 0, 779, 0, 0, 0, 0, 0, 0, 0, 0, 780, 781, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 782, 0, 0, 0, 0, 0, 0, 783, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 0, 0, 0, 0, 0, 0, 0, 786, 0, 0,
    0, 787, 0, 0, 0, 0, 788, 0, 0, 789, 0, 790, 0, 0, 791, 0, 792, 0, 793, 794, 0, 0, 0, 795, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 797, 0, 0, 0, 0, 798, 0, 0, 0, 0, 0, 0,
    0, 799, 0, 0, 0, 0, 800, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 802, 0, 0, 803, 0, 0, 0, 0, 804, 0, 805, 0, 0, 0, 806,
    0, 0, 0, 0, 807, 0, 808, 0, 0, 0, 809, 0, 0, 0, 0, 810, 0, 811, 0, 0, 0, 812, 0, 0, 813, 0, 814, 0, 0, 0, 815, 0,
    0, 0, 0, 816, 0, 0, 817, 0, 818, 0, 0, 819, 0, 820, 0, 821, 0, 822, 0, 0, 823, 0, 824, 0, 0, 0, 825, 0, 0, 0, 0, 826,
    0, 0, 827, 0, 828, 0, 0, 0, 0, 829, 0, 830, 0, 0, 0, 0, 831, 0, 832, 0, 0, 0, 0, 833, 0, 834, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 836, 0, 0, 837, 0, 838, 0, 839, 0, 840, 0, 841, 0, 842, 0, 843, 0, 844, 0, 845, 0,
    846, 0, 847, 0, 848, 0, 0, 849, 0, 0, 850, 0, 851, 0, 852, 0, 853, 0, 854, 0, 855, 0, 856, 0, 857, 0, 858, 859, 0, 860, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 861, 0, 0, 862, 0, 0, 0, 0, 863, 0, 0, 0, 864, 0,
    865, 0, 0, 0, 0, 866, 0, 0, 0, 0, 0, 0, 0, 867, 0, 0, 0, 868, 0, 0, 0, 0, 0, 869, 0, 0, 0, 870, 0, 0, 0, 0,
    871, 0, 0, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0, 0, 873, 0, 874, 0, 0, 0, 875, 0, 0, 0, 0, 0, 876, 0, 0, 0, 877, 0,
    0, 0, 0, 878, 0, 0, 0, 879, 0, 0, 0, 0, 0, 880, 0, 0, 0, 881, 882, 0, 0, 0, 0, 0, 883, 0, 0, 0, 884, 0, 0, 885,
    0, 0, 0, 886, 0, 0, 887, 0, 888, 889, 0, 890, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 891, 0, 0, 0, 892, 0, 0,
    0, 893, 0, 0, 894, 0, 0, 895, 0, 896, 897, 0, 898, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 899, 0, 0, 0, 0, 0, 900, 0, 0, 901,
};
void recomp_unit_0090_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x0896C000u;
        entry_id = (entry_delta < 16312u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0090[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_0896C000;
    case 2u: goto L_0896C008;
    case 3u: goto L_0896C010;
    case 4u: goto L_0896C014;
    case 5u: goto L_0896C02C;
    case 6u: goto L_0896C048;
    case 7u: goto L_0896C05C;
    case 8u: goto L_0896C064;
    case 9u: goto L_0896C070;
    case 10u: goto L_0896C084;
    case 11u: goto L_0896C08C;
    case 12u: goto L_0896C0A0;
    case 13u: goto L_0896C0A8;
    case 14u: goto L_0896C0B8;
    case 15u: goto L_0896C0C4;
    case 16u: goto L_0896C0CC;
    case 17u: goto L_0896C0D8;
    case 18u: goto L_0896C11C;
    case 19u: goto L_0896C12C;
    case 20u: goto L_0896C134;
    case 21u: goto L_0896C138;
    case 22u: goto L_0896C150;
    case 23u: goto L_0896C16C;
    case 24u: goto L_0896C180;
    case 25u: goto L_0896C188;
    case 26u: goto L_0896C194;
    case 27u: goto L_0896C1A4;
    case 28u: goto L_0896C1AC;
    case 29u: goto L_0896C1B0;
    case 30u: goto L_0896C1C8;
    case 31u: goto L_0896C1DC;
    case 32u: goto L_0896C22C;
    case 33u: goto L_0896C23C;
    case 34u: goto L_0896C278;
    case 35u: goto L_0896C280;
    case 36u: goto L_0896C28C;
    case 37u: goto L_0896C2A0;
    case 38u: goto L_0896C2A8;
    case 39u: goto L_0896C2B4;
    case 40u: goto L_0896C2C4;
    case 41u: goto L_0896C2CC;
    case 42u: goto L_0896C2D0;
    case 43u: goto L_0896C2E8;
    case 44u: goto L_0896C2FC;
    case 45u: goto L_0896C308;
    case 46u: goto L_0896C310;
    case 47u: goto L_0896C31C;
    case 48u: goto L_0896C358;
    case 49u: goto L_0896C360;
    case 50u: goto L_0896C36C;
    case 51u: goto L_0896C380;
    case 52u: goto L_0896C388;
    case 53u: goto L_0896C394;
    case 54u: goto L_0896C3A8;
    case 55u: goto L_0896C3B8;
    case 56u: goto L_0896C3C4;
    case 57u: goto L_0896C3D4;
    case 58u: goto L_0896C3DC;
    case 59u: goto L_0896C3E0;
    case 60u: goto L_0896C3F8;
    case 61u: goto L_0896C45C;
    case 62u: goto L_0896C470;
    case 63u: goto L_0896C484;
    case 64u: goto L_0896C48C;
    case 65u: goto L_0896C498;
    case 66u: goto L_0896C4A4;
    case 67u: goto L_0896C4B4;
    case 68u: goto L_0896C4BC;
    case 69u: goto L_0896C4C0;
    case 70u: goto L_0896C4D8;
    case 71u: goto L_0896C4F4;
    case 72u: goto L_0896C508;
    case 73u: goto L_0896C510;
    case 74u: goto L_0896C51C;
    case 75u: goto L_0896C528;
    case 76u: goto L_0896C538;
    case 77u: goto L_0896C540;
    case 78u: goto L_0896C544;
    case 79u: goto L_0896C55C;
    case 80u: goto L_0896C578;
    case 81u: goto L_0896C58C;
    case 82u: goto L_0896C594;
    case 83u: goto L_0896C5A0;
    case 84u: goto L_0896C5AC;
    case 85u: goto L_0896C5BC;
    case 86u: goto L_0896C5C4;
    case 87u: goto L_0896C5C8;
    case 88u: goto L_0896C5E0;
    case 89u: goto L_0896C5FC;
    case 90u: goto L_0896C610;
    case 91u: goto L_0896C618;
    case 92u: goto L_0896C61C;
    case 93u: goto L_0896C628;
    case 94u: goto L_0896C634;
    case 95u: goto L_0896C63C;
    case 96u: goto L_0896C67C;
    case 97u: goto L_0896C6C0;
    case 98u: goto L_0896C6CC;
    case 99u: goto L_0896C6D8;
    case 100u: goto L_0896C6EC;
    case 101u: goto L_0896C6F8;
    case 102u: goto L_0896C700;
    case 103u: goto L_0896C704;
    case 104u: goto L_0896C714;
    case 105u: goto L_0896C720;
    case 106u: goto L_0896C728;
    case 107u: goto L_0896C734;
    case 108u: goto L_0896C73C;
    case 109u: goto L_0896C740;
    case 110u: goto L_0896C750;
    case 111u: goto L_0896C75C;
    case 112u: goto L_0896C764;
    case 113u: goto L_0896C774;
    case 114u: goto L_0896C78C;
    case 115u: goto L_0896C79C;
    case 116u: goto L_0896C7AC;
    case 117u: goto L_0896C7B4;
    case 118u: goto L_0896C7D0;
    case 119u: goto L_0896C7DC;
    case 120u: goto L_0896C7E4;
    case 121u: goto L_0896C7F4;
    case 122u: goto L_0896C804;
    case 123u: goto L_0896C824;
    case 124u: goto L_0896C840;
    case 125u: goto L_0896C854;
    case 126u: goto L_0896C860;
    case 127u: goto L_0896C86C;
    case 128u: goto L_0896C878;
    case 129u: goto L_0896C880;
    case 130u: goto L_0896C884;
    case 131u: goto L_0896C898;
    case 132u: goto L_0896C8AC;
    case 133u: goto L_0896C8B8;
    case 134u: goto L_0896C8C0;
    case 135u: goto L_0896C8CC;
    case 136u: goto L_0896C8D4;
    case 137u: goto L_0896C8D8;
    case 138u: goto L_0896C8EC;
    case 139u: goto L_0896C900;
    case 140u: goto L_0896C90C;
    case 141u: goto L_0896C914;
    case 142u: goto L_0896C924;
    case 143u: goto L_0896C934;
    case 144u: goto L_0896C93C;
    case 145u: goto L_0896C944;
    case 146u: goto L_0896C958;
    case 147u: goto L_0896C964;
    case 148u: goto L_0896C96C;
    case 149u: goto L_0896C970;
    case 150u: goto L_0896C980;
    case 151u: goto L_0896C98C;
    case 152u: goto L_0896C994;
    case 153u: goto L_0896C9A0;
    case 154u: goto L_0896C9A8;
    case 155u: goto L_0896C9AC;
    case 156u: goto L_0896C9BC;
    case 157u: goto L_0896C9C8;
    case 158u: goto L_0896C9D0;
    case 159u: goto L_0896C9E4;
    case 160u: goto L_0896C9F0;
    case 161u: goto L_0896C9F8;
    case 162u: goto L_0896C9FC;
    case 163u: goto L_0896CA0C;
    case 164u: goto L_0896CA18;
    case 165u: goto L_0896CA20;
    case 166u: goto L_0896CA2C;
    case 167u: goto L_0896CA34;
    case 168u: goto L_0896CA38;
    case 169u: goto L_0896CA48;
    case 170u: goto L_0896CA54;
    case 171u: goto L_0896CA5C;
    case 172u: goto L_0896CA70;
    case 173u: goto L_0896CA78;
    case 174u: goto L_0896CA88;
    case 175u: goto L_0896CA94;
    case 176u: goto L_0896CAAC;
    case 177u: goto L_0896CAC4;
    case 178u: goto L_0896CAD4;
    case 179u: goto L_0896CADC;
    case 180u: goto L_0896CAF8;
    case 181u: goto L_0896CB0C;
    case 182u: goto L_0896CB14;
    case 183u: goto L_0896CB1C;
    case 184u: goto L_0896CB24;
    case 185u: goto L_0896CB34;
    case 186u: goto L_0896CB3C;
    case 187u: goto L_0896CB58;
    case 188u: goto L_0896CB64;
    case 189u: goto L_0896CB6C;
    case 190u: goto L_0896CB7C;
    case 191u: goto L_0896CB8C;
    case 192u: goto L_0896CB98;
    case 193u: goto L_0896CBA0;
    case 194u: goto L_0896CBAC;
    case 195u: goto L_0896CBE0;
    case 196u: goto L_0896CBE8;
    case 197u: goto L_0896CBF8;
    case 198u: goto L_0896CC08;
    case 199u: goto L_0896CC1C;
    case 200u: goto L_0896CC24;
    case 201u: goto L_0896CC38;
    case 202u: goto L_0896CC40;
    case 203u: goto L_0896CC58;
    case 204u: goto L_0896CC70;
    case 205u: goto L_0896CC80;
    case 206u: goto L_0896CC8C;
    case 207u: goto L_0896CC94;
    case 208u: goto L_0896CC98;
    case 209u: goto L_0896CCA8;
    case 210u: goto L_0896CCB4;
    case 211u: goto L_0896CCBC;
    case 212u: goto L_0896CCC8;
    case 213u: goto L_0896CCD0;
    case 214u: goto L_0896CCD4;
    case 215u: goto L_0896CCE4;
    case 216u: goto L_0896CCF0;
    case 217u: goto L_0896CCF8;
    case 218u: goto L_0896CD08;
    case 219u: goto L_0896CD18;
    case 220u: goto L_0896CD20;
    case 221u: goto L_0896CD28;
    case 222u: goto L_0896CD34;
    case 223u: goto L_0896CD40;
    case 224u: goto L_0896CD48;
    case 225u: goto L_0896CD4C;
    case 226u: goto L_0896CD60;
    case 227u: goto L_0896CD74;
    case 228u: goto L_0896CD80;
    case 229u: goto L_0896CD88;
    case 230u: goto L_0896CD94;
    case 231u: goto L_0896CD9C;
    case 232u: goto L_0896CDA0;
    case 233u: goto L_0896CDB4;
    case 234u: goto L_0896CDC8;
    case 235u: goto L_0896CDD4;
    case 236u: goto L_0896CDDC;
    case 237u: goto L_0896CDEC;
    case 238u: goto L_0896CDF4;
    case 239u: goto L_0896CE00;
    case 240u: goto L_0896CE08;
    case 241u: goto L_0896CE3C;
    case 242u: goto L_0896CE44;
    case 243u: goto L_0896CE54;
    case 244u: goto L_0896CE64;
    case 245u: goto L_0896CE78;
    case 246u: goto L_0896CE80;
    case 247u: goto L_0896CE94;
    case 248u: goto L_0896CE9C;
    case 249u: goto L_0896CEA8;
    case 250u: goto L_0896CEBC;
    case 251u: goto L_0896CEC4;
    case 252u: goto L_0896CED8;
    case 253u: goto L_0896CEEC;
    case 254u: goto L_0896CEF8;
    case 255u: goto L_0896CF00;
    case 256u: goto L_0896CF04;
    case 257u: goto L_0896CF14;
    case 258u: goto L_0896CF20;
    case 259u: goto L_0896CF28;
    case 260u: goto L_0896CF34;
    case 261u: goto L_0896CF3C;
    case 262u: goto L_0896CF40;
    case 263u: goto L_0896CF50;
    case 264u: goto L_0896CF5C;
    case 265u: goto L_0896CF64;
    case 266u: goto L_0896CF74;
    case 267u: goto L_0896CF80;
    case 268u: goto L_0896CF90;
    case 269u: goto L_0896CF98;
    case 270u: goto L_0896CFA0;
    case 271u: goto L_0896CFB0;
    case 272u: goto L_0896CFBC;
    case 273u: goto L_0896CFC4;
    case 274u: goto L_0896CFC8;
    case 275u: goto L_0896CFDC;
    case 276u: goto L_0896CFF0;
    case 277u: goto L_0896CFFC;
    case 278u: goto L_0896D004;
    case 279u: goto L_0896D010;
    case 280u: goto L_0896D018;
    case 281u: goto L_0896D01C;
    case 282u: goto L_0896D030;
    case 283u: goto L_0896D044;
    case 284u: goto L_0896D050;
    case 285u: goto L_0896D058;
    case 286u: goto L_0896D068;
    case 287u: goto L_0896D074;
    case 288u: goto L_0896D07C;
    case 289u: goto L_0896D090;
    case 290u: goto L_0896D098;
    case 291u: goto L_0896D0A0;
    case 292u: goto L_0896D0AC;
    case 293u: goto L_0896D0B8;
    case 294u: goto L_0896D0C0;
    case 295u: goto L_0896D0C8;
    case 296u: goto L_0896D0D4;
    case 297u: goto L_0896D0DC;
    case 298u: goto L_0896D0E8;
    case 299u: goto L_0896D0F0;
    case 300u: goto L_0896D0F8;
    case 301u: goto L_0896D104;
    case 302u: goto L_0896D118;
    case 303u: goto L_0896D140;
    case 304u: goto L_0896D168;
    case 305u: goto L_0896D1CC;
    case 306u: goto L_0896D1D4;
    case 307u: goto L_0896D1E8;
    case 308u: goto L_0896D1F8;
    case 309u: goto L_0896D208;
    case 310u: goto L_0896D214;
    case 311u: goto L_0896D224;
    case 312u: goto L_0896D234;
    case 313u: goto L_0896D24C;
    case 314u: goto L_0896D258;
    case 315u: goto L_0896D260;
    case 316u: goto L_0896D26C;
    case 317u: goto L_0896D2A8;
    case 318u: goto L_0896D2B4;
    case 319u: goto L_0896D2BC;
    case 320u: goto L_0896D2CC;
    case 321u: goto L_0896D2E0;
    case 322u: goto L_0896D2F4;
    case 323u: goto L_0896D2FC;
    case 324u: goto L_0896D320;
    case 325u: goto L_0896D348;
    case 326u: goto L_0896D358;
    case 327u: goto L_0896D378;
    case 328u: goto L_0896D388;
    case 329u: goto L_0896D390;
    case 330u: goto L_0896D398;
    case 331u: goto L_0896D3A0;
    case 332u: goto L_0896D3BC;
    case 333u: goto L_0896D3E0;
    case 334u: goto L_0896D3E4;
    case 335u: goto L_0896D3F0;
    case 336u: goto L_0896D3FC;
    case 337u: goto L_0896D400;
    case 338u: goto L_0896D414;
    case 339u: goto L_0896D428;
    case 340u: goto L_0896D460;
    case 341u: goto L_0896D48C;
    case 342u: goto L_0896D49C;
    case 343u: goto L_0896D4A8;
    case 344u: goto L_0896D4B0;
    case 345u: goto L_0896D4C4;
    case 346u: goto L_0896D4CC;
    case 347u: goto L_0896D4D4;
    case 348u: goto L_0896D4FC;
    case 349u: goto L_0896D524;
    case 350u: goto L_0896D52C;
    case 351u: goto L_0896D538;
    case 352u: goto L_0896D544;
    case 353u: goto L_0896D550;
    case 354u: goto L_0896D55C;
    case 355u: goto L_0896D564;
    case 356u: goto L_0896D568;
    case 357u: goto L_0896D570;
    case 358u: goto L_0896D578;
    case 359u: goto L_0896D59C;
    case 360u: goto L_0896D5AC;
    case 361u: goto L_0896D5B4;
    case 362u: goto L_0896D5C0;
    case 363u: goto L_0896D5CC;
    case 364u: goto L_0896D5D8;
    case 365u: goto L_0896D5E4;
    case 366u: goto L_0896D5EC;
    case 367u: goto L_0896D5F0;
    case 368u: goto L_0896D5F8;
    case 369u: goto L_0896D600;
    case 370u: goto L_0896D624;
    case 371u: goto L_0896D634;
    case 372u: goto L_0896D63C;
    case 373u: goto L_0896D644;
    case 374u: goto L_0896D650;
    case 375u: goto L_0896D65C;
    case 376u: goto L_0896D664;
    case 377u: goto L_0896D668;
    case 378u: goto L_0896D670;
    case 379u: goto L_0896D678;
    case 380u: goto L_0896D688;
    case 381u: goto L_0896D6A4;
    case 382u: goto L_0896D6EC;
    case 383u: goto L_0896D6F8;
    case 384u: goto L_0896D700;
    case 385u: goto L_0896D70C;
    case 386u: goto L_0896D710;
    case 387u: goto L_0896D720;
    case 388u: goto L_0896D750;
    case 389u: goto L_0896D788;
    case 390u: goto L_0896D7C0;
    case 391u: goto L_0896D7CC;
    case 392u: goto L_0896D7D4;
    case 393u: goto L_0896D7DC;
    case 394u: goto L_0896D7F4;
    case 395u: goto L_0896D7F8;
    case 396u: goto L_0896D800;
    case 397u: goto L_0896D818;
    case 398u: goto L_0896D81C;
    case 399u: goto L_0896D824;
    case 400u: goto L_0896D83C;
    case 401u: goto L_0896D840;
    case 402u: goto L_0896D848;
    case 403u: goto L_0896D860;
    case 404u: goto L_0896D864;
    case 405u: goto L_0896D86C;
    case 406u: goto L_0896D874;
    case 407u: goto L_0896D8AC;
    case 408u: goto L_0896D8B4;
    case 409u: goto L_0896D8BC;
    case 410u: goto L_0896D8C0;
    case 411u: goto L_0896D8C8;
    case 412u: goto L_0896D8FC;
    case 413u: goto L_0896D904;
    case 414u: goto L_0896D908;
    case 415u: goto L_0896D910;
    case 416u: goto L_0896D944;
    case 417u: goto L_0896D980;
    case 418u: goto L_0896D9D8;
    case 419u: goto L_0896D9E0;
    case 420u: goto L_0896D9E8;
    case 421u: goto L_0896D9F4;
    case 422u: goto L_0896DA28;
    case 423u: goto L_0896DA60;
    case 424u: goto L_0896DA6C;
    case 425u: goto L_0896DA78;
    case 426u: goto L_0896DA80;
    case 427u: goto L_0896DA84;
    case 428u: goto L_0896DA8C;
    case 429u: goto L_0896DAB0;
    case 430u: goto L_0896DAB4;
    case 431u: goto L_0896DAE0;
    case 432u: goto L_0896DAF8;
    case 433u: goto L_0896DB00;
    case 434u: goto L_0896DB38;
    case 435u: goto L_0896DB40;
    case 436u: goto L_0896DB48;
    case 437u: goto L_0896DB50;
    case 438u: goto L_0896DB88;
    case 439u: goto L_0896DB90;
    case 440u: goto L_0896DB98;
    case 441u: goto L_0896DBA0;
    case 442u: goto L_0896DBB0;
    case 443u: goto L_0896DBB4;
    case 444u: goto L_0896DBC8;
    case 445u: goto L_0896DBD0;
    case 446u: goto L_0896DC14;
    case 447u: goto L_0896DC1C;
    case 448u: goto L_0896DC38;
    case 449u: goto L_0896DC48;
    case 450u: goto L_0896DC50;
    case 451u: goto L_0896DC58;
    case 452u: goto L_0896DC60;
    case 453u: goto L_0896DC70;
    case 454u: goto L_0896DC80;
    case 455u: goto L_0896DC8C;
    case 456u: goto L_0896DC98;
    case 457u: goto L_0896DCA4;
    case 458u: goto L_0896DCAC;
    case 459u: goto L_0896DCB0;
    case 460u: goto L_0896DCB8;
    case 461u: goto L_0896DCC0;
    case 462u: goto L_0896DCE4;
    case 463u: goto L_0896DCF0;
    case 464u: goto L_0896DD0C;
    case 465u: goto L_0896DD1C;
    case 466u: goto L_0896DD34;
    case 467u: goto L_0896DD5C;
    case 468u: goto L_0896DD78;
    case 469u: goto L_0896DD84;
    case 470u: goto L_0896DD8C;
    case 471u: goto L_0896DD9C;
    case 472u: goto L_0896DDB8;
    case 473u: goto L_0896DDC8;
    case 474u: goto L_0896DDD4;
    case 475u: goto L_0896DDE0;
    case 476u: goto L_0896DDEC;
    case 477u: goto L_0896DDF8;
    case 478u: goto L_0896DE04;
    case 479u: goto L_0896DE10;
    case 480u: goto L_0896DE1C;
    case 481u: goto L_0896DE28;
    case 482u: goto L_0896DE34;
    case 483u: goto L_0896DE40;
    case 484u: goto L_0896DE4C;
    case 485u: goto L_0896DE58;
    case 486u: goto L_0896DE64;
    case 487u: goto L_0896DE70;
    case 488u: goto L_0896DE7C;
    case 489u: goto L_0896DE88;
    case 490u: goto L_0896DE94;
    case 491u: goto L_0896DEA0;
    case 492u: goto L_0896DEAC;
    case 493u: goto L_0896DEB8;
    case 494u: goto L_0896DEC4;
    case 495u: goto L_0896DED0;
    case 496u: goto L_0896DEDC;
    case 497u: goto L_0896DEE4;
    case 498u: goto L_0896DEEC;
    case 499u: goto L_0896DEF0;
    case 500u: goto L_0896DEF8;
    case 501u: goto L_0896DF1C;
    case 502u: goto L_0896DF20;
    case 503u: goto L_0896DF50;
    case 504u: goto L_0896DF68;
    case 505u: goto L_0896DF98;
    case 506u: goto L_0896DFA0;
    case 507u: goto L_0896DFA8;
    case 508u: goto L_0896DFB0;
    case 509u: goto L_0896DFC0;
    case 510u: goto L_0896DFC4;
    case 511u: goto L_0896DFD8;
    case 512u: goto L_0896DFFC;
    case 513u: goto L_0896E000;
    case 514u: goto L_0896E028;
    case 515u: goto L_0896E058;
    case 516u: goto L_0896E060;
    case 517u: goto L_0896E068;
    case 518u: goto L_0896E070;
    case 519u: goto L_0896E080;
    case 520u: goto L_0896E084;
    case 521u: goto L_0896E098;
    case 522u: goto L_0896E0B8;
    case 523u: goto L_0896E0DC;
    case 524u: goto L_0896E0EC;
    case 525u: goto L_0896E0F4;
    case 526u: goto L_0896E0FC;
    case 527u: goto L_0896E10C;
    case 528u: goto L_0896E114;
    case 529u: goto L_0896E184;
    case 530u: goto L_0896E18C;
    case 531u: goto L_0896E240;
    case 532u: goto L_0896E250;
    case 533u: goto L_0896E25C;
    case 534u: goto L_0896E26C;
    case 535u: goto L_0896E280;
    case 536u: goto L_0896E298;
    case 537u: goto L_0896E2BC;
    case 538u: goto L_0896E2E0;
    case 539u: goto L_0896E2E8;
    case 540u: goto L_0896E2EC;
    case 541u: goto L_0896E2F8;
    case 542u: goto L_0896E300;
    case 543u: goto L_0896E304;
    case 544u: goto L_0896E374;
    case 545u: goto L_0896E37C;
    case 546u: goto L_0896E430;
    case 547u: goto L_0896E440;
    case 548u: goto L_0896E450;
    case 549u: goto L_0896E460;
    case 550u: goto L_0896E480;
    case 551u: goto L_0896E48C;
    case 552u: goto L_0896E494;
    case 553u: goto L_0896E49C;
    case 554u: goto L_0896E4A4;
    case 555u: goto L_0896E4B4;
    case 556u: goto L_0896E4D0;
    case 557u: goto L_0896E4E4;
    case 558u: goto L_0896E4F0;
    case 559u: goto L_0896E500;
    case 560u: goto L_0896E520;
    case 561u: goto L_0896E560;
    case 562u: goto L_0896E57C;
    case 563u: goto L_0896E584;
    case 564u: goto L_0896E58C;
    case 565u: goto L_0896E598;
    case 566u: goto L_0896E5A8;
    case 567u: goto L_0896E5B4;
    case 568u: goto L_0896E5D0;
    case 569u: goto L_0896E5E0;
    case 570u: goto L_0896E5E8;
    case 571u: goto L_0896E620;
    case 572u: goto L_0896E628;
    case 573u: goto L_0896E630;
    case 574u: goto L_0896E638;
    case 575u: goto L_0896E64C;
    case 576u: goto L_0896E65C;
    case 577u: goto L_0896E660;
    case 578u: goto L_0896E670;
    case 579u: goto L_0896E6D4;
    case 580u: goto L_0896E6E4;
    case 581u: goto L_0896E6EC;
    case 582u: goto L_0896E6F4;
    case 583u: goto L_0896E6FC;
    case 584u: goto L_0896E704;
    case 585u: goto L_0896E70C;
    case 586u: goto L_0896E714;
    case 587u: goto L_0896E71C;
    case 588u: goto L_0896E724;
    case 589u: goto L_0896E72C;
    case 590u: goto L_0896E734;
    case 591u: goto L_0896E73C;
    case 592u: goto L_0896E74C;
    case 593u: goto L_0896E75C;
    case 594u: goto L_0896E764;
    case 595u: goto L_0896E774;
    case 596u: goto L_0896E7A8;
    case 597u: goto L_0896E7B8;
    case 598u: goto L_0896E7C4;
    case 599u: goto L_0896E7D0;
    case 600u: goto L_0896E7E0;
    case 601u: goto L_0896E7E8;
    case 602u: goto L_0896E7EC;
    case 603u: goto L_0896E7F4;
    case 604u: goto L_0896E7FC;
    case 605u: goto L_0896E804;
    case 606u: goto L_0896E81C;
    case 607u: goto L_0896E824;
    case 608u: goto L_0896E82C;
    case 609u: goto L_0896E830;
    case 610u: goto L_0896E838;
    case 611u: goto L_0896E850;
    case 612u: goto L_0896E85C;
    case 613u: goto L_0896E874;
    case 614u: goto L_0896E8A0;
    case 615u: goto L_0896E8A8;
    case 616u: goto L_0896E8BC;
    case 617u: goto L_0896E8F8;
    case 618u: goto L_0896E958;
    case 619u: goto L_0896E968;
    case 620u: goto L_0896E970;
    case 621u: goto L_0896E978;
    case 622u: goto L_0896E980;
    case 623u: goto L_0896E988;
    case 624u: goto L_0896E990;
    case 625u: goto L_0896E998;
    case 626u: goto L_0896E9A0;
    case 627u: goto L_0896E9A8;
    case 628u: goto L_0896E9B0;
    case 629u: goto L_0896E9B8;
    case 630u: goto L_0896E9C0;
    case 631u: goto L_0896E9CC;
    case 632u: goto L_0896E9D4;
    case 633u: goto L_0896E9F0;
    case 634u: goto L_0896E9F8;
    case 635u: goto L_0896EA04;
    case 636u: goto L_0896EA14;
    case 637u: goto L_0896EA48;
    case 638u: goto L_0896EA7C;
    case 639u: goto L_0896EA84;
    case 640u: goto L_0896EAA4;
    case 641u: goto L_0896EAA8;
    case 642u: goto L_0896EAB8;
    case 643u: goto L_0896EADC;
    case 644u: goto L_0896EAEC;
    case 645u: goto L_0896EB04;
    case 646u: goto L_0896EB0C;
    case 647u: goto L_0896EB14;
    case 648u: goto L_0896EB1C;
    case 649u: goto L_0896EB24;
    case 650u: goto L_0896EB2C;
    case 651u: goto L_0896EB34;
    case 652u: goto L_0896EB3C;
    case 653u: goto L_0896EB44;
    case 654u: goto L_0896EB4C;
    case 655u: goto L_0896EB54;
    case 656u: goto L_0896EB5C;
    case 657u: goto L_0896EB64;
    case 658u: goto L_0896EB68;
    case 659u: goto L_0896EB70;
    case 660u: goto L_0896EBF8;
    case 661u: goto L_0896EC0C;
    case 662u: goto L_0896EC20;
    case 663u: goto L_0896EC38;
    case 664u: goto L_0896EC4C;
    case 665u: goto L_0896EC5C;
    case 666u: goto L_0896EC74;
    case 667u: goto L_0896EC88;
    case 668u: goto L_0896EC9C;
    case 669u: goto L_0896ECB4;
    case 670u: goto L_0896ECC8;
    case 671u: goto L_0896ECD8;
    case 672u: goto L_0896EDC4;
    case 673u: goto L_0896EE04;
    case 674u: goto L_0896EE30;
    case 675u: goto L_0896EE3C;
    case 676u: goto L_0896EE44;
    case 677u: goto L_0896EE50;
    case 678u: goto L_0896EE5C;
    case 679u: goto L_0896EE9C;
    case 680u: goto L_0896EEA8;
    case 681u: goto L_0896EEC0;
    case 682u: goto L_0896EED0;
    case 683u: goto L_0896EEDC;
    case 684u: goto L_0896EEE4;
    case 685u: goto L_0896EEE8;
    case 686u: goto L_0896EEF4;
    case 687u: goto L_0896EF04;
    case 688u: goto L_0896EF08;
    case 689u: goto L_0896EF10;
    case 690u: goto L_0896EF18;
    case 691u: goto L_0896EF24;
    case 692u: goto L_0896EF64;
    case 693u: goto L_0896EF70;
    case 694u: goto L_0896EF88;
    case 695u: goto L_0896EF98;
    case 696u: goto L_0896EFA4;
    case 697u: goto L_0896EFAC;
    case 698u: goto L_0896EFB0;
    case 699u: goto L_0896EFBC;
    case 700u: goto L_0896EFCC;
    case 701u: goto L_0896EFD0;
    case 702u: goto L_0896EFD8;
    case 703u: goto L_0896EFE0;
    case 704u: goto L_0896EFF0;
    case 705u: goto L_0896F00C;
    case 706u: goto L_0896F070;
    case 707u: goto L_0896F094;
    case 708u: goto L_0896F0A8;
    case 709u: goto L_0896F0B4;
    case 710u: goto L_0896F0DC;
    case 711u: goto L_0896F0F0;
    case 712u: goto L_0896F0F4;
    case 713u: goto L_0896F138;
    case 714u: goto L_0896F14C;
    case 715u: goto L_0896F154;
    case 716u: goto L_0896F15C;
    case 717u: goto L_0896F1A0;
    case 718u: goto L_0896F1AC;
    case 719u: goto L_0896F1B8;
    case 720u: goto L_0896F1CC;
    case 721u: goto L_0896F1D0;
    case 722u: goto L_0896F1FC;
    case 723u: goto L_0896F258;
    case 724u: goto L_0896F26C;
    case 725u: goto L_0896F274;
    case 726u: goto L_0896F27C;
    case 727u: goto L_0896F2C8;
    case 728u: goto L_0896F2D4;
    case 729u: goto L_0896F2E0;
    case 730u: goto L_0896F2F4;
    case 731u: goto L_0896F2F8;
    case 732u: goto L_0896F324;
    case 733u: goto L_0896F380;
    case 734u: goto L_0896F394;
    case 735u: goto L_0896F39C;
    case 736u: goto L_0896F3B0;
    case 737u: goto L_0896F3E0;
    case 738u: goto L_0896F3E8;
    case 739u: goto L_0896F3F0;
    case 740u: goto L_0896F450;
    case 741u: goto L_0896F468;
    case 742u: goto L_0896F480;
    case 743u: goto L_0896F494;
    case 744u: goto L_0896F4A0;
    case 745u: goto L_0896F4AC;
    case 746u: goto L_0896F4E4;
    case 747u: goto L_0896F4F8;
    case 748u: goto L_0896F540;
    case 749u: goto L_0896F54C;
    case 750u: goto L_0896F554;
    case 751u: goto L_0896F598;
    case 752u: goto L_0896F5E4;
    case 753u: goto L_0896F5F4;
    case 754u: goto L_0896F618;
    case 755u: goto L_0896F620;
    case 756u: goto L_0896F640;
    case 757u: goto L_0896F648;
    case 758u: goto L_0896F650;
    case 759u: goto L_0896F658;
    case 760u: goto L_0896F664;
    case 761u: goto L_0896F678;
    case 762u: goto L_0896F690;
    case 763u: goto L_0896F698;
    case 764u: goto L_0896F6A8;
    case 765u: goto L_0896F6C0;
    case 766u: goto L_0896F6CC;
    case 767u: goto L_0896F6D4;
    case 768u: goto L_0896F6DC;
    case 769u: goto L_0896F6E4;
    case 770u: goto L_0896F6E8;
    case 771u: goto L_0896F6FC;
    case 772u: goto L_0896F71C;
    case 773u: goto L_0896F740;
    case 774u: goto L_0896F74C;
    case 775u: goto L_0896F76C;
    case 776u: goto L_0896F778;
    case 777u: goto L_0896F790;
    case 778u: goto L_0896F7A8;
    case 779u: goto L_0896F7B4;
    case 780u: goto L_0896F7D8;
    case 781u: goto L_0896F7DC;
    case 782u: goto L_0896F804;
    case 783u: goto L_0896F820;
    case 784u: goto L_0896F824;
    case 785u: goto L_0896F84C;
    case 786u: goto L_0896F874;
    case 787u: goto L_0896F884;
    case 788u: goto L_0896F898;
    case 789u: goto L_0896F8A4;
    case 790u: goto L_0896F8AC;
    case 791u: goto L_0896F8B8;
    case 792u: goto L_0896F8C0;
    case 793u: goto L_0896F8C8;
    case 794u: goto L_0896F8CC;
    case 795u: goto L_0896F8DC;
    case 796u: goto L_0896F920;
    case 797u: goto L_0896F950;
    case 798u: goto L_0896F964;
    case 799u: goto L_0896F984;
    case 800u: goto L_0896F998;
    case 801u: goto L_0896F9B0;
    case 802u: goto L_0896F9C4;
    case 803u: goto L_0896F9D0;
    case 804u: goto L_0896F9E4;
    case 805u: goto L_0896F9EC;
    case 806u: goto L_0896F9FC;
    case 807u: goto L_0896FA10;
    case 808u: goto L_0896FA18;
    case 809u: goto L_0896FA28;
    case 810u: goto L_0896FA3C;
    case 811u: goto L_0896FA44;
    case 812u: goto L_0896FA54;
    case 813u: goto L_0896FA60;
    case 814u: goto L_0896FA68;
    case 815u: goto L_0896FA78;
    case 816u: goto L_0896FA8C;
    case 817u: goto L_0896FA98;
    case 818u: goto L_0896FAA0;
    case 819u: goto L_0896FAAC;
    case 820u: goto L_0896FAB4;
    case 821u: goto L_0896FABC;
    case 822u: goto L_0896FAC4;
    case 823u: goto L_0896FAD0;
    case 824u: goto L_0896FAD8;
    case 825u: goto L_0896FAE8;
    case 826u: goto L_0896FAFC;
    case 827u: goto L_0896FB08;
    case 828u: goto L_0896FB10;
    case 829u: goto L_0896FB24;
    case 830u: goto L_0896FB2C;
    case 831u: goto L_0896FB40;
    case 832u: goto L_0896FB48;
    case 833u: goto L_0896FB5C;
    case 834u: goto L_0896FB64;
    case 835u: goto L_0896FBA0;
    case 836u: goto L_0896FBAC;
    case 837u: goto L_0896FBB8;
    case 838u: goto L_0896FBC0;
    case 839u: goto L_0896FBC8;
    case 840u: goto L_0896FBD0;
    case 841u: goto L_0896FBD8;
    case 842u: goto L_0896FBE0;
    case 843u: goto L_0896FBE8;
    case 844u: goto L_0896FBF0;
    case 845u: goto L_0896FBF8;
    case 846u: goto L_0896FC00;
    case 847u: goto L_0896FC08;
    case 848u: goto L_0896FC10;
    case 849u: goto L_0896FC1C;
    case 850u: goto L_0896FC28;
    case 851u: goto L_0896FC30;
    case 852u: goto L_0896FC38;
    case 853u: goto L_0896FC40;
    case 854u: goto L_0896FC48;
    case 855u: goto L_0896FC50;
    case 856u: goto L_0896FC58;
    case 857u: goto L_0896FC60;
    case 858u: goto L_0896FC68;
    case 859u: goto L_0896FC6C;
    case 860u: goto L_0896FC74;
    case 861u: goto L_0896FCC8;
    case 862u: goto L_0896FCD4;
    case 863u: goto L_0896FCE8;
    case 864u: goto L_0896FCF8;
    case 865u: goto L_0896FD00;
    case 866u: goto L_0896FD14;
    case 867u: goto L_0896FD34;
    case 868u: goto L_0896FD44;
    case 869u: goto L_0896FD5C;
    case 870u: goto L_0896FD6C;
    case 871u: goto L_0896FD80;
    case 872u: goto L_0896FD98;
    case 873u: goto L_0896FDB8;
    case 874u: goto L_0896FDC0;
    case 875u: goto L_0896FDD0;
    case 876u: goto L_0896FDE8;
    case 877u: goto L_0896FDF8;
    case 878u: goto L_0896FE0C;
    case 879u: goto L_0896FE1C;
    case 880u: goto L_0896FE34;
    case 881u: goto L_0896FE44;
    case 882u: goto L_0896FE48;
    case 883u: goto L_0896FE60;
    case 884u: goto L_0896FE70;
    case 885u: goto L_0896FE7C;
    case 886u: goto L_0896FE8C;
    case 887u: goto L_0896FE98;
    case 888u: goto L_0896FEA0;
    case 889u: goto L_0896FEA4;
    case 890u: goto L_0896FEAC;
    case 891u: goto L_0896FEE4;
    case 892u: goto L_0896FEF4;
    case 893u: goto L_0896FF04;
    case 894u: goto L_0896FF10;
    case 895u: goto L_0896FF1C;
    case 896u: goto L_0896FF24;
    case 897u: goto L_0896FF28;
    case 898u: goto L_0896FF30;
    case 899u: goto L_0896FF90;
    case 900u: goto L_0896FFA8;
    case 901u: goto L_0896FFB4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_0896C000:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C014;
      }
      goto L_0896C008;
    }
L_0896C008:
    ctx.gpr[31] = (0x0896C010u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C010u) goto L_0896C010;
    return;
L_0896C010:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    goto L_0896C014;
L_0896C014:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C02Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C02Cu) goto L_0896C02C;
    return;
L_0896C02C:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[5] = (0u | 64u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896C05C;
      }
      goto L_0896C048;
    }
L_0896C048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896C08C;
      }
      goto L_0896C05C;
    }
L_0896C05C:
    ctx.gpr[31] = (0x0896C064u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 940u, 0x0885FF78u>(ctx, &aot_mem) && ctx.pc == 0x0896C064u) goto L_0896C064;
    return;
L_0896C064:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896C070u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 10u, 0x088603A0u>(ctx, &aot_mem) && ctx.pc == 0x0896C070u) goto L_0896C070;
    return;
L_0896C070:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C084u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C084u) goto L_0896C084;
    return;
L_0896C084:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C0A0;
      }
      goto L_0896C08C;
    }
L_0896C08C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C0A0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 943u, 0x0885FFE4u>(ctx, &aot_mem) && ctx.pc == 0x0896C0A0u) goto L_0896C0A0;
    return;
L_0896C0A0:
    ctx.gpr[31] = (0x0896C0A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C0A8u) goto L_0896C0A8;
    return;
L_0896C0A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C0CC;
      }
      goto L_0896C0B8;
    }
L_0896C0B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C0CC;
      }
      goto L_0896C0C4;
    }
L_0896C0C4:
    ctx.gpr[31] = (0x0896C0CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C0CCu) goto L_0896C0CC;
    return;
L_0896C0CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1548)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C188;
      }
      goto L_0896C0D8;
    }
L_0896C0D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1304)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1312)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1356)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1548)));
      if (branch_taken) {
          goto L_0896C134;
      }
      goto L_0896C11C;
    }
L_0896C11C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C138;
      }
      goto L_0896C12C;
    }
L_0896C12C:
    ctx.gpr[31] = (0x0896C134u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C134u) goto L_0896C134;
    return;
L_0896C134:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C138;
L_0896C138:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C150u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C150u) goto L_0896C150;
    return;
L_0896C150:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896C16Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896C16Cu) goto L_0896C16C;
    return;
L_0896C16C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C180u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C180u) goto L_0896C180;
    return;
L_0896C180:
    ctx.gpr[31] = (0x0896C188u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C188u) goto L_0896C188;
    return;
L_0896C188:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1552)));
      if (branch_taken) {
          goto L_0896C1AC;
      }
      goto L_0896C194;
    }
L_0896C194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C1B0;
      }
      goto L_0896C1A4;
    }
L_0896C1A4:
    ctx.gpr[31] = (0x0896C1ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C1ACu) goto L_0896C1AC;
    return;
L_0896C1AC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C1B0;
L_0896C1B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C1C8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C1C8u) goto L_0896C1C8;
    return;
L_0896C1C8:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17345)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C22C;
      }
      goto L_0896C1DC;
    }
L_0896C1DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1308)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(60)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[16];
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1368)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[17];
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896C22C;
L_0896C22C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0896C280;
      }
      goto L_0896C23C;
    }
L_0896C23C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1284)));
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
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896C278u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896C278u) goto L_0896C278;
    return;
L_0896C278:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C28C;
      }
      goto L_0896C280;
    }
L_0896C280:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1284)));
    ctx.gpr[31] = (0x0896C28Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x0896C28Cu) goto L_0896C28C;
    return;
L_0896C28C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C2A0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C2A0u) goto L_0896C2A0;
    return;
L_0896C2A0:
    ctx.gpr[31] = (0x0896C2A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C2A8u) goto L_0896C2A8;
    return;
L_0896C2A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1556)));
      if (branch_taken) {
          goto L_0896C2CC;
      }
      goto L_0896C2B4;
    }
L_0896C2B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C2D0;
      }
      goto L_0896C2C4;
    }
L_0896C2C4:
    ctx.gpr[31] = (0x0896C2CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C2CCu) goto L_0896C2CC;
    return;
L_0896C2CC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C2D0;
L_0896C2D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C2E8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C2E8u) goto L_0896C2E8;
    return;
L_0896C2E8:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17345)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C310;
      }
      goto L_0896C2FC;
    }
L_0896C2FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1548)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896C310;
      }
      goto L_0896C308;
    }
L_0896C308:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1304)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896C310;
L_0896C310:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1077)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0896C360;
      }
      goto L_0896C31C;
    }
L_0896C31C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1288)));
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
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896C358u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896C358u) goto L_0896C358;
    return;
L_0896C358:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C36C;
      }
      goto L_0896C360;
    }
L_0896C360:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1288)));
    ctx.gpr[31] = (0x0896C36Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x0896C36Cu) goto L_0896C36C;
    return;
L_0896C36C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C380u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C380u) goto L_0896C380;
    return;
L_0896C380:
    ctx.gpr[31] = (0x0896C388u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C388u) goto L_0896C388;
    return;
L_0896C388:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1540)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C48C;
      }
      goto L_0896C394;
    }
L_0896C394:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17345)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896C3B8;
      }
      goto L_0896C3A8;
    }
L_0896C3A8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(404));
    ctx.gpr[31] = (0x0896C3B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 380u, 0x08969CD0u>(ctx, &aot_mem) && ctx.pc == 0x0896C3B8u) goto L_0896C3B8;
    return;
L_0896C3B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1540)));
      if (branch_taken) {
          goto L_0896C3DC;
      }
      goto L_0896C3C4;
    }
L_0896C3C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C3E0;
      }
      goto L_0896C3D4;
    }
L_0896C3D4:
    ctx.gpr[31] = (0x0896C3DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C3DCu) goto L_0896C3DC;
    return;
L_0896C3DC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C3E0;
L_0896C3E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C3F8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C3F8u) goto L_0896C3F8;
    return;
L_0896C3F8:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1516)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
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
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(400)));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896C45Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x0896C45Cu) goto L_0896C45C;
    return;
L_0896C45C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1516)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1592)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[31] = (0x0896C470u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 925u, 0x0885FC3Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C470u) goto L_0896C470;
    return;
L_0896C470:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C484u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C484u) goto L_0896C484;
    return;
L_0896C484:
    ctx.gpr[31] = (0x0896C48Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C48Cu) goto L_0896C48C;
    return;
L_0896C48C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1564)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C510;
      }
      goto L_0896C498;
    }
L_0896C498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1564)));
      if (branch_taken) {
          goto L_0896C4BC;
      }
      goto L_0896C4A4;
    }
L_0896C4A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C4C0;
      }
      goto L_0896C4B4;
    }
L_0896C4B4:
    ctx.gpr[31] = (0x0896C4BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C4BCu) goto L_0896C4BC;
    return;
L_0896C4BC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C4C0;
L_0896C4C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C4D8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C4D8u) goto L_0896C4D8;
    return;
L_0896C4D8:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1596)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896C4F4u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896C4F4u) goto L_0896C4F4;
    return;
L_0896C4F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C508u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C508u) goto L_0896C508;
    return;
L_0896C508:
    ctx.gpr[31] = (0x0896C510u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C510u) goto L_0896C510;
    return;
L_0896C510:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1568)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C594;
      }
      goto L_0896C51C;
    }
L_0896C51C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1568)));
      if (branch_taken) {
          goto L_0896C540;
      }
      goto L_0896C528;
    }
L_0896C528:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C544;
      }
      goto L_0896C538;
    }
L_0896C538:
    ctx.gpr[31] = (0x0896C540u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C540u) goto L_0896C540;
    return;
L_0896C540:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C544;
L_0896C544:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C55Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C55Cu) goto L_0896C55C;
    return;
L_0896C55C:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1600)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896C578u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896C578u) goto L_0896C578;
    return;
L_0896C578:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C58Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C58Cu) goto L_0896C58C;
    return;
L_0896C58C:
    ctx.gpr[31] = (0x0896C594u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C594u) goto L_0896C594;
    return;
L_0896C594:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1572)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
        goto L_0896C61C;
    }
    goto L_0896C5A0;
L_0896C5A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1572)));
      if (branch_taken) {
          goto L_0896C5C4;
      }
      goto L_0896C5AC;
    }
L_0896C5AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0896C5C8;
      }
      goto L_0896C5BC;
    }
L_0896C5BC:
    ctx.gpr[31] = (0x0896C5C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C5C4u) goto L_0896C5C4;
    return;
L_0896C5C4:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_0896C5C8;
L_0896C5C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896C5E0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x0896C5E0u) goto L_0896C5E0;
    return;
L_0896C5E0:
    { const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1604)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896C5FCu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896C5FCu) goto L_0896C5FC;
    return;
L_0896C5FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x0896C610u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896C610u) goto L_0896C610;
    return;
L_0896C610:
    ctx.gpr[31] = (0x0896C618u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896C618u) goto L_0896C618;
    return;
L_0896C618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    goto L_0896C61C;
L_0896C61C:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C63C;
      }
      goto L_0896C628;
    }
L_0896C628:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C63C;
      }
      goto L_0896C634;
    }
L_0896C634:
    ctx.gpr[31] = (0x0896C63Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896C63Cu) goto L_0896C63C;
    return;
L_0896C63C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(496));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896C67C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 496u);
    ctx.gpr[8] = (0u | 64u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_0896CA78;
      }
      goto L_0896C6C0;
    }
L_0896C6C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C78C;
      }
      goto L_0896C6CC;
    }
L_0896C6CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(620))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0896C78C;
      }
      goto L_0896C6D8;
    }
L_0896C6D8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (2203u << 16u);
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20352));
      if (branch_taken) {
          goto L_0896C728;
      }
      goto L_0896C6EC;
    }
L_0896C6EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C704;
    }
    goto L_0896C6F8;
L_0896C6F8:
    ctx.gpr[31] = (0x0896C700u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C700u) goto L_0896C700;
    return;
L_0896C700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C704;
L_0896C704:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896C714u);
    ctx.gpr[7] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C714u) goto L_0896C714;
    return;
L_0896C714:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C720u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C720u) goto L_0896C720;
    return;
L_0896C720:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C75C;
      }
      goto L_0896C728;
    }
L_0896C728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C740;
    }
    goto L_0896C734;
L_0896C734:
    ctx.gpr[31] = (0x0896C73Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C73Cu) goto L_0896C73C;
    return;
L_0896C73C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C740;
L_0896C740:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896C750u);
    ctx.gpr[7] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C750u) goto L_0896C750;
    return;
L_0896C750:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C75Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C75Cu) goto L_0896C75C;
    return;
L_0896C75C:
    ctx.gpr[31] = (0x0896C764u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896C764u) goto L_0896C764;
    return;
L_0896C764:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896C774u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896C774u) goto L_0896C774;
    return;
L_0896C774:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0896D074;
      }
      goto L_0896C78C;
    }
L_0896C78C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896C804;
      }
      goto L_0896C79C;
    }
L_0896C79C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_0896C7B4;
      }
      goto L_0896C7AC;
    }
L_0896C7AC:
    ctx.gpr[31] = (0x0896C7B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C7B4u) goto L_0896C7B4;
    return;
L_0896C7B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (16576u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x0896C7D0u);
    ctx.gpr[7] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C7D0u) goto L_0896C7D0;
    return;
L_0896C7D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C7DCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C7DCu) goto L_0896C7DC;
    return;
L_0896C7DC:
    ctx.gpr[31] = (0x0896C7E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896C7E4u) goto L_0896C7E4;
    return;
L_0896C7E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0896C7F4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896C7F4u) goto L_0896C7F4;
    return;
L_0896C7F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0896D074;
      }
      goto L_0896C804;
    }
L_0896C804:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_0896C934;
      }
      goto L_0896C824;
    }
L_0896C824:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (48896u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_0896C934;
      }
      goto L_0896C840;
    }
L_0896C840:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896C934;
      }
      goto L_0896C854;
    }
L_0896C854:
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_0896C86C;
      }
      goto L_0896C860;
    }
L_0896C860:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0896C8C0;
      }
      goto L_0896C86C;
    }
L_0896C86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C884;
    }
    goto L_0896C878;
L_0896C878:
    ctx.gpr[31] = (0x0896C880u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C880u) goto L_0896C880;
    return;
L_0896C880:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C884;
L_0896C884:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896C898u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 340u, 0x08A59894u>(ctx, &aot_mem) && ctx.pc == 0x0896C898u) goto L_0896C898;
    return;
L_0896C898:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0896C8ACu);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C8ACu) goto L_0896C8AC;
    return;
L_0896C8AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C8B8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C8B8u) goto L_0896C8B8;
    return;
L_0896C8B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896C90C;
      }
      goto L_0896C8C0;
    }
L_0896C8C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C8D8;
    }
    goto L_0896C8CC;
L_0896C8CC:
    ctx.gpr[31] = (0x0896C8D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C8D4u) goto L_0896C8D4;
    return;
L_0896C8D4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C8D8;
L_0896C8D8:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896C8ECu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 340u, 0x08A59894u>(ctx, &aot_mem) && ctx.pc == 0x0896C8ECu) goto L_0896C8EC;
    return;
L_0896C8EC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0896C900u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C900u) goto L_0896C900;
    return;
L_0896C900:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C90Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C90Cu) goto L_0896C90C;
    return;
L_0896C90C:
    ctx.gpr[31] = (0x0896C914u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896C914u) goto L_0896C914;
    return;
L_0896C914:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0896C924u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896C924u) goto L_0896C924;
    return;
L_0896C924:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0896D074;
      }
      goto L_0896C934;
    }
L_0896C934:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_0896C944;
      }
      goto L_0896C93C;
    }
L_0896C93C:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0896C9D0;
      }
      goto L_0896C944;
    }
L_0896C944:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896C994;
      }
      goto L_0896C958;
    }
L_0896C958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C970;
    }
    goto L_0896C964;
L_0896C964:
    ctx.gpr[31] = (0x0896C96Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C96Cu) goto L_0896C96C;
    return;
L_0896C96C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C970;
L_0896C970:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896C980u);
    ctx.gpr[7] = (0u | 114u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C980u) goto L_0896C980;
    return;
L_0896C980:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C98Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C98Cu) goto L_0896C98C;
    return;
L_0896C98C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CA54;
      }
      goto L_0896C994;
    }
L_0896C994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C9AC;
    }
    goto L_0896C9A0;
L_0896C9A0:
    ctx.gpr[31] = (0x0896C9A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C9A8u) goto L_0896C9A8;
    return;
L_0896C9A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C9AC;
L_0896C9AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896C9BCu);
    ctx.gpr[7] = (0u | 116u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896C9BCu) goto L_0896C9BC;
    return;
L_0896C9BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896C9C8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896C9C8u) goto L_0896C9C8;
    return;
L_0896C9C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CA54;
      }
      goto L_0896C9D0;
    }
L_0896C9D0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896CA20;
      }
      goto L_0896C9E4;
    }
L_0896C9E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896C9FC;
    }
    goto L_0896C9F0;
L_0896C9F0:
    ctx.gpr[31] = (0x0896C9F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896C9F8u) goto L_0896C9F8;
    return;
L_0896C9F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896C9FC;
L_0896C9FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896CA0Cu);
    ctx.gpr[7] = (0u | 115u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CA0Cu) goto L_0896CA0C;
    return;
L_0896CA0C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CA18u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CA18u) goto L_0896CA18;
    return;
L_0896CA18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CA54;
      }
      goto L_0896CA20;
    }
L_0896CA20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CA38;
    }
    goto L_0896CA2C;
L_0896CA2C:
    ctx.gpr[31] = (0x0896CA34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CA34u) goto L_0896CA34;
    return;
L_0896CA34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CA38;
L_0896CA38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896CA48u);
    ctx.gpr[7] = (0u | 117u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CA48u) goto L_0896CA48;
    return;
L_0896CA48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CA54u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CA54u) goto L_0896CA54;
    return;
L_0896CA54:
    ctx.gpr[31] = (0x0896CA5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896CA5Cu) goto L_0896CA5C;
    return;
L_0896CA5C:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CA70u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12824));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CA70u) goto L_0896CA70;
    return;
L_0896CA70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D074;
      }
      goto L_0896CA78;
    }
L_0896CA78:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CB8C;
      }
      goto L_0896CA88;
    }
L_0896CA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CB24;
      }
      goto L_0896CA94;
    }
L_0896CA94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (0u | 55u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CB14;
      }
      goto L_0896CAAC;
    }
L_0896CAAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896CB14;
      }
      goto L_0896CAC4;
    }
L_0896CAC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_0896CADC;
      }
      goto L_0896CAD4;
    }
L_0896CAD4:
    ctx.gpr[31] = (0x0896CADCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CADCu) goto L_0896CADC;
    return;
L_0896CADC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (16576u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x0896CAF8u);
    ctx.gpr[7] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CAF8u) goto L_0896CAF8;
    return;
L_0896CAF8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(780), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0896CB0Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CB0Cu) goto L_0896CB0C;
    return;
L_0896CB0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CB14;
    }
L_0896CB14:
    ctx.gpr[31] = (0x0896CB1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CB1Cu) goto L_0896CB1C;
    return;
L_0896CB1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CB24;
    }
L_0896CB24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_0896CB3C;
      }
      goto L_0896CB34;
    }
L_0896CB34:
    ctx.gpr[31] = (0x0896CB3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CB3Cu) goto L_0896CB3C;
    return;
L_0896CB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (16576u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x0896CB58u);
    ctx.gpr[7] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CB58u) goto L_0896CB58;
    return;
L_0896CB58:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CB64u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CB64u) goto L_0896CB64;
    return;
L_0896CB64:
    ctx.gpr[31] = (0x0896CB6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896CB6Cu) goto L_0896CB6C;
    return;
L_0896CB6C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0896CB7Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CB7Cu) goto L_0896CB7C;
    return;
L_0896CB7C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CB8C;
    }
L_0896CB8C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_0896CBA0;
      }
      goto L_0896CB98;
    }
L_0896CB98:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CDF4;
      }
      goto L_0896CBA0;
    }
L_0896CBA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CD28;
      }
      goto L_0896CBAC;
    }
L_0896CBAC:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (15948u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896CC40;
      }
      goto L_0896CBE0;
    }
L_0896CBE0:
    ctx.gpr[31] = (0x0896CBE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CBE8u) goto L_0896CBE8;
    return;
L_0896CBE8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CC08;
      }
      goto L_0896CBF8;
    }
L_0896CBF8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CC24;
      }
      goto L_0896CC08;
    }
L_0896CC08:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 31u);
    ctx.gpr[31] = (0x0896CC1Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x0896CC1Cu) goto L_0896CC1C;
    return;
L_0896CC1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CC38;
      }
      goto L_0896CC24;
    }
L_0896CC24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 29u);
    ctx.gpr[31] = (0x0896CC38u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x0896CC38u) goto L_0896CC38;
    return;
L_0896CC38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D118;
      }
      goto L_0896CC40;
    }
L_0896CC40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (0u | 55u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2228));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896CD18;
      }
      goto L_0896CC58;
    }
L_0896CC58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896CD18;
      }
      goto L_0896CC70;
    }
L_0896CC70:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20352));
      if (branch_taken) {
          goto L_0896CCBC;
      }
      goto L_0896CC80;
    }
L_0896CC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CC98;
    }
    goto L_0896CC8C;
L_0896CC8C:
    ctx.gpr[31] = (0x0896CC94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CC94u) goto L_0896CC94;
    return;
L_0896CC94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CC98;
L_0896CC98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896CCA8u);
    ctx.gpr[7] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CCA8u) goto L_0896CCA8;
    return;
L_0896CCA8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CCB4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CCB4u) goto L_0896CCB4;
    return;
L_0896CCB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CCF0;
      }
      goto L_0896CCBC;
    }
L_0896CCBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CCD4;
    }
    goto L_0896CCC8;
L_0896CCC8:
    ctx.gpr[31] = (0x0896CCD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CCD0u) goto L_0896CCD0;
    return;
L_0896CCD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CCD4;
L_0896CCD4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896CCE4u);
    ctx.gpr[7] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CCE4u) goto L_0896CCE4;
    return;
L_0896CCE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CCF0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CCF0u) goto L_0896CCF0;
    return;
L_0896CCF0:
    ctx.gpr[31] = (0x0896CCF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896CCF8u) goto L_0896CCF8;
    return;
L_0896CCF8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896CD08u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CD08u) goto L_0896CD08;
    return;
L_0896CD08:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CD18;
    }
L_0896CD18:
    ctx.gpr[31] = (0x0896CD20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CD20u) goto L_0896CD20;
    return;
L_0896CD20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CD28;
    }
L_0896CD28:
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_0896CD88;
      }
      goto L_0896CD34;
    }
L_0896CD34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CD4C;
    }
    goto L_0896CD40;
L_0896CD40:
    ctx.gpr[31] = (0x0896CD48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CD48u) goto L_0896CD48;
    return;
L_0896CD48:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CD4C;
L_0896CD4C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896CD60u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 340u, 0x08A59894u>(ctx, &aot_mem) && ctx.pc == 0x0896CD60u) goto L_0896CD60;
    return;
L_0896CD60:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0896CD74u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CD74u) goto L_0896CD74;
    return;
L_0896CD74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CD80u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CD80u) goto L_0896CD80;
    return;
L_0896CD80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CDD4;
      }
      goto L_0896CD88;
    }
L_0896CD88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CDA0;
    }
    goto L_0896CD94;
L_0896CD94:
    ctx.gpr[31] = (0x0896CD9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CD9Cu) goto L_0896CD9C;
    return;
L_0896CD9C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CDA0;
L_0896CDA0:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896CDB4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 340u, 0x08A59894u>(ctx, &aot_mem) && ctx.pc == 0x0896CDB4u) goto L_0896CDB4;
    return;
L_0896CDB4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0896CDC8u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CDC8u) goto L_0896CDC8;
    return;
L_0896CDC8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CDD4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CDD4u) goto L_0896CDD4;
    return;
L_0896CDD4:
    ctx.gpr[31] = (0x0896CDDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896CDDCu) goto L_0896CDDC;
    return;
L_0896CDDC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0896CDECu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CDECu) goto L_0896CDEC;
    return;
L_0896CDEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CDF4;
    }
L_0896CDF4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896CE00u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CE00u) goto L_0896CE00;
    return;
L_0896CE00:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CFA0;
      }
      goto L_0896CE08;
    }
L_0896CE08:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896CE9C;
      }
      goto L_0896CE3C;
    }
L_0896CE3C:
    ctx.gpr[31] = (0x0896CE44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CE44u) goto L_0896CE44;
    return;
L_0896CE44:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CE64;
      }
      goto L_0896CE54;
    }
L_0896CE54:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896CE80;
      }
      goto L_0896CE64;
    }
L_0896CE64:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 31u);
    ctx.gpr[31] = (0x0896CE78u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x0896CE78u) goto L_0896CE78;
    return;
L_0896CE78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CE94;
      }
      goto L_0896CE80;
    }
L_0896CE80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 29u);
    ctx.gpr[31] = (0x0896CE94u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x0896CE94u) goto L_0896CE94;
    return;
L_0896CE94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D118;
      }
      goto L_0896CE9C;
    }
L_0896CE9C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896CEA8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CEA8u) goto L_0896CEA8;
    return;
L_0896CEA8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0896CF90;
      }
      goto L_0896CEBC;
    }
L_0896CEBC:
    ctx.gpr[31] = (0x0896CEC4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CEC4u) goto L_0896CEC4;
    return;
L_0896CEC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896CF90;
      }
      goto L_0896CED8;
    }
L_0896CED8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (2203u << 16u);
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20352));
      if (branch_taken) {
          goto L_0896CF28;
      }
      goto L_0896CEEC;
    }
L_0896CEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CF04;
    }
    goto L_0896CEF8;
L_0896CEF8:
    ctx.gpr[31] = (0x0896CF00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CF00u) goto L_0896CF00;
    return;
L_0896CF00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CF04;
L_0896CF04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896CF14u);
    ctx.gpr[7] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CF14u) goto L_0896CF14;
    return;
L_0896CF14:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CF20u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CF20u) goto L_0896CF20;
    return;
L_0896CF20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896CF5C;
      }
      goto L_0896CF28;
    }
L_0896CF28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CF40;
    }
    goto L_0896CF34;
L_0896CF34:
    ctx.gpr[31] = (0x0896CF3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CF3Cu) goto L_0896CF3C;
    return;
L_0896CF3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CF40;
L_0896CF40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0896CF50u);
    ctx.gpr[7] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CF50u) goto L_0896CF50;
    return;
L_0896CF50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CF5Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CF5Cu) goto L_0896CF5C;
    return;
L_0896CF5C:
    ctx.gpr[31] = (0x0896CF64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896CF64u) goto L_0896CF64;
    return;
L_0896CF64:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896CF74u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CF74u) goto L_0896CF74;
    return;
L_0896CF74:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896CF80u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CF80u) goto L_0896CF80;
    return;
L_0896CF80:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CF90;
    }
L_0896CF90:
    ctx.gpr[31] = (0x0896CF98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x0896CF98u) goto L_0896CF98;
    return;
L_0896CF98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D068;
      }
      goto L_0896CFA0;
    }
L_0896CFA0:
    ctx.gpr[20] = (2203u << 16u);
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_0896D004;
      }
      goto L_0896CFB0;
    }
L_0896CFB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896CFC8;
    }
    goto L_0896CFBC;
L_0896CFBC:
    ctx.gpr[31] = (0x0896CFC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896CFC4u) goto L_0896CFC4;
    return;
L_0896CFC4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896CFC8;
L_0896CFC8:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896CFDCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 340u, 0x08A59894u>(ctx, &aot_mem) && ctx.pc == 0x0896CFDCu) goto L_0896CFDC;
    return;
L_0896CFDC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0896CFF0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896CFF0u) goto L_0896CFF0;
    return;
L_0896CFF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896CFFCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896CFFCu) goto L_0896CFFC;
    return;
L_0896CFFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D050;
      }
      goto L_0896D004;
    }
L_0896D004:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0896D01C;
    }
    goto L_0896D010;
L_0896D010:
    ctx.gpr[31] = (0x0896D018u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0896D018u) goto L_0896D018;
    return;
L_0896D018:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0896D01C;
L_0896D01C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896D030u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 340u, 0x08A59894u>(ctx, &aot_mem) && ctx.pc == 0x0896D030u) goto L_0896D030;
    return;
L_0896D030:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0896D044u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D044u) goto L_0896D044;
    return;
L_0896D044:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896D050u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x0896D050u) goto L_0896D050;
    return;
L_0896D050:
    ctx.gpr[31] = (0x0896D058u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0896D058u) goto L_0896D058;
    return;
L_0896D058:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0896D068u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0896D068u) goto L_0896D068;
    return;
L_0896D068:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0896D074;
L_0896D074:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D118;
      }
      goto L_0896D07C;
    }
L_0896D07C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896D090u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 610u, 0x089AE82Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D090u) goto L_0896D090;
    return;
L_0896D090:
    ctx.gpr[31] = (0x0896D098u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D098u) goto L_0896D098;
    return;
L_0896D098:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[19] = (0u | 6u);
      if (branch_taken) {
          goto L_0896D0AC;
      }
      goto L_0896D0A0;
    }
L_0896D0A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0896D0ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 175u, 0x089B495Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D0ACu) goto L_0896D0AC;
    return;
L_0896D0AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_0896D0DC;
      }
      goto L_0896D0B8;
    }
L_0896D0B8:
    ctx.gpr[31] = (0x0896D0C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D0C0u) goto L_0896D0C0;
    return;
L_0896D0C0:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_0896D0DC;
      }
      goto L_0896D0C8;
    }
L_0896D0C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_0896D0DC;
      }
      goto L_0896D0D4;
    }
L_0896D0D4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2301), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0896D0DC;
L_0896D0DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0896D118;
      }
      goto L_0896D0E8;
    }
L_0896D0E8:
    ctx.gpr[31] = (0x0896D0F0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D0F0u) goto L_0896D0F0;
    return;
L_0896D0F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D118;
      }
      goto L_0896D0F8;
    }
L_0896D0F8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896D104u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D104u) goto L_0896D104;
    return;
L_0896D104:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 11u);
    ctx.gpr[31] = (0x0896D118u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 610u, 0x089AE82Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D118u) goto L_0896D118;
    return;
L_0896D118:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D140:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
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
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_target_raw);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<7u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_0896D168:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340), 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17330), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17324), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17320), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17316), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17312), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17308), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17304), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17300), 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17296), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17292), 0u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2247u << 16u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17332), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15728));
    goto L_0896D1CC;
L_0896D1CC:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_0896D1D4;
L_0896D1D4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_0896D1D4;
      }
      goto L_0896D1E8;
    }
L_0896D1E8:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896D1CC;
      }
      goto L_0896D1F8;
    }
L_0896D1F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[31] = (0x0896D208u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 565u, 0x08A062B0u>(ctx, &aot_mem) && ctx.pc == 0x0896D208u) goto L_0896D208;
    return;
L_0896D208:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344), ctx.gpr[2]);
      if (branch_taken) {
          goto L_0896D224;
      }
      goto L_0896D214;
    }
L_0896D214:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896D224u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 569u, 0x08A062F0u>(ctx, &aot_mem) && ctx.pc == 0x0896D224u) goto L_0896D224;
    return;
L_0896D224:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0896D260;
      }
      goto L_0896D24C;
    }
L_0896D24C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x0896D258u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 567u, 0x08A062D0u>(ctx, &aot_mem) && ctx.pc == 0x0896D258u) goto L_0896D258;
    return;
L_0896D258:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-5));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344), ctx.gpr[4]);
    goto L_0896D260;
L_0896D260:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D26C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9248), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[17] = (2246u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1988), 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1992), 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    goto L_0896D2A8;
L_0896D2A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D2BC;
      }
      goto L_0896D2B4;
    }
L_0896D2B4:
    ctx.gpr[31] = (0x0896D2BCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 623u, 0x08B36B70u>(ctx, &aot_mem) && ctx.pc == 0x0896D2BCu) goto L_0896D2BC;
    return;
L_0896D2BC:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896D2A8;
      }
      goto L_0896D2CC;
    }
L_0896D2CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896D3A0;
      }
      goto L_0896D2E0;
    }
L_0896D2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17288)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(32) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17288), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0896D2FC;
      }
      goto L_0896D2F4;
    }
L_0896D2F4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17288), 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_0896D2FC;
L_0896D2FC:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896D3A0;
      }
      goto L_0896D320;
    }
L_0896D320:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
        goto L_0896D348;
    }
    goto L_0896D348;
L_0896D348:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896D388;
      }
      goto L_0896D358;
    }
L_0896D358:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
        goto L_0896D378;
    }
    goto L_0896D378;
L_0896D378:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896D398;
      }
      goto L_0896D388;
    }
L_0896D388:
    ctx.gpr[31] = (0x0896D390u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 273u, 0x08B3545Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D390u) goto L_0896D390;
    return;
L_0896D390:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D3A0;
      }
      goto L_0896D398;
    }
L_0896D398:
    ctx.gpr[31] = (0x0896D3A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 295u, 0x08B355F8u>(ctx, &aot_mem) && ctx.pc == 0x0896D3A0u) goto L_0896D3A0;
    return;
L_0896D3A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D3BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (2246u << 16u);
      if (branch_taken) {
          goto L_0896D414;
      }
      goto L_0896D3E0;
    }
L_0896D3E0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18800));
    goto L_0896D3E4;
L_0896D3E4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(168)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896D400;
      }
      goto L_0896D3F0;
    }
L_0896D3F0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[31] = (0x0896D3FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0896F598;
L_0896D3FC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(168), static_cast<std::uint8_t>(ctx.gpr[2]));
    goto L_0896D400;
L_0896D400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896D3E4;
      }
      goto L_0896D414;
    }
L_0896D414:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D428:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D460:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D688;
      }
      goto L_0896D48C;
    }
L_0896D48C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D688;
      }
      goto L_0896D49C;
    }
L_0896D49C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(9232));
      if (branch_taken) {
          goto L_0896D4B0;
      }
      goto L_0896D4A8;
    }
L_0896D4A8:
    ctx.gpr[31] = (0x0896D4B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0896D4B0u) goto L_0896D4B0;
    return;
L_0896D4B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6849), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x0896D4C4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0896D4C4u) goto L_0896D4C4;
    return;
L_0896D4C4:
    ctx.gpr[31] = (0x0896D4CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D4CCu) goto L_0896D4CC;
    return;
L_0896D4CC:
    ctx.gpr[31] = (0x0896D4D4u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x0896D4D4u) goto L_0896D4D4;
    return;
L_0896D4D4:
    ctx.gpr[4] = (0u | 27u);
    ctx.gpr[5] = (0u | 89u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 130u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x0896D4FCu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0896D4FCu) goto L_0896D4FC;
    return;
L_0896D4FC:
    ctx.gpr[5] = (17385u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (16720u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x0896D524u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x0896D524u) goto L_0896D524;
    return;
L_0896D524:
    ctx.gpr[31] = (0x0896D52Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x0896D52Cu) goto L_0896D52C;
    return;
L_0896D52C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9244)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0896D5B4;
      }
      goto L_0896D538;
    }
L_0896D538:
    ctx.gpr[17] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-7184));
      if (branch_taken) {
          goto L_0896D570;
      }
      goto L_0896D544;
    }
L_0896D544:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0896D550u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D550u) goto L_0896D550;
    return;
L_0896D550:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D568;
      }
      goto L_0896D55C;
    }
L_0896D55C:
    ctx.gpr[31] = (0x0896D564u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0896D564u) goto L_0896D564;
    return;
L_0896D564:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_0896D568;
L_0896D568:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0896D570;
L_0896D570:
    ctx.gpr[31] = (0x0896D578u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0896D578u) goto L_0896D578;
    return;
L_0896D578:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9240)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9244)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0896D59Cu);
    ctx.gpr[11] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 564u, 0x08ABB0B8u>(ctx, &aot_mem) && ctx.pc == 0x0896D59Cu) goto L_0896D59C;
    return;
L_0896D59C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0896D5ACu);
    ctx.gpr[6] = (0u | 140u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0896D5ACu) goto L_0896D5AC;
    return;
L_0896D5AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D688;
      }
      goto L_0896D5B4;
    }
L_0896D5B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9240)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_0896D63C;
      }
      goto L_0896D5C0;
    }
L_0896D5C0:
    ctx.gpr[17] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-7184));
      if (branch_taken) {
          goto L_0896D5F8;
      }
      goto L_0896D5CC;
    }
L_0896D5CC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0896D5D8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D5D8u) goto L_0896D5D8;
    return;
L_0896D5D8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D5F0;
      }
      goto L_0896D5E4;
    }
L_0896D5E4:
    ctx.gpr[31] = (0x0896D5ECu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0896D5ECu) goto L_0896D5EC;
    return;
L_0896D5EC:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_0896D5F0;
L_0896D5F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0896D5F8;
L_0896D5F8:
    ctx.gpr[31] = (0x0896D600u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0896D600u) goto L_0896D600;
    return;
L_0896D600:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9240)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0896D624u);
    ctx.gpr[11] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 564u, 0x08ABB0B8u>(ctx, &aot_mem) && ctx.pc == 0x0896D624u) goto L_0896D624;
    return;
L_0896D624:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0896D634u);
    ctx.gpr[6] = (0u | 140u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0896D634u) goto L_0896D634;
    return;
L_0896D634:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D688;
      }
      goto L_0896D63C;
    }
L_0896D63C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896D670;
      }
      goto L_0896D644;
    }
L_0896D644:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0896D650u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0896D650u) goto L_0896D650;
    return;
L_0896D650:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D668;
      }
      goto L_0896D65C;
    }
L_0896D65C:
    ctx.gpr[31] = (0x0896D664u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0896D664u) goto L_0896D664;
    return;
L_0896D664:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_0896D668;
L_0896D668:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0896D670;
L_0896D670:
    ctx.gpr[31] = (0x0896D678u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0896D678u) goto L_0896D678;
    return;
L_0896D678:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0896D688u);
    ctx.gpr[6] = (0u | 170u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0896D688u) goto L_0896D688;
    return;
L_0896D688:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D6A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] << 7u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(171), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0896D710;
      }
      goto L_0896D6EC;
    }
L_0896D6EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D70C;
      }
      goto L_0896D6F8;
    }
L_0896D6F8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0896D70C;
      }
      goto L_0896D700;
    }
L_0896D700:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x0896D70Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x0896D70Cu) goto L_0896D70C;
    return;
L_0896D70C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    goto L_0896D710;
L_0896D710:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D720:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(169)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D750:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(62)));
    ctx.gpr[2] = (ctx.gpr[4] ^ 5u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D788:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(61)));
    ctx.gpr[6] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896D848;
      }
      goto L_0896D7C0;
    }
L_0896D7C0:
    ctx.gpr[6] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 7u);
      if (branch_taken) {
          goto L_0896D824;
      }
      goto L_0896D7CC;
    }
L_0896D7CC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 6u);
      if (branch_taken) {
          goto L_0896D800;
      }
      goto L_0896D7D4;
    }
L_0896D7D4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896D86C;
      }
      goto L_0896D7DC;
    }
L_0896D7DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17312)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D7F8;
      }
      goto L_0896D7F4;
    }
L_0896D7F4:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896D7F8;
L_0896D7F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D86C;
      }
      goto L_0896D800;
    }
L_0896D800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17308)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D81C;
      }
      goto L_0896D818;
    }
L_0896D818:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896D81C;
L_0896D81C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D86C;
      }
      goto L_0896D824;
    }
L_0896D824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17304)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D840;
      }
      goto L_0896D83C;
    }
L_0896D83C:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896D840;
L_0896D840:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D86C;
      }
      goto L_0896D848;
    }
L_0896D848:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17300)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D864;
      }
      goto L_0896D860;
    }
L_0896D860:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896D864;
L_0896D864:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896D86C;
      }
      goto L_0896D86C;
    }
L_0896D86C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D874:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(62)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_0896D8B4;
      }
      goto L_0896D8AC;
    }
L_0896D8AC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896D8BC;
      }
      goto L_0896D8B4;
    }
L_0896D8B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896D8C0;
      }
      goto L_0896D8BC;
    }
L_0896D8BC:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896D8C0;
L_0896D8C0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D8C8:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(62)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896D904;
      }
      goto L_0896D8FC;
    }
L_0896D8FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896D908;
      }
      goto L_0896D904;
    }
L_0896D904:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896D908;
L_0896D908:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D910:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(65)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(65), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D944:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(77)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896D9E8;
      }
      goto L_0896D980;
    }
L_0896D980:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(144)));
    ctx.gpr[7] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[7] = (0u | 1u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (15820u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(144));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(140));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896D9E0;
      }
      goto L_0896D9D8;
    }
L_0896D9D8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0896D9E0;
      }
      goto L_0896D9E0;
    }
L_0896D9E0:
    ctx.gpr[31] = (0x0896D9E8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x0896D9E8u) goto L_0896D9E8;
    return;
L_0896D9E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896D9F4:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18800));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DA28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[6] = (2246u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896DA60u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 657u, 0x08B33264u>(ctx, &aot_mem) && ctx.pc == 0x0896DA60u) goto L_0896DA60;
    return;
L_0896DA60:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DA6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17296)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896DA80;
      }
      goto L_0896DA78;
    }
L_0896DA78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896DA84;
      }
      goto L_0896DA80;
    }
L_0896DA80:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896DA84;
L_0896DA84:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DA8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DBB0;
      }
      goto L_0896DAB0;
    }
L_0896DAB0:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    goto L_0896DAB4;
L_0896DAB4:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(21) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DB50;
      }
      goto L_0896DAE0;
    }
L_0896DAE0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7560)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DAF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DBA0;
      }
      goto L_0896DB00;
    }
L_0896DB00:
    ctx.gpr[4] = (ctx.gpr[16] << 7u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (16128u << 16u);
    ctx.gpr[31] = (0x0896DB38u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 354u, 0x08B35AD8u>(ctx, &aot_mem) && ctx.pc == 0x0896DB38u) goto L_0896DB38;
    return;
L_0896DB38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DB48;
      }
      goto L_0896DB40;
    }
L_0896DB40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DBA0;
      }
      goto L_0896DB48;
    }
L_0896DB48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896DBB4;
      }
      goto L_0896DB50;
    }
L_0896DB50:
    ctx.gpr[4] = (ctx.gpr[16] << 7u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (16128u << 16u);
    ctx.gpr[31] = (0x0896DB88u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 354u, 0x08B35AD8u>(ctx, &aot_mem) && ctx.pc == 0x0896DB88u) goto L_0896DB88;
    return;
L_0896DB88:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DB98;
      }
      goto L_0896DB90;
    }
L_0896DB90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DBA0;
      }
      goto L_0896DB98;
    }
L_0896DB98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896DBB4;
      }
      goto L_0896DBA0;
    }
L_0896DBA0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_0896DAB4;
      }
      goto L_0896DBB0;
    }
L_0896DBB0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896DBB4;
L_0896DBB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DBC8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9248)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DBD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[7] << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 16u));
    ctx.gpr[19] = (ctx.gpr[6] & 65535u);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0896DC1C;
      }
      goto L_0896DC14;
    }
L_0896DC14:
    ctx.gpr[31] = (0x0896DC1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0896DC1Cu) goto L_0896DC1C;
    return;
L_0896DC1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(538));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DC58;
      }
      goto L_0896DC38;
    }
L_0896DC38:
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(9232));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896DC48u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x0896DC48u) goto L_0896DC48;
    return;
L_0896DC48:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DC80;
      }
      goto L_0896DC50;
    }
L_0896DC50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
      if (branch_taken) {
          goto L_0896DC60;
      }
      goto L_0896DC58;
    }
L_0896DC58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DD34;
      }
      goto L_0896DC60;
    }
L_0896DC60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340)));
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DC80;
      }
      goto L_0896DC70;
    }
L_0896DC70:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336)));
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DD0C;
      }
      goto L_0896DC80;
    }
L_0896DC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0896DCB8;
    }
    goto L_0896DC8C;
L_0896DC8C:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x0896DC98u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0896DC98u) goto L_0896DC98;
    return;
L_0896DC98:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DCB0;
      }
      goto L_0896DCA4;
    }
L_0896DCA4:
    ctx.gpr[31] = (0x0896DCACu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0896DCACu) goto L_0896DCAC;
    return;
L_0896DCAC:
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_0896DCB0;
L_0896DCB0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0896DCB8;
L_0896DCB8:
    ctx.gpr[31] = (0x0896DCC0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0896DCC0u) goto L_0896DCC0;
    return;
L_0896DCC0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0896DCE4u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x0896DCE4u) goto L_0896DCE4;
    return;
L_0896DCE4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896DCF0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x0896DCF0u) goto L_0896DCF0;
    return;
L_0896DCF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9240), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9244), ctx.gpr[18]);
      if (branch_taken) {
          goto L_0896DD34;
      }
      goto L_0896DD0C;
    }
L_0896DD0C:
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(501) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DD34;
      }
      goto L_0896DD1C;
    }
L_0896DD1C:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-500));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9240), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9244), ctx.gpr[18]);
    goto L_0896DD34;
L_0896DD34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DD5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2246u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    goto L_0896DD78;
L_0896DD78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DD8C;
      }
      goto L_0896DD84;
    }
L_0896DD84:
    ctx.gpr[31] = (0x0896DD8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 734u, 0x08B372CCu>(ctx, &aot_mem) && ctx.pc == 0x0896DD8Cu) goto L_0896DD8C;
    return;
L_0896DD8C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896DD78;
      }
      goto L_0896DD9C;
    }
L_0896DD9C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340), 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DDB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DDC8;
    }
L_0896DDC8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DDD4;
    }
L_0896DDD4:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(88)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DDE0;
    }
L_0896DDE0:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(90)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DDEC;
    }
L_0896DDEC:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DDF8;
    }
L_0896DDF8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(94)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE04;
    }
L_0896DE04:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE10;
    }
L_0896DE10:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(98)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE1C;
    }
L_0896DE1C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE28;
    }
L_0896DE28:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(102)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE34;
    }
L_0896DE34:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE40;
    }
L_0896DE40:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(106)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE4C;
    }
L_0896DE4C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE58;
    }
L_0896DE58:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(110)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE64;
    }
L_0896DE64:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE70;
    }
L_0896DE70:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(114)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE7C;
    }
L_0896DE7C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE88;
    }
L_0896DE88:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(118)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DE94;
    }
L_0896DE94:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DEA0;
    }
L_0896DEA0:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(122)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DEAC;
    }
L_0896DEAC:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DEB8;
    }
L_0896DEB8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(126)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DEC4;
    }
L_0896DEC4:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(128)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896DEE4;
      }
      goto L_0896DED0;
    }
L_0896DED0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(298)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896DEEC;
      }
      goto L_0896DEDC;
    }
L_0896DEDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896DEF0;
      }
      goto L_0896DEE4;
    }
L_0896DEE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896DEF0;
      }
      goto L_0896DEEC;
    }
L_0896DEEC:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896DEF0;
L_0896DEF0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DEF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DFC0;
      }
      goto L_0896DF1C;
    }
L_0896DF1C:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
    goto L_0896DF20;
L_0896DF20:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-14));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(17) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-14));
      if (branch_taken) {
          goto L_0896DFB0;
      }
      goto L_0896DF50;
    }
L_0896DF50:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7472)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DF68:
    ctx.gpr[4] = (ctx.gpr[17] << 7u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x0896DF98u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 340u, 0x08B359E4u>(ctx, &aot_mem) && ctx.pc == 0x0896DF98u) goto L_0896DF98;
    return;
L_0896DF98:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896DFA8;
      }
      goto L_0896DFA0;
    }
L_0896DFA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896DFB0;
      }
      goto L_0896DFA8;
    }
L_0896DFA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896DFC4;
      }
      goto L_0896DFB0;
    }
L_0896DFB0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_0896DF20;
      }
      goto L_0896DFC0;
    }
L_0896DFC0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896DFC4;
L_0896DFC4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896DFD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E080;
      }
      goto L_0896DFFC;
    }
L_0896DFFC:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
    goto L_0896E000;
L_0896E000:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E070;
      }
      goto L_0896E028;
    }
L_0896E028:
    ctx.gpr[4] = (ctx.gpr[17] << 7u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x0896E058u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 340u, 0x08B359E4u>(ctx, &aot_mem) && ctx.pc == 0x0896E058u) goto L_0896E058;
    return;
L_0896E058:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896E068;
      }
      goto L_0896E060;
    }
L_0896E060:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E070;
      }
      goto L_0896E068;
    }
L_0896E068:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896E084;
      }
      goto L_0896E070;
    }
L_0896E070:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_0896E000;
      }
      goto L_0896E080;
    }
L_0896E080:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896E084;
L_0896E084:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E098:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896E0B8u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_0896E8F8;
L_0896E0B8:
    ctx.gpr[4] = (0u | 8132u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331)));
    ctx.gpr[18] = (2246u << 16u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18800));
      if (branch_taken) {
          goto L_0896E0EC;
      }
      goto L_0896E0DC;
    }
L_0896E0DC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17330)));
      if (branch_taken) {
          goto L_0896E0F4;
      }
      goto L_0896E0EC;
    }
L_0896E0EC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17330)));
    goto L_0896E0F4;
L_0896E0F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0896E10C;
      }
      goto L_0896E0FC;
    }
L_0896E0FC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17324)));
      if (branch_taken) {
          goto L_0896E114;
      }
      goto L_0896E10C;
    }
L_0896E10C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17324)));
    goto L_0896E114;
L_0896E114:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17320)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17316)));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17312)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17308)));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17304)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17300)));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17292)));
    ctx.gpr[7] = (2247u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(15728));
    goto L_0896E184;
L_0896E184:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[7]);
    goto L_0896E18C;
L_0896E18C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(37)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(38)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(39)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(41)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(42)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(43)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(45))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(46))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(192));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896E18C;
      }
      goto L_0896E240;
    }
L_0896E240:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896E184;
      }
      goto L_0896E250;
    }
L_0896E250:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
    goto L_0896E25C;
L_0896E25C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0896E26Cu);
    ctx.gpr[6] = (0u | 176u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0896E26Cu) goto L_0896E26C;
    return;
L_0896E26C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896E25C;
      }
      goto L_0896E280;
    }
L_0896E280:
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
L_0896E298:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896E2BCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0896E8F8;
L_0896E2BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (2246u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(18800));
      if (branch_taken) {
          goto L_0896E2E8;
      }
      goto L_0896E2E0;
    }
L_0896E2E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_0896E2EC;
      }
      goto L_0896E2E8;
    }
L_0896E2E8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331), static_cast<std::uint8_t>(0u));
    goto L_0896E2EC;
L_0896E2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0896E300;
      }
      goto L_0896E2F8;
    }
L_0896E2F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17330), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_0896E304;
      }
      goto L_0896E300;
    }
L_0896E300:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17330), static_cast<std::uint8_t>(0u));
    goto L_0896E304;
L_0896E304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17324), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17320), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17316), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17312), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17308), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17304), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17300), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (2247u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17292), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15728));
    goto L_0896E374;
L_0896E374:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[6]);
    goto L_0896E37C;
L_0896E37C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(37)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(38)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(39)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(41)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(42)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(43)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(45))))));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(46))))));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_0896E37C;
      }
      goto L_0896E430;
    }
L_0896E430:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896E374;
      }
      goto L_0896E440;
    }
L_0896E440:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[20] = (0u | 11u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_0896E450;
L_0896E450:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896E460u);
    ctx.gpr[6] = (0u | 176u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0896E460u) goto L_0896E460;
    return;
L_0896E460:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(164), 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0896E480u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 120u, 0x08B34AB4u>(ctx, &aot_mem) && ctx.pc == 0x0896E480u) goto L_0896E480;
    return;
L_0896E480:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0896E49C;
      }
      goto L_0896E48C;
    }
L_0896E48C:
    ctx.gpr[31] = (0x0896E494u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 115u, 0x08B34A60u>(ctx, &aot_mem) && ctx.pc == 0x0896E494u) goto L_0896E494;
    return;
L_0896E494:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E4A4;
      }
      goto L_0896E49C;
    }
L_0896E49C:
    ctx.gpr[31] = (0x0896E4A4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x0896E4A4u) goto L_0896E4A4;
    return;
L_0896E4A4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896E450;
      }
      goto L_0896E4B4;
    }
L_0896E4B4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340), 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9248), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E500;
      }
      goto L_0896E4D0;
    }
L_0896E4D0:
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[31] = (0x0896E4E4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 565u, 0x08A062B0u>(ctx, &aot_mem) && ctx.pc == 0x0896E4E4u) goto L_0896E4E4;
    return;
L_0896E4E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344), ctx.gpr[2]);
      if (branch_taken) {
          goto L_0896E500;
      }
      goto L_0896E4F0;
    }
L_0896E4F0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896E500u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 569u, 0x08A062F0u>(ctx, &aot_mem) && ctx.pc == 0x0896E500u) goto L_0896E500;
    return;
L_0896E500:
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
L_0896E520:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(170), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(170)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E584;
      }
      goto L_0896E560;
    }
L_0896E560:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2000));
    ctx.gpr[31] = (0x0896E57Cu);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(156), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x0896E57Cu) goto L_0896E57C;
    return;
L_0896E57C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E58C;
      }
      goto L_0896E584;
    }
L_0896E584:
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_0896E58C;
L_0896E58C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E598:
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (0u | 10u);
    goto L_0896E5A8;
L_0896E5A8:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_0896E5D0;
      }
      goto L_0896E5B4;
    }
L_0896E5B4:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(172), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328), ctx.gpr[7]);
    goto L_0896E5D0;
L_0896E5D0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896E5A8;
      }
      goto L_0896E5E0;
    }
L_0896E5E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E5E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_0896E630;
      }
      goto L_0896E620;
    }
L_0896E620:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0896E638;
      }
      goto L_0896E628;
    }
L_0896E628:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E64C;
      }
      goto L_0896E630;
    }
L_0896E630:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
      if (branch_taken) {
          goto L_0896E660;
      }
      goto L_0896E638;
    }
L_0896E638:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(164));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x0896E64Cu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x0896E64Cu) goto L_0896E64C;
    return;
L_0896E64C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E660;
      }
      goto L_0896E65C;
    }
L_0896E65C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_0896E660;
L_0896E660:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E670:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (2246u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[4] = (17948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (0u | 25u);
    ctx.gpr[23] = (0u | 26u);
    ctx.gpr[22] = (0u | 27u);
    ctx.gpr[21] = (0u | 28u);
    ctx.gpr[20] = (0u | 29u);
    ctx.gpr[19] = (0u | 30u);
    goto L_0896E6D4;
L_0896E6D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 15u);
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E6E4;
    }
L_0896E6E4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 16u);
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E6EC;
    }
L_0896E6EC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 22u);
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E6F4;
    }
L_0896E6F4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 23u);
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E6FC;
    }
L_0896E6FC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 24u);
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E704;
    }
L_0896E704:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E70C;
    }
L_0896E70C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E714;
    }
L_0896E714:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E71C;
    }
L_0896E71C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E724;
    }
L_0896E724:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E72C;
    }
L_0896E72C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0896E73C;
      }
      goto L_0896E734;
    }
L_0896E734:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_0896E764;
      }
      goto L_0896E73C;
    }
L_0896E73C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x0896E74Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x0896E74Cu) goto L_0896E74C;
    return;
L_0896E74C:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896E764;
      }
      goto L_0896E75C;
    }
L_0896E75C:
    ctx.gpr[31] = (0x0896E764u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 683u, 0x08B33488u>(ctx, &aot_mem) && ctx.pc == 0x0896E764u) goto L_0896E764;
    return;
L_0896E764:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896E6D4;
      }
      goto L_0896E774;
    }
L_0896E774:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E7A8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 191 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 247 ? 1u : 0u);
      if (branch_taken) {
          goto L_0896E7FC;
      }
      goto L_0896E7B8;
    }
L_0896E7B8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < -965 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-950));
      if (branch_taken) {
          goto L_0896E7EC;
      }
      goto L_0896E7C4;
    }
L_0896E7C4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < -966 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896E7F4;
      }
      goto L_0896E7D0;
    }
L_0896E7D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E824;
      }
      goto L_0896E7E0;
    }
L_0896E7E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 5u);
      if (branch_taken) {
          goto L_0896E81C;
      }
      goto L_0896E7E8;
    }
L_0896E7E8:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-950));
    goto L_0896E7EC;
L_0896E7EC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0896E7D0;
      }
      goto L_0896E7F4;
    }
L_0896E7F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896E830;
      }
      goto L_0896E7FC;
    }
L_0896E7FC:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-191));
      if (branch_taken) {
          goto L_0896E7D0;
      }
      goto L_0896E804;
    }
L_0896E804:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7400)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E81C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E82C;
      }
      goto L_0896E824;
    }
L_0896E824:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896E830;
      }
      goto L_0896E82C;
    }
L_0896E82C:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896E830;
L_0896E830:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896E850u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0896E850u) goto L_0896E850;
    return;
L_0896E850:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0896E85Cu);
    ctx.gpr[4] = (0u | 36u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x0896E85Cu) goto L_0896E85C;
    return;
L_0896E85C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 36u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x0896E874u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x0896E874u) goto L_0896E874;
    return;
L_0896E874:
    ctx.gpr[4] = (ctx.gpr[17] << 5u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3256), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1676)));
    ctx.gpr[5] = (0u | 48u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E8A8;
      }
      goto L_0896E8A0;
    }
L_0896E8A0:
    ctx.gpr[4] = (0u | 36u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1676), ctx.gpr[4]);
    goto L_0896E8A8;
L_0896E8A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E8BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (15820u << 16u);
    ctx.fpr[0] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = ctx.fpr[0] - ctx.fpr[14];
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896E8F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (2246u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[18] = (2247u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[30] = (0u | 25u);
    ctx.gpr[23] = (0u | 26u);
    ctx.gpr[22] = (0u | 27u);
    ctx.gpr[21] = (0u | 28u);
    ctx.gpr[20] = (0u | 29u);
    ctx.gpr[19] = (0u | 30u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(15728));
    goto L_0896E958;
L_0896E958:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 15u);
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E968;
    }
L_0896E968:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 16u);
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E970;
    }
L_0896E970:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 22u);
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E978;
    }
L_0896E978:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 23u);
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E980;
    }
L_0896E980:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 24u);
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E988;
    }
L_0896E988:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E990;
    }
L_0896E990:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E998;
    }
L_0896E998:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E9A0;
    }
L_0896E9A0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E9A8;
    }
L_0896E9A8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E9B0;
    }
L_0896E9B0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0896E9C0;
      }
      goto L_0896E9B8;
    }
L_0896E9B8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_0896EA04;
      }
      goto L_0896E9C0;
    }
L_0896E9C0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EA04;
      }
      goto L_0896E9CC;
    }
L_0896E9CC:
    ctx.gpr[31] = (0x0896E9D4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_0896EADC;
L_0896E9D4:
    ctx.gpr[4] = (ctx.gpr[2] << 6u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896E9F0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 229u, 0x08B35134u>(ctx, &aot_mem) && ctx.pc == 0x0896E9F0u) goto L_0896E9F0;
    return;
L_0896E9F0:
    ctx.gpr[31] = (0x0896E9F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 79u, 0x08B346ECu>(ctx, &aot_mem) && ctx.pc == 0x0896E9F8u) goto L_0896E9F8;
    return;
L_0896E9F8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896EA04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x0896EA04u) goto L_0896EA04;
    return;
L_0896EA04:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896E958;
      }
      goto L_0896EA14;
    }
L_0896EA14:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896EA48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (2247u << 16u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(15728));
    goto L_0896EA7C;
L_0896EA7C:
    ctx.gpr[31] = (0x0896EA84u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_0896EADC;
L_0896EA84:
    ctx.gpr[4] = (ctx.gpr[2] << 6u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EAA8;
      }
      goto L_0896EAA4;
    }
L_0896EAA4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_0896EAA8;
L_0896EAA8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896EA7C;
      }
      goto L_0896EAB8;
    }
L_0896EAB8:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_0896EADC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-14));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(17) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EB64;
      }
      goto L_0896EAEC;
    }
L_0896EAEC:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7176)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896EB04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB0C;
    }
L_0896EB0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB14;
    }
L_0896EB14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB1C;
    }
L_0896EB1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB24;
    }
L_0896EB24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB2C;
    }
L_0896EB2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB34;
    }
L_0896EB34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 6u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB3C;
    }
L_0896EB3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 7u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB44;
    }
L_0896EB44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 8u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB4C;
    }
L_0896EB4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 9u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB54;
    }
L_0896EB54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 10u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB5C;
    }
L_0896EB5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 11u);
      if (branch_taken) {
          goto L_0896EB68;
      }
      goto L_0896EB64;
    }
L_0896EB64:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896EB68;
L_0896EB68:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896EB70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[17] + ctx.fpr[15];
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.fpr[3] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[4] << 7u);
    ctx.fpr[2] = ctx.fpr[1] + ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[12] - ctx.fpr[19];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18800));
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[1]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.fpr[2] = ctx.fpr[2] - ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[3]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    if (ctx.fpu_condition()) {
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
        goto L_0896EBF8;
    }
    goto L_0896EBF8;
L_0896EBF8:
    ctx.fpr[4] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.set_fpu_condition((ctx.fpr[1] < ctx.fpr[4]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[4] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]));
        goto L_0896EC0C;
    }
    goto L_0896EC0C;
L_0896EC0C:
    ctx.fpr[3] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.set_fpu_condition((ctx.fpr[4] < ctx.fpr[3]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[3] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[4]));
        goto L_0896EC20;
    }
    goto L_0896EC20;
L_0896EC20:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[3]));
    ctx.fpr[3] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[3]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[3] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
        goto L_0896EC38;
    }
    goto L_0896EC38;
L_0896EC38:
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.set_fpu_condition((ctx.fpr[3] <= ctx.fpr[1]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[3]));
        goto L_0896EC4C;
    }
    goto L_0896EC4C;
L_0896EC4C:
    ctx.set_fpu_condition((ctx.fpr[2] < ctx.fpr[1]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]));
        goto L_0896EC5C;
    }
    goto L_0896EC5C;
L_0896EC5C:
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.set_fpu_condition((ctx.fpr[19] < ctx.fpr[1]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
        goto L_0896EC74;
    }
    goto L_0896EC74;
L_0896EC74:
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_fpu_condition((ctx.fpr[1] < ctx.fpr[2]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]));
        goto L_0896EC88;
    }
    goto L_0896EC88;
L_0896EC88:
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_fpu_condition((ctx.fpr[1] <= ctx.fpr[2]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
        goto L_0896EC9C;
    }
    goto L_0896EC9C;
L_0896EC9C:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.set_fpu_condition((ctx.fpr[19] <= ctx.fpr[1]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[1] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
        goto L_0896ECB4;
    }
    goto L_0896ECB4;
L_0896ECB4:
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_fpu_condition((ctx.fpr[1] <= ctx.fpr[2]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]));
        goto L_0896ECC8;
    }
    goto L_0896ECC8;
L_0896ECC8:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[2]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
        goto L_0896ECD8;
    }
    goto L_0896ECD8;
L_0896ECD8:
    ctx.fpr[18] = ctx.fpr[18] - ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = ctx.fpr[17] - ctx.fpr[19];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[19];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[1] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[1] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[2] + ctx.fpr[1];
    ctx.gpr[7] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[17] = ctx.fpr[18] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[17];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[16] = ctx.fpr[16] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(156), 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(160), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(65), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(172), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[4] << 7u);
    ctx.gpr[7] = (ctx.gpr[7] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(168), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x0896EDC4u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_0896F598;
L_0896EDC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] << 7u);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(168), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17328), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896EE04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[17]);
    ctx.gpr[17] = (2246u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[31]);
    ctx.gpr[18] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    goto L_0896EE30;
L_0896EE30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(61)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896EE44;
      }
      goto L_0896EE3C;
    }
L_0896EE3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EFE0;
      }
      goto L_0896EE44;
    }
L_0896EE44:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896EE50u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 120u, 0x08B34AB4u>(ctx, &aot_mem) && ctx.pc == 0x0896EE50u) goto L_0896EE50;
    return;
L_0896EE50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EF18;
      }
      goto L_0896EE5C;
    }
L_0896EE5C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(148)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 8u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EEE8;
      }
      goto L_0896EE9C;
    }
L_0896EE9C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x0896EEA8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x0896EEA8u) goto L_0896EEA8;
    return;
L_0896EEA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(148)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x0896EEC0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x0896EEC0u) goto L_0896EEC0;
    return;
L_0896EEC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EEE4;
      }
      goto L_0896EED0;
    }
L_0896EED0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EEE4;
      }
      goto L_0896EEDC;
    }
L_0896EEDC:
    ctx.gpr[31] = (0x0896EEE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896EEE4u) goto L_0896EEE4;
    return;
L_0896EEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_0896EEE8;
L_0896EEE8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EF08;
      }
      goto L_0896EEF4;
    }
L_0896EEF4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896EF04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 114u, 0x08B349A4u>(ctx, &aot_mem) && ctx.pc == 0x0896EF04u) goto L_0896EF04;
    return;
L_0896EF04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_0896EF08;
L_0896EF08:
    ctx.gpr[31] = (0x0896EF10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896EF10u) goto L_0896EF10;
    return;
L_0896EF10:
    ctx.gpr[31] = (0x0896EF18u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x0896EF18u) goto L_0896EF18;
    return;
L_0896EF18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EFE0;
      }
      goto L_0896EF24;
    }
L_0896EF24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 8u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EFB0;
      }
      goto L_0896EF64;
    }
L_0896EF64:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x0896EF70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x0896EF70u) goto L_0896EF70;
    return;
L_0896EF70:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x0896EF88u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x0896EF88u) goto L_0896EF88;
    return;
L_0896EF88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EFAC;
      }
      goto L_0896EF98;
    }
L_0896EF98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EFAC;
      }
      goto L_0896EFA4;
    }
L_0896EFA4:
    ctx.gpr[31] = (0x0896EFACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896EFACu) goto L_0896EFAC;
    return;
L_0896EFAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_0896EFB0;
L_0896EFB0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896EFD0;
      }
      goto L_0896EFBC;
    }
L_0896EFBC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0896EFCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 114u, 0x08B349A4u>(ctx, &aot_mem) && ctx.pc == 0x0896EFCCu) goto L_0896EFCC;
    return;
L_0896EFCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_0896EFD0;
L_0896EFD0:
    ctx.gpr[31] = (0x0896EFD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896EFD8u) goto L_0896EFD8;
    return;
L_0896EFD8:
    ctx.gpr[31] = (0x0896EFE0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x0896EFE0u) goto L_0896EFE0;
    return;
L_0896EFE0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_0896EE30;
      }
      goto L_0896EFF0;
    }
L_0896EFF0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896F00C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-336));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[21]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896F070u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 940u, 0x0885FF78u>(ctx, &aot_mem) && ctx.pc == 0x0896F070u) goto L_0896F070;
    return;
L_0896F070:
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17204u << 16u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[20] / ctx.fpr[22];
    ctx.gpr[31] = (0x0896F094u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 916u, 0x0885F93Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F094u) goto L_0896F094;
    return;
L_0896F094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(294)));
    ctx.gpr[31] = (0x0896F0A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x0896F0A8u) goto L_0896F0A8;
    return;
L_0896F0A8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0896F0B4u);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x0896F0B4u) goto L_0896F0B4;
    return;
L_0896F0B4:
    ctx.gpr[4] = (16549u << 16u);
    ctx.gpr[23] = (65532u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 24642u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.fpr[24] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_0896F0F4;
      }
      goto L_0896F0DC;
    }
L_0896F0DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(294)));
    ctx.gpr[31] = (0x0896F0F0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x0896F0F0u) goto L_0896F0F0;
    return;
L_0896F0F0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0896F0F4;
L_0896F0F4:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = ctx.fpr[20] / ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x0896F138u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896F138u) goto L_0896F138;
    return;
L_0896F138:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[31] = (0x0896F14Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896F14Cu) goto L_0896F14C;
    return;
L_0896F14C:
    ctx.gpr[31] = (0x0896F154u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896F154u) goto L_0896F154;
    return;
L_0896F154:
    ctx.gpr[31] = (0x0896F15Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F15Cu) goto L_0896F15C;
    return;
L_0896F15C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(296)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x0896F1A0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x0896F1A0u) goto L_0896F1A0;
    return;
L_0896F1A0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0896F1ACu);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x0896F1ACu) goto L_0896F1AC;
    return;
L_0896F1AC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F1D0;
      }
      goto L_0896F1B8;
    }
L_0896F1B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(296)));
    ctx.gpr[31] = (0x0896F1CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x0896F1CCu) goto L_0896F1CC;
    return;
L_0896F1CC:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_0896F1D0;
L_0896F1D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (16564u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 31457u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0896F1FCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_0896D140;
L_0896F1FC:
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
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = ctx.fpr[20] / ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x0896F258u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896F258u) goto L_0896F258;
    return;
L_0896F258:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[31] = (0x0896F26Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896F26Cu) goto L_0896F26C;
    return;
L_0896F26C:
    ctx.gpr[31] = (0x0896F274u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896F274u) goto L_0896F274;
    return;
L_0896F274:
    ctx.gpr[31] = (0x0896F27Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F27Cu) goto L_0896F27C;
    return;
L_0896F27C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(298)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x0896F2C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x0896F2C8u) goto L_0896F2C8;
    return;
L_0896F2C8:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x0896F2D4u);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x0896F2D4u) goto L_0896F2D4;
    return;
L_0896F2D4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F2F8;
      }
      goto L_0896F2E0;
    }
L_0896F2E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(298)));
    ctx.gpr[31] = (0x0896F2F4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x0896F2F4u) goto L_0896F2F4;
    return;
L_0896F2F4:
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
    goto L_0896F2F8;
L_0896F2F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (49332u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 31457u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0896F324u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_0896D140;
L_0896F324:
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
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = ctx.fpr[20] / ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x0896F380u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x0896F380u) goto L_0896F380;
    return;
L_0896F380:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[31] = (0x0896F394u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x0896F394u) goto L_0896F394;
    return;
L_0896F394:
    ctx.gpr[31] = (0x0896F39Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x0896F39Cu) goto L_0896F39C;
    return;
L_0896F39C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896F3B0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F3B0u) goto L_0896F3B0;
    return;
L_0896F3B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x0896F3E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F3E0u) goto L_0896F3E0;
    return;
L_0896F3E0:
    ctx.gpr[31] = (0x0896F3E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F3E8u) goto L_0896F3E8;
    return;
L_0896F3E8:
    ctx.gpr[31] = (0x0896F3F0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F3F0u) goto L_0896F3F0;
    return;
L_0896F3F0:
    ctx.gpr[4] = (49216u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (49248u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (48896u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0896F450u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_0896D140;
L_0896F450:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0896F468u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_0896D140;
L_0896F468:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0896F480u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_0896D140;
L_0896F480:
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896F494u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F494u) goto L_0896F494;
    return;
L_0896F494:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0896F4A0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F4A0u) goto L_0896F4A0;
    return;
L_0896F4A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0896F4ACu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F4ACu) goto L_0896F4AC;
    return;
L_0896F4AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[19] = ctx.fpr[19] + ctx.fpr[0];
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x0896F4E4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0896EB70;
L_0896F4E4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[21] = (ctx.gpr[16] << 16u);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 16u));
    ctx.gpr[31] = (0x0896F4F8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    goto L_0896D9F4;
L_0896F4F8:
    ctx.gpr[4] = (ctx.gpr[16] << 7u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(172), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F554;
      }
      goto L_0896F540;
    }
L_0896F540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F554;
      }
      goto L_0896F54C;
    }
L_0896F54C:
    ctx.gpr[31] = (0x0896F554u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0896F554u) goto L_0896F554;
    return;
L_0896F554:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(332)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896F598:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18800));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896F5E4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 120u, 0x08B34AB4u>(ctx, &aot_mem) && ctx.pc == 0x0896F5E4u) goto L_0896F5E4;
    return;
L_0896F5E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0896F618;
      }
      goto L_0896F5F4;
    }
L_0896F5F4:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896F618;
L_0896F618:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0896F640;
      }
      goto L_0896F620;
    }
L_0896F620:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896F640;
L_0896F640:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F658;
      }
      goto L_0896F648;
    }
L_0896F648:
    ctx.gpr[31] = (0x0896F650u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    goto L_0896E8BC;
L_0896F650:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_0896F664;
      }
      goto L_0896F658;
    }
L_0896F658:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896F664;
L_0896F664:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(30) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0896F6C0;
      }
      goto L_0896F678;
    }
L_0896F678:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7104)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896F690:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0896F6C0;
      }
      goto L_0896F698;
    }
L_0896F698:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[16]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0896F6C0;
      }
      goto L_0896F6A8;
    }
L_0896F6A8:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0896F6C0;
      }
      goto L_0896F6C0;
    }
L_0896F6C0:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0896F6DC;
      }
      goto L_0896F6CC;
    }
L_0896F6CC:
    ctx.gpr[31] = (0x0896F6D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 115u, 0x08B34A60u>(ctx, &aot_mem) && ctx.pc == 0x0896F6D4u) goto L_0896F6D4;
    return;
L_0896F6D4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(144)));
      if (branch_taken) {
          goto L_0896F6E8;
      }
      goto L_0896F6DC;
    }
L_0896F6DC:
    ctx.gpr[31] = (0x0896F6E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x0896F6E4u) goto L_0896F6E4;
    return;
L_0896F6E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(144)));
    goto L_0896F6E8;
L_0896F6E8:
    ctx.gpr[4] = (0u | 0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_0896F6FC;
    }
    goto L_0896F6FC;
L_0896F6FC:
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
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
L_0896F71C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[7] = (2227u << 16u);
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896F740u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12676));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F740u) goto L_0896F740;
    return;
L_0896F740:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896F74C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0896F8C8;
      }
      goto L_0896F76C;
    }
L_0896F76C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F8C8;
      }
      goto L_0896F778;
    }
L_0896F778:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0896F790u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x0896F790u) goto L_0896F790;
    return;
L_0896F790:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16585u << 16u);
      if (branch_taken) {
          goto L_0896F7B4;
      }
      goto L_0896F7A8;
    }
L_0896F7A8:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_0896F7B4;
L_0896F7B4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (49097u << 16u);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896F804;
      }
      goto L_0896F7D8;
    }
L_0896F7D8:
    ctx.gpr[4] = (16457u << 16u);
    goto L_0896F7DC;
L_0896F7DC:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (49097u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16457u << 16u);
      if (branch_taken) {
          goto L_0896F7DC;
      }
      goto L_0896F804;
    }
L_0896F804:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896F84C;
      }
      goto L_0896F820;
    }
L_0896F820:
    ctx.gpr[4] = (16457u << 16u);
    goto L_0896F824;
L_0896F824:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16457u << 16u);
      if (branch_taken) {
          goto L_0896F824;
      }
      goto L_0896F84C;
    }
L_0896F84C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (15205u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (ctx.gpr[4] | 24642u);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_0896F874;
    }
    goto L_0896F874;
L_0896F874:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896F8C0;
      }
      goto L_0896F884;
    }
L_0896F884:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896F8AC;
      }
      goto L_0896F898;
    }
L_0896F898:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (0x0896F8A4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 926u, 0x0885FD1Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F8A4u) goto L_0896F8A4;
    return;
L_0896F8A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896F8B8;
      }
      goto L_0896F8AC;
    }
L_0896F8AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (0x0896F8B8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 926u, 0x0885FD1Cu>(ctx, &aot_mem) && ctx.pc == 0x0896F8B8u) goto L_0896F8B8;
    return;
L_0896F8B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896F8CC;
      }
      goto L_0896F8C0;
    }
L_0896F8C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896F8CC;
      }
      goto L_0896F8C8;
    }
L_0896F8C8:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896F8CC;
L_0896F8CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896F8DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0896FB64;
      }
      goto L_0896F920;
    }
L_0896F920:
    ctx.gpr[4] = (15395u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (0u | 80u);
    ctx.gpr[4] = (17274u << 16u);
    ctx.gpr[23] = (ctx.gpr[17] + static_cast<std::uint32_t>(108));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17256));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17248));
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17240));
    goto L_0896F950;
L_0896F950:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-25492)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F964;
    }
L_0896F964:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(84), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F984;
    }
L_0896F984:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F998;
    }
L_0896F998:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F9B0;
    }
L_0896F9B0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F9C4;
    }
L_0896F9C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F9D0;
    }
L_0896F9D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(320)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896F9EC;
      }
      goto L_0896F9E4;
    }
L_0896F9E4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_0896F9EC;
      }
      goto L_0896F9EC;
    }
L_0896F9EC:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896F9FC;
    }
L_0896F9FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(324)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FA18;
      }
      goto L_0896FA10;
    }
L_0896FA10:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_0896FA18;
      }
      goto L_0896FA18;
    }
L_0896FA18:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FA28;
    }
L_0896FA28:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(328)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FA44;
      }
      goto L_0896FA3C;
    }
L_0896FA3C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_0896FA44;
      }
      goto L_0896FA44;
    }
L_0896FA44:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FA54;
    }
L_0896FA54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 6u);
      if (branch_taken) {
          goto L_0896FA68;
      }
      goto L_0896FA60;
    }
L_0896FA60:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FA68;
    }
L_0896FA68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FA78;
    }
L_0896FA78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(636)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FA8C;
    }
L_0896FA8C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x0896FA98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0896FBA0;
L_0896FA98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FAD8;
      }
      goto L_0896FAA0;
    }
L_0896FAA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FABC;
      }
      goto L_0896FAAC;
    }
L_0896FAAC:
    ctx.gpr[31] = (0x0896FAB4u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 57u, 0x08970488u>(ctx, &aot_mem) && ctx.pc == 0x0896FAB4u) goto L_0896FAB4;
    return;
L_0896FAB4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896FAD8;
      }
      goto L_0896FABC;
    }
L_0896FABC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
      if (branch_taken) {
          goto L_0896FAD0;
      }
      goto L_0896FAC4;
    }
L_0896FAC4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0896FAD0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x0896FAD0u) goto L_0896FAD0;
    return;
L_0896FAD0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(117), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FAD8;
    }
L_0896FAD8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[5] = (ctx.gpr[4] & 64u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FAE8;
    }
L_0896FAE8:
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FB48;
      }
      goto L_0896FAFC;
    }
L_0896FAFC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x0896FB08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0896FBA0;
L_0896FB08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FB2C;
      }
      goto L_0896FB10;
    }
L_0896FB10:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x0896FB24u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    goto L_0896DBD0;
L_0896FB24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FB2C;
    }
L_0896FB2C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x0896FB40u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    goto L_0896DBD0;
L_0896FB40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FB5C;
      }
      goto L_0896FB48;
    }
L_0896FB48:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x0896FB5Cu);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    goto L_0896DBD0;
L_0896FB5C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_0896F950;
      }
      goto L_0896FB64;
    }
L_0896FB64:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896FBA0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(119)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FC10;
      }
      goto L_0896FBAC;
    }
L_0896FBAC:
    ctx.gpr[4] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 241u);
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBB8;
    }
L_0896FBB8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-958));
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBC0;
    }
L_0896FBC0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-966));
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBC8;
    }
L_0896FBC8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-950));
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBD0;
    }
L_0896FBD0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 237u);
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBD8;
    }
L_0896FBD8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 234u);
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBE0;
    }
L_0896FBE0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 220u);
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBE8;
    }
L_0896FBE8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 216u);
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBF0;
    }
L_0896FBF0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 246u);
      if (branch_taken) {
          goto L_0896FC00;
      }
      goto L_0896FBF8;
    }
L_0896FBF8:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0896FC08;
      }
      goto L_0896FC00;
    }
L_0896FC00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896FC6C;
      }
      goto L_0896FC08;
    }
L_0896FC08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896FC6C;
      }
      goto L_0896FC10;
    }
L_0896FC10:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0896FC68;
      }
      goto L_0896FC1C;
    }
L_0896FC1C:
    ctx.gpr[4] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 227u);
      if (branch_taken) {
          goto L_0896FC58;
      }
      goto L_0896FC28;
    }
L_0896FC28:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 234u);
      if (branch_taken) {
          goto L_0896FC58;
      }
      goto L_0896FC30;
    }
L_0896FC30:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 193u);
      if (branch_taken) {
          goto L_0896FC58;
      }
      goto L_0896FC38;
    }
L_0896FC38:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 246u);
      if (branch_taken) {
          goto L_0896FC58;
      }
      goto L_0896FC40;
    }
L_0896FC40:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 218u);
      if (branch_taken) {
          goto L_0896FC58;
      }
      goto L_0896FC48;
    }
L_0896FC48:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 207u);
      if (branch_taken) {
          goto L_0896FC58;
      }
      goto L_0896FC50;
    }
L_0896FC50:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0896FC60;
      }
      goto L_0896FC58;
    }
L_0896FC58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896FC6C;
      }
      goto L_0896FC60;
    }
L_0896FC60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0896FC6C;
      }
      goto L_0896FC68;
    }
L_0896FC68:
    ctx.gpr[2] = (0u | 1u);
    goto L_0896FC6C;
L_0896FC6C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896FC74:
    ctx.gpr[5] = (16457u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 3670u);
    ctx.fpr[6] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (49225u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 3670u);
    ctx.fpr[1] = ctx.fpr[12] - ctx.fpr[3];
    ctx.fpr[5] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (15820u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (15733u << 16u);
    ctx.set_fpu_condition((ctx.fpr[1] <= ctx.fpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] | 49807u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_0896FCE8;
      }
      goto L_0896FCC8;
    }
L_0896FCC8:
    ctx.gpr[5] = (16585u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 3670u);
    ctx.fpr[4] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_0896FCD4;
L_0896FCD4:
    ctx.fpr[1] = ctx.fpr[1] - ctx.fpr[4];
    ctx.set_fpu_condition((ctx.fpr[1] <= ctx.fpr[6]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FCD4;
      }
      goto L_0896FCE8;
    }
L_0896FCE8:
    ctx.set_fpu_condition((ctx.fpr[1] < ctx.fpr[5]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (16585u << 16u);
      if (branch_taken) {
          goto L_0896FD14;
      }
      goto L_0896FCF8;
    }
L_0896FCF8:
    ctx.gpr[5] = (ctx.gpr[5] | 3670u);
    ctx.fpr[4] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_0896FD00;
L_0896FD00:
    ctx.fpr[1] = ctx.fpr[1] + ctx.fpr[4];
    ctx.set_fpu_condition((ctx.fpr[1] < ctx.fpr[5]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FD00;
      }
      goto L_0896FD14;
    }
L_0896FD14:
    ctx.gpr[5] = (15235u << 16u);
    ctx.fpr[4] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    ctx.gpr[5] = (ctx.gpr[5] | 4719u);
    ctx.set_fpu_condition((ctx.fpr[4] < ctx.fpr[17]));
    ctx.fpr[5] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    if (ctx.fpu_condition()) {
    ctx.fpr[4] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[1]) ^ 0x80000000u);
        goto L_0896FD34;
    }
    goto L_0896FD34;
L_0896FD34:
    ctx.set_fpu_condition((ctx.fpr[2] <= ctx.fpr[4]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FD5C;
      }
      goto L_0896FD44;
    }
L_0896FD44:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (0u | 1u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
      if (branch_taken) {
          goto L_0896FDD0;
      }
      goto L_0896FD5C;
    }
L_0896FD5C:
    ctx.set_fpu_condition((ctx.fpr[1] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FD98;
      }
      goto L_0896FD6C;
    }
L_0896FD6C:
    ctx.fpr[3] = ctx.fpr[3] - ctx.fpr[2];
    ctx.set_fpu_condition((ctx.fpr[3] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[3]));
      if (branch_taken) {
          goto L_0896FDC0;
      }
      goto L_0896FD80;
    }
L_0896FD80:
    ctx.gpr[5] = (16585u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 3670u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[3] + ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0896FDC0;
      }
      goto L_0896FD98;
    }
L_0896FD98:
    ctx.fpr[3] = ctx.fpr[3] + ctx.fpr[2];
    ctx.gpr[5] = (16585u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 3670u);
    ctx.fpr[4] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[3] <= ctx.fpr[4]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[3]));
      if (branch_taken) {
          goto L_0896FDC0;
      }
      goto L_0896FDB8;
    }
L_0896FDB8:
    ctx.fpr[12] = ctx.fpr[3] - ctx.fpr[4];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896FDC0;
L_0896FDC0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (0u | 0u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    goto L_0896FDD0;
L_0896FDD0:
    ctx.fpr[2] = ctx.fpr[13] - ctx.fpr[19];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[17]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[2]) ^ 0x80000000u);
        goto L_0896FDE8;
    }
    goto L_0896FDE8;
L_0896FDE8:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FE0C;
      }
      goto L_0896FDF8;
    }
L_0896FDF8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
      if (branch_taken) {
          goto L_0896FE48;
      }
      goto L_0896FE0C;
    }
L_0896FE0C:
    ctx.set_fpu_condition((ctx.fpr[2] < ctx.fpr[17]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[19] + ctx.fpr[0];
        goto L_0896FE34;
    }
    goto L_0896FE1C;
L_0896FE1C:
    ctx.fpr[12] = ctx.fpr[19] - ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
      if (branch_taken) {
          goto L_0896FE44;
      }
      goto L_0896FE34;
    }
L_0896FE34:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    goto L_0896FE44;
L_0896FE44:
    ctx.gpr[5] = (0u | 0u);
    goto L_0896FE48;
L_0896FE48:
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[16];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[17]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
        goto L_0896FE60;
    }
    goto L_0896FE60;
L_0896FE60:
    ctx.set_fpu_condition((ctx.fpr[18] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FE7C;
      }
      goto L_0896FE70;
    }
L_0896FE70:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0896FEA4;
      }
      goto L_0896FE7C;
    }
L_0896FE7C:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FE98;
      }
      goto L_0896FE8C;
    }
L_0896FE8C:
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[18];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0896FEA0;
      }
      goto L_0896FE98;
    }
L_0896FE98:
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[18];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896FEA0;
L_0896FEA0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896FEA4;
L_0896FEA4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896FEAC:
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[16] = ctx.fpr[12] - ctx.fpr[17];
    ctx.gpr[5] = (15733u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[5] = (ctx.gpr[5] | 49807u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]) ^ 0x80000000u);
        goto L_0896FEE4;
    }
    goto L_0896FEE4;
L_0896FEE4:
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FF10;
      }
      goto L_0896FEF4;
    }
L_0896FEF4:
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0896FF1C;
      }
      goto L_0896FF04;
    }
L_0896FF04:
    ctx.fpr[12] = ctx.fpr[17] - ctx.fpr[15];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0896FF24;
      }
      goto L_0896FF10;
    }
L_0896FF10:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0896FF28;
      }
      goto L_0896FF1C;
    }
L_0896FF1C:
    ctx.fpr[12] = ctx.fpr[17] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0896FF24;
L_0896FF24:
    ctx.gpr[2] = (0u | 0u);
    goto L_0896FF28;
L_0896FF28:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0896FF30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[24] - ctx.fpr[13];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x0896FF90u);
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x0896FF90u) goto L_0896FF90;
    return;
L_0896FF90:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16585u << 16u);
      if (branch_taken) {
          goto L_0896FFB4;
      }
      goto L_0896FFA8;
    }
L_0896FFA8:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_0896FFB4;
L_0896FFB4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[24] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[22] - ctx.fpr[14];
    ctx.fpr[15] = ctx.fpr[22] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.pc = 0x08970000u; return;
}

void recomp_unit_0090(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0090_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_90(Runtime &runtime) {
    runtime.register_generated_unit(90u, 0x0896C000u, 16384u, &recomp_unit_0090, &recomp_unit_0090_entry);
    runtime.register_function(0x0896C000u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C008u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C010u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C014u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C02Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C048u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C05Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C064u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C070u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C084u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C08Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C0A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C0A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C0B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C0C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C0CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C0D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C11Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C12Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C134u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C138u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C150u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C16Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C180u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C188u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C194u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C1A4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C1ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C1B0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C1C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C1DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C22Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C23Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C278u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C280u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C28Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C2FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C308u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C310u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C31Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C358u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C360u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C36Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C380u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C388u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C394u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C3F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C45Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C470u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C484u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C48Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C498u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C4A4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C4B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C4BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C4C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C4D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C4F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C508u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C510u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C51Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C528u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C538u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C540u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C544u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C55Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C578u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C58Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C594u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C5FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C610u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C618u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C61Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C628u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C634u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C63Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C67Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C6C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C6CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C6D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C6ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C6F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C700u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C704u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C714u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C720u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C728u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C734u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C73Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C740u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C750u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C75Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C764u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C774u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C78Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C79Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C7ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C7B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C7D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C7DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C7E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C7F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C804u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C824u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C840u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C854u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C860u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C86Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C878u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C880u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C884u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C898u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C8ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C900u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C90Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C914u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C924u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C934u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C93Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C944u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C958u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C964u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C96Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C970u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C980u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C98Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C994u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896C9FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA0Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA18u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA20u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA2Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA38u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA54u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA78u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA88u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CA94u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CAACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CAC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CAD4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CADCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CAF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB0Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB14u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB24u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB3Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB58u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB6Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB7Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CB98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CBA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CBACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CBE0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CBE8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CBF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC08u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC24u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC38u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC58u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC94u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CC98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCA8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCB4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCBCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCD0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCD4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCE4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCF0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CCF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD08u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD18u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD20u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD4Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD60u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD74u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD88u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD94u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CD9Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDB4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDD4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDDCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CDF4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE00u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE08u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE3Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE44u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE54u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE78u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE94u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CE9Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CEA8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CEBCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CEC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CED8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CEECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CEF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF00u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF14u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF20u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF3Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF50u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF74u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF90u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CF98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFB0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFBCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFDCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFF0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896CFFCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D004u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D010u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D018u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D01Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D030u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D044u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D050u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D058u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D068u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D074u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D07Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D090u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D098u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D0F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D104u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D118u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D140u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D168u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D1CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D1D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D1E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D1F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D208u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D214u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D224u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D234u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D24Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D258u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D260u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D26Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D2FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D320u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D348u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D358u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D378u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D388u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D390u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D398u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D3A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D3BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D3E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D3E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D3F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D3FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D400u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D414u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D428u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D460u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D48Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D49Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D4A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D4B0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D4C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D4CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D4D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D4FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D524u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D52Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D538u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D544u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D550u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D55Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D564u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D568u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D570u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D578u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D59Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D5F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D600u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D624u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D634u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D63Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D644u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D650u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D65Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D664u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D668u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D670u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D678u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D688u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D6A4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D6ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D6F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D700u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D70Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D710u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D720u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D750u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D788u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D7C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D7CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D7D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D7DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D7F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D7F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D800u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D818u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D81Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D824u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D83Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D840u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D848u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D860u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D864u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D86Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D874u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D8ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D8B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D8BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D8C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D8C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D8FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D904u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D908u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D910u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D944u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D980u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D9D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D9E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D9E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896D9F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA60u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA6Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA78u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA84u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DA8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DAB0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DAB4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DAE0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DAF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB00u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB38u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB50u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB88u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB90u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DB98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DBA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DBB0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DBB4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DBC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DBD0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC14u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC38u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC50u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC58u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC60u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DC98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCA4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCB0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCB8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCC0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCE4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DCF0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD0Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD78u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD84u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DD9Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DDB8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DDC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DDD4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DDE0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DDECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DDF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE10u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE4Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE58u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE7Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE88u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DE94u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEB8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DED0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEDCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEE4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEF0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DEF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DF1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DF20u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DF50u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DF68u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DF98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFA8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFB0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFC0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFD8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896DFFCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E000u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E028u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E058u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E060u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E068u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E070u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E080u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E084u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E098u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E0B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E0DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E0ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E0F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E0FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E10Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E114u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E184u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E18Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E240u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E250u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E25Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E26Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E280u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E298u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E2BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E2E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E2E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E2ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E2F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E300u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E304u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E374u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E37Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E430u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E440u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E450u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E460u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E480u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E48Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E494u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E49Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E4A4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E4B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E4D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E4E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E4F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E500u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E520u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E560u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E57Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E584u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E58Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E598u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E5A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E5B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E5D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E5E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E5E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E620u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E628u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E630u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E638u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E64Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E65Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E660u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E670u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E6D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E6E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E6ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E6F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E6FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E704u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E70Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E714u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E71Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E724u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E72Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E734u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E73Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E74Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E75Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E764u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E774u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E7FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E804u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E81Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E824u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E82Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E830u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E838u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E850u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E85Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E874u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E8A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E8A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E8BCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E8F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E958u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E968u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E970u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E978u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E980u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E988u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E990u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E998u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9B0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896E9F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EA04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EA14u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EA48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EA7Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EA84u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EAA4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EAA8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EAB8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EADCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EAECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB0Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB14u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB24u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB2Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB3Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB44u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB4Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB54u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB68u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EB70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EBF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC0Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC20u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC38u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC4Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC74u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC88u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EC9Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896ECB4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896ECC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896ECD8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EDC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE30u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE3Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE44u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE50u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EE9Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EEA8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EEC0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EED0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EEDCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EEE4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EEE8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EEF4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF08u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF10u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF18u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF24u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF88u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EF98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFA4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFB0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFBCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFCCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFD0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFD8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFE0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896EFF0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F00Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F070u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F094u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F0A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F0B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F0DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F0F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F0F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F138u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F14Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F154u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F15Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F1A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F1ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F1B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F1CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F1D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F1FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F258u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F26Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F274u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F27Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F2C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F2D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F2E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F2F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F2F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F324u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F380u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F394u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F39Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F3B0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F3E0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F3E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F3F0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F450u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F468u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F480u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F494u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F4A0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F4ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F4E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F4F8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F540u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F54Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F554u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F598u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F5E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F5F4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F618u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F620u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F640u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F648u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F650u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F658u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F664u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F678u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F690u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F698u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6D4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6E8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F6FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F71Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F740u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F74Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F76Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F778u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F790u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F7A8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F7B4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F7D8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F7DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F804u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F820u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F824u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F84Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F874u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F884u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F898u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8A4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8ACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8B8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8C0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8C8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8CCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F8DCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F920u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F950u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F964u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F984u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F998u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F9B0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F9C4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F9D0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F9E4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F9ECu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896F9FCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA10u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA18u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA3Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA44u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA54u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA60u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA68u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA78u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FA98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAB4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FABCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAC4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAD0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAD8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAE8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FAFCu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB08u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB10u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB24u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB2Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FB64u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBB8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBC0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBD0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBD8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBE0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBE8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBF0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FBF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC00u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC08u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC10u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC30u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC38u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC40u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC50u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC58u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC60u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC68u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC6Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FC74u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FCC8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FCD4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FCE8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FCF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD00u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD14u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD44u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD5Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD6Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD80u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FD98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FDB8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FDC0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FDD0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FDE8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FDF8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE0Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE34u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE44u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE48u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE60u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE70u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE7Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE8Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FE98u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FEA0u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FEA4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FEACu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FEE4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FEF4u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF04u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF10u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF1Cu, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF24u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF28u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF30u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FF90u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FFA8u, &recomp_unit_0090, "recomp_unit_0090");
    runtime.register_function(0x0896FFB4u, &recomp_unit_0090, "recomp_unit_0090");
}
} // namespace psprecomp
