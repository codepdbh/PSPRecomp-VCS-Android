#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0197[4092] = {
    1, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 5, 0, 6, 0, 0, 7, 0, 8, 9, 0, 0,
    0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 12, 0, 0, 0, 0, 13, 0, 14, 0, 0, 15, 0, 16, 17, 0, 0, 0, 0,
    18, 0, 0, 0, 0, 0, 0, 0, 19, 0, 20, 0, 21, 0, 0, 22, 0, 0, 0, 0, 0, 23, 0, 0, 0, 24, 0, 25, 0, 26, 0, 0,
    0, 27, 0, 0, 0, 28, 0, 29, 0, 30, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 34,
    0, 0, 0, 0, 0, 0, 35, 0, 36, 0, 0, 37, 0, 0, 0, 0, 38, 0, 0, 39, 0, 0, 40, 0, 0, 0, 41, 0, 0, 0, 42, 0,
    0, 0, 0, 43, 0, 44, 0, 0, 45, 46, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 48, 0, 49, 0, 0, 50, 0, 0, 51, 0, 52,
    53, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 56, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 58, 0, 59, 0, 0, 60, 0, 0, 61, 0, 0, 62, 0, 0, 0, 63, 0, 0, 0, 64, 0, 0, 0, 65, 0, 66, 67,
    0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 70, 0, 0, 71, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 73,
    0, 0, 74, 0, 75, 0, 0, 76, 0, 77, 0, 78, 0, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 81,
    0, 0, 0, 82, 0, 0, 0, 83, 84, 0, 0, 85, 0, 0, 0, 86, 0, 0, 0, 87, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0, 90, 0,
    0, 0, 91, 0, 0, 0, 0, 92, 0, 0, 93, 0, 0, 0, 94, 0, 0, 0, 95, 0, 0, 0, 0, 96, 0, 97, 0, 0, 98, 0, 99, 0,
    0, 100, 0, 101, 102, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 105, 0, 0, 106, 0, 0, 107, 0, 0,
    108, 0, 0, 0, 109, 0, 0, 110, 0, 0, 0, 111, 0, 0, 112, 0, 0, 0, 113, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0,
    0, 0, 0, 0, 116, 0, 0, 117, 0, 0, 118, 0, 0, 0, 119, 0, 120, 0, 121, 0, 0, 122, 123, 0, 0, 0, 0, 124, 0, 0, 0, 0,
    0, 125, 0, 0, 0, 126, 0, 0, 0, 0, 127, 0, 128, 0, 0, 129, 0, 0, 0, 0, 130, 0, 0, 131, 0, 132, 133, 0, 0, 0, 134, 0,
    0, 0, 0, 0, 0, 0, 135, 0, 0, 136, 0, 0, 137, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0,
    141, 0, 0, 0, 142, 0, 143, 0, 0, 144, 0, 0, 145, 146, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 148, 0, 0, 0, 149, 0, 0,
    0, 0, 150, 0, 151, 0, 0, 152, 0, 0, 0, 0, 153, 0, 0, 154, 0, 155, 156, 0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 158,
    0, 0, 159, 0, 0, 0, 0, 160, 0, 161, 0, 0, 162, 0, 163, 0, 0, 164, 0, 165, 0, 166, 0, 167, 0, 0, 168, 0, 169, 0, 170, 0,
    0, 171, 0, 0, 172, 0, 173, 0, 0, 0, 0, 0, 0, 174, 175, 0, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 177, 0, 0, 178,
    0, 0, 179, 0, 180, 0, 0, 0, 0, 0, 181, 182, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 0, 184, 0, 0, 185, 0, 0, 186, 0,
    187, 0, 0, 188, 0, 189, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0,
    0, 0, 0, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 197, 198, 0, 0, 0, 0,
    0, 199, 0, 0, 0, 0, 0, 0, 0, 200, 0, 201, 0, 0, 202, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 205,
    0, 0, 206, 0, 207, 0, 0, 0, 0, 208, 0, 0, 0, 209, 0, 0, 210, 0, 0, 0, 211, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 213,
    0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216, 0, 217, 0, 0, 218,
    219, 0, 0, 220, 0, 0, 221, 0, 0, 222, 0, 0, 0, 223, 0, 0, 0, 224, 0, 0, 0, 225, 0, 226, 0, 0, 227, 228, 0, 229, 0, 0,
    230, 0, 0, 0, 231, 0, 0, 232, 0, 233, 0, 0, 234, 235, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 237, 0, 238, 0, 0, 239, 240, 0, 0, 241, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0,
    0, 244, 0, 0, 245, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 247, 0, 248, 0, 249, 250, 0, 0, 0, 251, 0, 0, 0, 252, 253, 0, 254,
    0, 255, 0, 0, 0, 0, 0, 256, 257, 258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 259, 0, 260, 0, 0, 261, 0, 0, 0, 0, 262,
    0, 0, 0, 263, 0, 264, 0, 265, 0, 266, 0, 0, 267, 0, 268, 269, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    271, 0, 272, 0, 0, 273, 0, 274, 0, 0, 275, 0, 276, 0, 0, 277, 0, 278, 0, 0, 279, 0, 280, 0, 0, 281, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 282, 0, 283, 0, 284, 0, 0, 0, 0, 285, 0, 286, 0, 0, 287, 288, 0, 0, 0, 0, 0, 289, 0, 0, 0,
    290, 0, 0, 291, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 0, 294, 0, 0, 0, 0, 0, 295, 0, 0, 0, 0, 0, 296, 0, 0,
    0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 300, 0, 301, 0, 0,
    0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 304, 0, 305, 0, 306, 0, 0, 0, 307, 0, 0, 0, 0, 308, 309, 0, 0, 0,
    0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 312, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 313, 0, 314, 0, 0,
    315, 0, 0, 0, 316, 0, 0, 317, 0, 0, 0, 318, 0, 319, 0, 0, 0, 320, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0,
    323, 0, 0, 324, 0, 0, 0, 325, 0, 0, 326, 0, 0, 0, 327, 0, 328, 0, 0, 0, 329, 0, 0, 330, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 331, 0, 332, 0, 0, 333, 0, 0, 0, 334, 0, 0, 335, 0, 0, 0, 336, 0, 337, 0, 0, 338, 0, 339, 0, 340, 0, 0, 341, 0, 0,
    342, 0, 343, 0, 344, 0, 0, 345, 0, 0, 0, 0, 0, 0, 346, 0, 0, 0, 0, 0, 0, 0, 347, 0, 0, 0, 348, 0, 0, 0, 0, 349,
    0, 0, 0, 0, 350, 0, 0, 351, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0, 353, 0, 0, 0, 0,
    0, 354, 0, 0, 0, 0, 0, 355, 0, 0, 0, 356, 0, 357, 358, 0, 0, 0, 0, 359, 360, 0, 361, 0, 0, 0, 362, 0, 0, 0, 363, 0,
    0, 0, 0, 0, 0, 364, 0, 365, 0, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 368, 0, 369, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 0,
    0, 372, 0, 0, 373, 374, 0, 0, 0, 0, 0, 0, 375, 0, 0, 0, 376, 0, 0, 0, 377, 0, 378, 0, 379, 0, 380, 0, 0, 0, 0, 381,
    0, 0, 0, 0, 382, 0, 0, 0, 0, 383, 0, 0, 0, 0, 384, 0, 0, 385, 0, 386, 0, 0, 0, 387, 0, 0, 388, 0, 0, 389, 0, 0,
    390, 0, 391, 0, 392, 0, 0, 393, 0, 0, 394, 0, 0, 395, 0, 0, 396, 0, 397, 0, 398, 0, 0, 0, 0, 399, 0, 0, 0, 0, 400, 0,
    0, 401, 0, 402, 0, 0, 0, 0, 403, 0, 0, 0, 0, 404, 0, 0, 0, 0, 405, 0, 0, 0, 0, 406, 0, 0, 407, 0, 408, 0, 0, 0,
    0, 409, 0, 0, 0, 0, 410, 0, 0, 411, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 413, 0, 414, 0, 0, 0, 0, 415, 0, 416,
    0, 417, 0, 418, 0, 419, 0, 0, 0, 0, 420, 0, 421, 0, 0, 0, 0, 0, 422, 0, 0, 0, 0, 0, 423, 0, 424, 0, 0, 0, 0, 0,
    425, 0, 0, 0, 0, 0, 426, 0, 427, 0, 428, 0, 429, 0, 0, 430, 0, 431, 0, 0, 0, 432, 0, 433, 0, 434, 0, 435, 0, 0, 436, 0,
    0, 0, 437, 0, 0, 0, 0, 438, 0, 0, 0, 439, 0, 440, 0, 0, 0, 0, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    442, 0, 0, 0, 443, 0, 444, 445, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0, 0, 448, 0, 0, 0, 0, 0, 0, 449, 0, 0, 450, 0, 451, 0, 452, 0, 453, 0, 0, 0,
    0, 454, 0, 0, 0, 455, 456, 0, 457, 0, 458, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 0, 0, 460, 0, 0, 0, 461, 0, 0, 0, 462,
    0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 465, 0, 0, 0, 0, 466, 0,
    0, 0, 0, 0, 0, 0, 467, 0, 468, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 471, 0, 0, 0, 472, 0, 0,
    0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 475, 0, 0, 0, 0, 0, 0, 476, 0,
    0, 0, 0, 0, 0, 477, 0, 0, 0, 0, 0, 478, 0, 0, 479, 0, 0, 480, 0, 481, 0, 0, 0, 0, 482, 0, 0, 0, 0, 0, 483, 0,
    0, 484, 0, 0, 0, 485, 0, 0, 486, 0, 0, 0, 0, 0, 0, 0, 0, 487, 0, 0, 488, 0, 489, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 490, 0, 0, 0, 0, 0, 491, 0, 0, 492, 0, 0, 493, 0, 494, 0, 0, 0, 0, 0,
    495, 0, 0, 0, 0, 0, 0, 0, 496, 0, 497, 0, 0, 0, 498, 0, 0, 499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0, 0, 0,
    0, 0, 0, 501, 0, 0, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 504, 0, 0, 0, 0, 505,
    0, 0, 506, 0, 0, 0, 0, 0, 507, 0, 0, 0, 508, 0, 509, 510, 0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    512, 0, 0, 0, 513, 0, 514, 0, 515, 0, 0, 516, 0, 0, 0, 0, 517, 0, 518, 0, 0, 519, 0, 0, 0, 0, 0, 520, 0, 0, 0, 521,
    0, 522, 523, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 525, 0, 0, 0, 526, 0, 527, 0, 528, 0, 0, 529, 0,
    0, 0, 0, 530, 0, 531, 532, 0, 0, 533, 0, 0, 534, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0,
    537, 0, 0, 0, 538, 0, 0, 0, 539, 0, 0, 0, 540, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 543, 0,
    0, 0, 544, 0, 0, 0, 545, 0, 0, 0, 546, 0, 0, 0, 0, 547, 0, 0, 0, 0, 0, 548, 0, 0, 0, 0, 549, 0, 0, 550, 0, 0,
    0, 0, 551, 0, 0, 0, 552, 0, 553, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 556, 0, 557, 0, 558, 0, 559, 0, 0,
    560, 0, 0, 561, 0, 562, 0, 563, 0, 564, 0, 565, 0, 0, 566, 0, 0, 567, 0, 568, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 570, 0, 571, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 572, 0, 0, 573, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 574, 0, 0, 0, 0, 575, 0, 0, 0, 0, 576, 0, 0, 0, 0, 577, 0, 0,
    0, 0, 578, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 579, 0, 0, 0, 580, 0, 0, 0, 0, 581, 0, 0, 0, 0, 582,
    0, 0, 0, 0, 583, 0, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0,
    586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 588, 0, 589, 0, 0, 0, 0, 590, 0, 0, 591, 0,
    0, 0, 0, 0, 592, 0, 0, 0, 0, 0, 0, 593, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 595, 0, 596, 0, 597, 0, 598, 0, 0, 599, 0, 600, 0, 601, 0, 0, 0, 0, 0,
    0, 0, 0, 602, 0, 603, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 605, 0, 0, 0, 606, 0, 0, 0, 0,
    0, 607, 0, 0, 0, 0, 608, 0, 0, 0, 0, 0, 609, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 0,
    611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 613, 0, 0, 0, 0, 614, 0, 0, 0,
    0, 0, 0, 615, 0, 0, 0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619,
    0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 621, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 622, 0, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 625, 0, 0, 626,
    0, 0, 0, 0, 627, 0, 0, 628, 0, 629, 630, 0, 0, 0, 631, 0, 0, 632, 0, 633, 0, 0, 634, 0, 635, 636, 0, 0, 0, 637, 0, 0,
    638, 0, 639, 0, 0, 0, 640, 0, 0, 0, 0, 0, 641, 0, 0, 0, 642, 0, 0, 0, 643, 0, 644, 0, 0, 0, 0, 0, 0, 645, 0, 0,
    646, 0, 647, 0, 0, 0, 648, 0, 649, 0, 0, 0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 651, 0, 0, 0, 0, 652, 0, 0, 653,
    0, 0, 654, 0, 0, 655, 0, 656, 657, 0, 0, 0, 658, 0, 0, 659, 0, 660, 0, 0, 661, 0, 662, 663, 0, 0, 0, 664, 0, 0, 665, 0,
    666, 0, 0, 0, 667, 0, 668, 0, 669, 0, 670, 0, 0, 0, 0, 671, 0, 0, 672, 0, 673, 674, 0, 0, 0, 675, 0, 0, 676, 0, 677, 0,
    0, 678, 0, 679, 680, 0, 0, 0, 681, 0, 0, 682, 0, 683, 0, 0, 0, 0, 684, 0, 0, 685, 0, 686, 687, 0, 0, 0, 688, 0, 0, 689,
    0, 690, 0, 0, 691, 0, 692, 693, 0, 0, 0, 694, 0, 0, 695, 0, 696, 0, 0, 0, 0, 697, 0, 698, 0, 0, 0, 699, 0, 0, 700, 0,
    0, 0, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 706, 0, 707, 0,
    708, 0, 709, 0, 0, 0, 710, 0, 711, 0, 0, 0, 0, 0, 0, 712, 0, 0, 713, 0, 714, 0, 0, 0, 715, 0, 716, 0, 0, 717, 0, 718,
    0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 721, 0, 0, 0, 722, 0, 0, 0, 723, 0, 0, 0, 0, 724, 0,
    725, 0, 0, 0, 0, 726, 0, 727, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 729, 0, 0, 0, 730, 0, 0, 731, 0, 732, 733, 0, 0,
    0, 734, 0, 0, 735, 0, 736, 0, 0, 737, 0, 738, 739, 0, 0, 0, 740, 0, 0, 741, 0, 742, 0, 0, 0, 743, 0, 0, 0, 744, 0, 745,
    0, 746, 0, 0, 747, 0, 0, 748, 0, 749, 750, 0, 0, 0, 751, 0, 0, 752, 0, 753, 0, 0, 754, 0, 755, 756, 0, 0, 0, 757, 0, 0,
    758, 0, 759, 0, 0, 0, 760, 0, 761, 0, 0, 762, 0, 763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 764, 0, 765, 0, 0, 0,
    766, 0, 0, 0, 767, 0, 0, 0, 0, 768, 0, 769, 0, 0, 0, 0, 770, 0, 771, 0, 0, 772, 0, 0, 0, 0, 773, 0, 774, 0, 0, 0,
    0, 775, 0, 0, 0, 0, 776, 0, 0, 777, 0, 778, 779, 0, 0, 0, 780, 0, 0, 781, 0, 782, 0, 0, 783, 0, 784, 785, 0, 0, 0, 786,
    0, 0, 787, 0, 788, 0, 0, 0, 789, 0, 0, 790, 0, 0, 0, 791, 0, 792, 0, 793, 0, 0, 0, 794, 0, 0, 795, 0, 796, 797, 0, 0,
    0, 798, 0, 0, 799, 0, 800, 0, 0, 801, 0, 802, 803, 0, 0, 0, 804, 0, 0, 805, 0, 806, 0, 0, 0, 807, 0, 808, 0, 0, 0, 0,
    809, 0, 810, 0, 811, 0, 0, 812, 0, 0, 813, 0, 814, 0, 815, 0, 0, 816, 0, 817, 0, 0, 818, 0, 819, 0, 820, 0, 0, 821, 0, 0,
    0, 0, 822, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 0, 825, 0, 0, 826, 0, 0, 0, 827, 0,
    828, 0, 0, 0, 0, 829, 0, 0, 0, 0, 830, 0, 831, 0, 832, 833, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 836, 0, 0, 837, 0, 0, 838, 0, 839, 0, 0, 840, 0, 0, 0, 841, 0, 842, 0, 0,
    0, 843, 0, 0, 0, 844, 0, 845, 0, 0, 0, 0, 0, 0, 0, 846, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 847, 0,
    0, 848, 0, 849, 0, 850, 0, 0, 0, 851, 0, 852, 0, 0, 853, 0, 0, 854, 0, 855, 0, 856, 0, 0, 0, 857, 0, 0, 858, 0, 859, 0,
    860, 0, 0, 0, 861, 0, 862, 0, 0, 0, 863, 0, 0, 864, 0, 0, 865, 0, 866, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    867, 0, 868, 0, 869, 870, 0, 0, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 872, 0,
    873, 0, 874, 0, 875, 0, 876, 0, 877, 878, 0, 0, 879, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0, 0, 0, 0, 881, 0, 882, 0, 0,
    0, 0, 883, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 884, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 885, 0, 0, 0, 0, 0, 0, 886, 0, 0, 887, 0, 0, 0, 0, 0, 0, 888, 0, 0, 889,
    0, 0, 0, 0, 0, 0, 890, 0, 0, 891, 0, 0, 0, 0, 0, 0, 892, 0, 0, 893, 0, 0, 0, 0, 0, 0, 894, 0, 0, 895, 0, 0,
    0, 0, 0, 0, 896, 0, 0, 897, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 898, 0, 0,
    899, 0, 0, 0, 0, 0, 0, 900, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 901, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 902, 0, 0, 0, 0, 903, 0, 0, 0, 0, 0, 0, 0, 904, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 905, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 907, 0, 0, 908, 0, 0, 0, 909,
};
void recomp_unit_0197_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B18000u;
        entry_id = (entry_delta < 16368u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0197[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B18000;
    case 2u: goto L_08B18010;
    case 3u: goto L_08B18030;
    case 4u: goto L_08B18040;
    case 5u: goto L_08B18054;
    case 6u: goto L_08B1805C;
    case 7u: goto L_08B18068;
    case 8u: goto L_08B18070;
    case 9u: goto L_08B18074;
    case 10u: goto L_08B18088;
    case 11u: goto L_08B180A8;
    case 12u: goto L_08B180B8;
    case 13u: goto L_08B180CC;
    case 14u: goto L_08B180D4;
    case 15u: goto L_08B180E0;
    case 16u: goto L_08B180E8;
    case 17u: goto L_08B180EC;
    case 18u: goto L_08B18100;
    case 19u: goto L_08B18120;
    case 20u: goto L_08B18128;
    case 21u: goto L_08B18130;
    case 22u: goto L_08B1813C;
    case 23u: goto L_08B18154;
    case 24u: goto L_08B18164;
    case 25u: goto L_08B1816C;
    case 26u: goto L_08B18174;
    case 27u: goto L_08B18184;
    case 28u: goto L_08B18194;
    case 29u: goto L_08B1819C;
    case 30u: goto L_08B181A4;
    case 31u: goto L_08B181B4;
    case 32u: goto L_08B181D0;
    case 33u: goto L_08B181E0;
    case 34u: goto L_08B181FC;
    case 35u: goto L_08B18218;
    case 36u: goto L_08B18220;
    case 37u: goto L_08B1822C;
    case 38u: goto L_08B18240;
    case 39u: goto L_08B1824C;
    case 40u: goto L_08B18258;
    case 41u: goto L_08B18268;
    case 42u: goto L_08B18278;
    case 43u: goto L_08B1828C;
    case 44u: goto L_08B18294;
    case 45u: goto L_08B182A0;
    case 46u: goto L_08B182A4;
    case 47u: goto L_08B182B8;
    case 48u: goto L_08B182D4;
    case 49u: goto L_08B182DC;
    case 50u: goto L_08B182E8;
    case 51u: goto L_08B182F4;
    case 52u: goto L_08B182FC;
    case 53u: goto L_08B18300;
    case 54u: goto L_08B18318;
    case 55u: goto L_08B1833C;
    case 56u: goto L_08B1834C;
    case 57u: goto L_08B18360;
    case 58u: goto L_08B18394;
    case 59u: goto L_08B1839C;
    case 60u: goto L_08B183A8;
    case 61u: goto L_08B183B4;
    case 62u: goto L_08B183C0;
    case 63u: goto L_08B183D0;
    case 64u: goto L_08B183E0;
    case 65u: goto L_08B183F0;
    case 66u: goto L_08B183F8;
    case 67u: goto L_08B183FC;
    case 68u: goto L_08B18414;
    case 69u: goto L_08B18438;
    case 70u: goto L_08B18440;
    case 71u: goto L_08B1844C;
    case 72u: goto L_08B18468;
    case 73u: goto L_08B1847C;
    case 74u: goto L_08B18488;
    case 75u: goto L_08B18490;
    case 76u: goto L_08B1849C;
    case 77u: goto L_08B184A4;
    case 78u: goto L_08B184AC;
    case 79u: goto L_08B184C0;
    case 80u: goto L_08B184F0;
    case 81u: goto L_08B184FC;
    case 82u: goto L_08B1850C;
    case 83u: goto L_08B1851C;
    case 84u: goto L_08B18520;
    case 85u: goto L_08B1852C;
    case 86u: goto L_08B1853C;
    case 87u: goto L_08B1854C;
    case 88u: goto L_08B1855C;
    case 89u: goto L_08B18568;
    case 90u: goto L_08B18578;
    case 91u: goto L_08B18588;
    case 92u: goto L_08B1859C;
    case 93u: goto L_08B185A8;
    case 94u: goto L_08B185B8;
    case 95u: goto L_08B185C8;
    case 96u: goto L_08B185DC;
    case 97u: goto L_08B185E4;
    case 98u: goto L_08B185F0;
    case 99u: goto L_08B185F8;
    case 100u: goto L_08B18604;
    case 101u: goto L_08B1860C;
    case 102u: goto L_08B18610;
    case 103u: goto L_08B1862C;
    case 104u: goto L_08B18648;
    case 105u: goto L_08B1865C;
    case 106u: goto L_08B18668;
    case 107u: goto L_08B18674;
    case 108u: goto L_08B18680;
    case 109u: goto L_08B18690;
    case 110u: goto L_08B1869C;
    case 111u: goto L_08B186AC;
    case 112u: goto L_08B186B8;
    case 113u: goto L_08B186C8;
    case 114u: goto L_08B186D4;
    case 115u: goto L_08B186F4;
    case 116u: goto L_08B18710;
    case 117u: goto L_08B1871C;
    case 118u: goto L_08B18728;
    case 119u: goto L_08B18738;
    case 120u: goto L_08B18740;
    case 121u: goto L_08B18748;
    case 122u: goto L_08B18754;
    case 123u: goto L_08B18758;
    case 124u: goto L_08B1876C;
    case 125u: goto L_08B18784;
    case 126u: goto L_08B18794;
    case 127u: goto L_08B187A8;
    case 128u: goto L_08B187B0;
    case 129u: goto L_08B187BC;
    case 130u: goto L_08B187D0;
    case 131u: goto L_08B187DC;
    case 132u: goto L_08B187E4;
    case 133u: goto L_08B187E8;
    case 134u: goto L_08B187F8;
    case 135u: goto L_08B18818;
    case 136u: goto L_08B18824;
    case 137u: goto L_08B18830;
    case 138u: goto L_08B18848;
    case 139u: goto L_08B18868;
    case 140u: goto L_08B18878;
    case 141u: goto L_08B18880;
    case 142u: goto L_08B18890;
    case 143u: goto L_08B18898;
    case 144u: goto L_08B188A4;
    case 145u: goto L_08B188B0;
    case 146u: goto L_08B188B4;
    case 147u: goto L_08B188CC;
    case 148u: goto L_08B188E4;
    case 149u: goto L_08B188F4;
    case 150u: goto L_08B18908;
    case 151u: goto L_08B18910;
    case 152u: goto L_08B1891C;
    case 153u: goto L_08B18930;
    case 154u: goto L_08B1893C;
    case 155u: goto L_08B18944;
    case 156u: goto L_08B18948;
    case 157u: goto L_08B18958;
    case 158u: goto L_08B1897C;
    case 159u: goto L_08B18988;
    case 160u: goto L_08B1899C;
    case 161u: goto L_08B189A4;
    case 162u: goto L_08B189B0;
    case 163u: goto L_08B189B8;
    case 164u: goto L_08B189C4;
    case 165u: goto L_08B189CC;
    case 166u: goto L_08B189D4;
    case 167u: goto L_08B189DC;
    case 168u: goto L_08B189E8;
    case 169u: goto L_08B189F0;
    case 170u: goto L_08B189F8;
    case 171u: goto L_08B18A04;
    case 172u: goto L_08B18A10;
    case 173u: goto L_08B18A18;
    case 174u: goto L_08B18A34;
    case 175u: goto L_08B18A38;
    case 176u: goto L_08B18A54;
    case 177u: goto L_08B18A70;
    case 178u: goto L_08B18A7C;
    case 179u: goto L_08B18A88;
    case 180u: goto L_08B18A90;
    case 181u: goto L_08B18AA8;
    case 182u: goto L_08B18AAC;
    case 183u: goto L_08B18AC0;
    case 184u: goto L_08B18AE0;
    case 185u: goto L_08B18AEC;
    case 186u: goto L_08B18AF8;
    case 187u: goto L_08B18B00;
    case 188u: goto L_08B18B0C;
    case 189u: goto L_08B18B14;
    case 190u: goto L_08B18B34;
    case 191u: goto L_08B18B54;
    case 192u: goto L_08B18B74;
    case 193u: goto L_08B18B94;
    case 194u: goto L_08B18B9C;
    case 195u: goto L_08B18BBC;
    case 196u: goto L_08B18BDC;
    case 197u: goto L_08B18BE8;
    case 198u: goto L_08B18BEC;
    case 199u: goto L_08B18C04;
    case 200u: goto L_08B18C24;
    case 201u: goto L_08B18C2C;
    case 202u: goto L_08B18C38;
    case 203u: goto L_08B18C4C;
    case 204u: goto L_08B18C64;
    case 205u: goto L_08B18C7C;
    case 206u: goto L_08B18C88;
    case 207u: goto L_08B18C90;
    case 208u: goto L_08B18CA4;
    case 209u: goto L_08B18CB4;
    case 210u: goto L_08B18CC0;
    case 211u: goto L_08B18CD0;
    case 212u: goto L_08B18CE0;
    case 213u: goto L_08B18CFC;
    case 214u: goto L_08B18D0C;
    case 215u: goto L_08B18D2C;
    case 216u: goto L_08B18D68;
    case 217u: goto L_08B18D70;
    case 218u: goto L_08B18D7C;
    case 219u: goto L_08B18D80;
    case 220u: goto L_08B18D8C;
    case 221u: goto L_08B18D98;
    case 222u: goto L_08B18DA4;
    case 223u: goto L_08B18DB4;
    case 224u: goto L_08B18DC4;
    case 225u: goto L_08B18DD4;
    case 226u: goto L_08B18DDC;
    case 227u: goto L_08B18DE8;
    case 228u: goto L_08B18DEC;
    case 229u: goto L_08B18DF4;
    case 230u: goto L_08B18E00;
    case 231u: goto L_08B18E10;
    case 232u: goto L_08B18E1C;
    case 233u: goto L_08B18E24;
    case 234u: goto L_08B18E30;
    case 235u: goto L_08B18E34;
    case 236u: goto L_08B18E50;
    case 237u: goto L_08B18E8C;
    case 238u: goto L_08B18E94;
    case 239u: goto L_08B18EA0;
    case 240u: goto L_08B18EA4;
    case 241u: goto L_08B18EB0;
    case 242u: goto L_08B18EC0;
    case 243u: goto L_08B18EE0;
    case 244u: goto L_08B18F04;
    case 245u: goto L_08B18F10;
    case 246u: goto L_08B18F18;
    case 247u: goto L_08B18F3C;
    case 248u: goto L_08B18F44;
    case 249u: goto L_08B18F4C;
    case 250u: goto L_08B18F50;
    case 251u: goto L_08B18F60;
    case 252u: goto L_08B18F70;
    case 253u: goto L_08B18F74;
    case 254u: goto L_08B18F7C;
    case 255u: goto L_08B18F84;
    case 256u: goto L_08B18F9C;
    case 257u: goto L_08B18FA0;
    case 258u: goto L_08B18FA4;
    case 259u: goto L_08B18FD4;
    case 260u: goto L_08B18FDC;
    case 261u: goto L_08B18FE8;
    case 262u: goto L_08B18FFC;
    case 263u: goto L_08B1900C;
    case 264u: goto L_08B19014;
    case 265u: goto L_08B1901C;
    case 266u: goto L_08B19024;
    case 267u: goto L_08B19030;
    case 268u: goto L_08B19038;
    case 269u: goto L_08B1903C;
    case 270u: goto L_08B19058;
    case 271u: goto L_08B19080;
    case 272u: goto L_08B19088;
    case 273u: goto L_08B19094;
    case 274u: goto L_08B1909C;
    case 275u: goto L_08B190A8;
    case 276u: goto L_08B190B0;
    case 277u: goto L_08B190BC;
    case 278u: goto L_08B190C4;
    case 279u: goto L_08B190D0;
    case 280u: goto L_08B190D8;
    case 281u: goto L_08B190E4;
    case 282u: goto L_08B1911C;
    case 283u: goto L_08B19124;
    case 284u: goto L_08B1912C;
    case 285u: goto L_08B19140;
    case 286u: goto L_08B19148;
    case 287u: goto L_08B19154;
    case 288u: goto L_08B19158;
    case 289u: goto L_08B19170;
    case 290u: goto L_08B19180;
    case 291u: goto L_08B1918C;
    case 292u: goto L_08B1919C;
    case 293u: goto L_08B191B8;
    case 294u: goto L_08B191C4;
    case 295u: goto L_08B191DC;
    case 296u: goto L_08B191F4;
    case 297u: goto L_08B19214;
    case 298u: goto L_08B1922C;
    case 299u: goto L_08B19260;
    case 300u: goto L_08B1926C;
    case 301u: goto L_08B19274;
    case 302u: goto L_08B1928C;
    case 303u: goto L_08B192AC;
    case 304u: goto L_08B192B8;
    case 305u: goto L_08B192C0;
    case 306u: goto L_08B192C8;
    case 307u: goto L_08B192D8;
    case 308u: goto L_08B192EC;
    case 309u: goto L_08B192F0;
    case 310u: goto L_08B19304;
    case 311u: goto L_08B19334;
    case 312u: goto L_08B19340;
    case 313u: goto L_08B1936C;
    case 314u: goto L_08B19374;
    case 315u: goto L_08B19380;
    case 316u: goto L_08B19390;
    case 317u: goto L_08B1939C;
    case 318u: goto L_08B193AC;
    case 319u: goto L_08B193B4;
    case 320u: goto L_08B193C4;
    case 321u: goto L_08B193D0;
    case 322u: goto L_08B193F8;
    case 323u: goto L_08B19400;
    case 324u: goto L_08B1940C;
    case 325u: goto L_08B1941C;
    case 326u: goto L_08B19428;
    case 327u: goto L_08B19438;
    case 328u: goto L_08B19440;
    case 329u: goto L_08B19450;
    case 330u: goto L_08B1945C;
    case 331u: goto L_08B19484;
    case 332u: goto L_08B1948C;
    case 333u: goto L_08B19498;
    case 334u: goto L_08B194A8;
    case 335u: goto L_08B194B4;
    case 336u: goto L_08B194C4;
    case 337u: goto L_08B194CC;
    case 338u: goto L_08B194D8;
    case 339u: goto L_08B194E0;
    case 340u: goto L_08B194E8;
    case 341u: goto L_08B194F4;
    case 342u: goto L_08B19500;
    case 343u: goto L_08B19508;
    case 344u: goto L_08B19510;
    case 345u: goto L_08B1951C;
    case 346u: goto L_08B19538;
    case 347u: goto L_08B19558;
    case 348u: goto L_08B19568;
    case 349u: goto L_08B1957C;
    case 350u: goto L_08B19590;
    case 351u: goto L_08B1959C;
    case 352u: goto L_08B195D8;
    case 353u: goto L_08B195EC;
    case 354u: goto L_08B19604;
    case 355u: goto L_08B1961C;
    case 356u: goto L_08B1962C;
    case 357u: goto L_08B19634;
    case 358u: goto L_08B19638;
    case 359u: goto L_08B1964C;
    case 360u: goto L_08B19650;
    case 361u: goto L_08B19658;
    case 362u: goto L_08B19668;
    case 363u: goto L_08B19678;
    case 364u: goto L_08B19694;
    case 365u: goto L_08B1969C;
    case 366u: goto L_08B196AC;
    case 367u: goto L_08B19714;
    case 368u: goto L_08B19730;
    case 369u: goto L_08B19738;
    case 370u: goto L_08B19750;
    case 371u: goto L_08B19764;
    case 372u: goto L_08B19784;
    case 373u: goto L_08B19790;
    case 374u: goto L_08B19794;
    case 375u: goto L_08B197B0;
    case 376u: goto L_08B197C0;
    case 377u: goto L_08B197D0;
    case 378u: goto L_08B197D8;
    case 379u: goto L_08B197E0;
    case 380u: goto L_08B197E8;
    case 381u: goto L_08B197FC;
    case 382u: goto L_08B19810;
    case 383u: goto L_08B19824;
    case 384u: goto L_08B19838;
    case 385u: goto L_08B19844;
    case 386u: goto L_08B1984C;
    case 387u: goto L_08B1985C;
    case 388u: goto L_08B19868;
    case 389u: goto L_08B19874;
    case 390u: goto L_08B19880;
    case 391u: goto L_08B19888;
    case 392u: goto L_08B19890;
    case 393u: goto L_08B1989C;
    case 394u: goto L_08B198A8;
    case 395u: goto L_08B198B4;
    case 396u: goto L_08B198C0;
    case 397u: goto L_08B198C8;
    case 398u: goto L_08B198D0;
    case 399u: goto L_08B198E4;
    case 400u: goto L_08B198F8;
    case 401u: goto L_08B19904;
    case 402u: goto L_08B1990C;
    case 403u: goto L_08B19920;
    case 404u: goto L_08B19934;
    case 405u: goto L_08B19948;
    case 406u: goto L_08B1995C;
    case 407u: goto L_08B19968;
    case 408u: goto L_08B19970;
    case 409u: goto L_08B19984;
    case 410u: goto L_08B19998;
    case 411u: goto L_08B199A4;
    case 412u: goto L_08B199D0;
    case 413u: goto L_08B199D8;
    case 414u: goto L_08B199E0;
    case 415u: goto L_08B199F4;
    case 416u: goto L_08B199FC;
    case 417u: goto L_08B19A04;
    case 418u: goto L_08B19A0C;
    case 419u: goto L_08B19A14;
    case 420u: goto L_08B19A28;
    case 421u: goto L_08B19A30;
    case 422u: goto L_08B19A48;
    case 423u: goto L_08B19A60;
    case 424u: goto L_08B19A68;
    case 425u: goto L_08B19A80;
    case 426u: goto L_08B19A98;
    case 427u: goto L_08B19AA0;
    case 428u: goto L_08B19AA8;
    case 429u: goto L_08B19AB0;
    case 430u: goto L_08B19ABC;
    case 431u: goto L_08B19AC4;
    case 432u: goto L_08B19AD4;
    case 433u: goto L_08B19ADC;
    case 434u: goto L_08B19AE4;
    case 435u: goto L_08B19AEC;
    case 436u: goto L_08B19AF8;
    case 437u: goto L_08B19B08;
    case 438u: goto L_08B19B1C;
    case 439u: goto L_08B19B2C;
    case 440u: goto L_08B19B34;
    case 441u: goto L_08B19B48;
    case 442u: goto L_08B19B80;
    case 443u: goto L_08B19B90;
    case 444u: goto L_08B19B98;
    case 445u: goto L_08B19B9C;
    case 446u: goto L_08B19BB4;
    case 447u: goto L_08B19C14;
    case 448u: goto L_08B19C30;
    case 449u: goto L_08B19C4C;
    case 450u: goto L_08B19C58;
    case 451u: goto L_08B19C60;
    case 452u: goto L_08B19C68;
    case 453u: goto L_08B19C70;
    case 454u: goto L_08B19C84;
    case 455u: goto L_08B19C94;
    case 456u: goto L_08B19C98;
    case 457u: goto L_08B19CA0;
    case 458u: goto L_08B19CA8;
    case 459u: goto L_08B19CBC;
    case 460u: goto L_08B19CDC;
    case 461u: goto L_08B19CEC;
    case 462u: goto L_08B19CFC;
    case 463u: goto L_08B19D18;
    case 464u: goto L_08B19D54;
    case 465u: goto L_08B19D64;
    case 466u: goto L_08B19D78;
    case 467u: goto L_08B19D98;
    case 468u: goto L_08B19DA0;
    case 469u: goto L_08B19DA8;
    case 470u: goto L_08B19DD0;
    case 471u: goto L_08B19DE4;
    case 472u: goto L_08B19DF4;
    case 473u: goto L_08B19E04;
    case 474u: goto L_08B19E40;
    case 475u: goto L_08B19E5C;
    case 476u: goto L_08B19E78;
    case 477u: goto L_08B19E94;
    case 478u: goto L_08B19EAC;
    case 479u: goto L_08B19EB8;
    case 480u: goto L_08B19EC4;
    case 481u: goto L_08B19ECC;
    case 482u: goto L_08B19EE0;
    case 483u: goto L_08B19EF8;
    case 484u: goto L_08B19F04;
    case 485u: goto L_08B19F14;
    case 486u: goto L_08B19F20;
    case 487u: goto L_08B19F44;
    case 488u: goto L_08B19F50;
    case 489u: goto L_08B19F58;
    case 490u: goto L_08B19FB0;
    case 491u: goto L_08B19FC8;
    case 492u: goto L_08B19FD4;
    case 493u: goto L_08B19FE0;
    case 494u: goto L_08B19FE8;
    case 495u: goto L_08B1A000;
    case 496u: goto L_08B1A020;
    case 497u: goto L_08B1A028;
    case 498u: goto L_08B1A038;
    case 499u: goto L_08B1A044;
    case 500u: goto L_08B1A070;
    case 501u: goto L_08B1A08C;
    case 502u: goto L_08B1A09C;
    case 503u: goto L_08B1A0C8;
    case 504u: goto L_08B1A0E8;
    case 505u: goto L_08B1A0FC;
    case 506u: goto L_08B1A108;
    case 507u: goto L_08B1A120;
    case 508u: goto L_08B1A130;
    case 509u: goto L_08B1A138;
    case 510u: goto L_08B1A13C;
    case 511u: goto L_08B1A154;
    case 512u: goto L_08B1A180;
    case 513u: goto L_08B1A190;
    case 514u: goto L_08B1A198;
    case 515u: goto L_08B1A1A0;
    case 516u: goto L_08B1A1AC;
    case 517u: goto L_08B1A1C0;
    case 518u: goto L_08B1A1C8;
    case 519u: goto L_08B1A1D4;
    case 520u: goto L_08B1A1EC;
    case 521u: goto L_08B1A1FC;
    case 522u: goto L_08B1A204;
    case 523u: goto L_08B1A208;
    case 524u: goto L_08B1A220;
    case 525u: goto L_08B1A24C;
    case 526u: goto L_08B1A25C;
    case 527u: goto L_08B1A264;
    case 528u: goto L_08B1A26C;
    case 529u: goto L_08B1A278;
    case 530u: goto L_08B1A28C;
    case 531u: goto L_08B1A294;
    case 532u: goto L_08B1A298;
    case 533u: goto L_08B1A2A4;
    case 534u: goto L_08B1A2B0;
    case 535u: goto L_08B1A2B8;
    case 536u: goto L_08B1A2E0;
    case 537u: goto L_08B1A300;
    case 538u: goto L_08B1A310;
    case 539u: goto L_08B1A320;
    case 540u: goto L_08B1A330;
    case 541u: goto L_08B1A340;
    case 542u: goto L_08B1A368;
    case 543u: goto L_08B1A378;
    case 544u: goto L_08B1A388;
    case 545u: goto L_08B1A398;
    case 546u: goto L_08B1A3A8;
    case 547u: goto L_08B1A3BC;
    case 548u: goto L_08B1A3D4;
    case 549u: goto L_08B1A3E8;
    case 550u: goto L_08B1A3F4;
    case 551u: goto L_08B1A408;
    case 552u: goto L_08B1A418;
    case 553u: goto L_08B1A420;
    case 554u: goto L_08B1A428;
    case 555u: goto L_08B1A450;
    case 556u: goto L_08B1A45C;
    case 557u: goto L_08B1A464;
    case 558u: goto L_08B1A46C;
    case 559u: goto L_08B1A474;
    case 560u: goto L_08B1A480;
    case 561u: goto L_08B1A48C;
    case 562u: goto L_08B1A494;
    case 563u: goto L_08B1A49C;
    case 564u: goto L_08B1A4A4;
    case 565u: goto L_08B1A4AC;
    case 566u: goto L_08B1A4B8;
    case 567u: goto L_08B1A4C4;
    case 568u: goto L_08B1A4CC;
    case 569u: goto L_08B1A4E0;
    case 570u: goto L_08B1A508;
    case 571u: goto L_08B1A510;
    case 572u: goto L_08B1A558;
    case 573u: goto L_08B1A564;
    case 574u: goto L_08B1A5B8;
    case 575u: goto L_08B1A5CC;
    case 576u: goto L_08B1A5E0;
    case 577u: goto L_08B1A5F4;
    case 578u: goto L_08B1A608;
    case 579u: goto L_08B1A644;
    case 580u: goto L_08B1A654;
    case 581u: goto L_08B1A668;
    case 582u: goto L_08B1A67C;
    case 583u: goto L_08B1A690;
    case 584u: goto L_08B1A6A4;
    case 585u: goto L_08B1A6E8;
    case 586u: goto L_08B1A700;
    case 587u: goto L_08B1A84C;
    case 588u: goto L_08B1A8D0;
    case 589u: goto L_08B1A8D8;
    case 590u: goto L_08B1A8EC;
    case 591u: goto L_08B1A8F8;
    case 592u: goto L_08B1A910;
    case 593u: goto L_08B1A92C;
    case 594u: goto L_08B1A960;
    case 595u: goto L_08B1A9B4;
    case 596u: goto L_08B1A9BC;
    case 597u: goto L_08B1A9C4;
    case 598u: goto L_08B1A9CC;
    case 599u: goto L_08B1A9D8;
    case 600u: goto L_08B1A9E0;
    case 601u: goto L_08B1A9E8;
    case 602u: goto L_08B1AA0C;
    case 603u: goto L_08B1AA14;
    case 604u: goto L_08B1AA44;
    case 605u: goto L_08B1AA5C;
    case 606u: goto L_08B1AA6C;
    case 607u: goto L_08B1AA84;
    case 608u: goto L_08B1AA98;
    case 609u: goto L_08B1AAB0;
    case 610u: goto L_08B1AAE4;
    case 611u: goto L_08B1AB00;
    case 612u: goto L_08B1AB54;
    case 613u: goto L_08B1AB5C;
    case 614u: goto L_08B1AB70;
    case 615u: goto L_08B1AB8C;
    case 616u: goto L_08B1AB9C;
    case 617u: goto L_08B1ABB4;
    case 618u: goto L_08B1ABC8;
    case 619u: goto L_08B1ABFC;
    case 620u: goto L_08B1AC18;
    case 621u: goto L_08B1AC70;
    case 622u: goto L_08B1AD0C;
    case 623u: goto L_08B1AD28;
    case 624u: goto L_08B1AD64;
    case 625u: goto L_08B1AD70;
    case 626u: goto L_08B1AD7C;
    case 627u: goto L_08B1AD90;
    case 628u: goto L_08B1AD9C;
    case 629u: goto L_08B1ADA4;
    case 630u: goto L_08B1ADA8;
    case 631u: goto L_08B1ADB8;
    case 632u: goto L_08B1ADC4;
    case 633u: goto L_08B1ADCC;
    case 634u: goto L_08B1ADD8;
    case 635u: goto L_08B1ADE0;
    case 636u: goto L_08B1ADE4;
    case 637u: goto L_08B1ADF4;
    case 638u: goto L_08B1AE00;
    case 639u: goto L_08B1AE08;
    case 640u: goto L_08B1AE18;
    case 641u: goto L_08B1AE30;
    case 642u: goto L_08B1AE40;
    case 643u: goto L_08B1AE50;
    case 644u: goto L_08B1AE58;
    case 645u: goto L_08B1AE74;
    case 646u: goto L_08B1AE80;
    case 647u: goto L_08B1AE88;
    case 648u: goto L_08B1AE98;
    case 649u: goto L_08B1AEA0;
    case 650u: goto L_08B1AEC0;
    case 651u: goto L_08B1AEDC;
    case 652u: goto L_08B1AEF0;
    case 653u: goto L_08B1AEFC;
    case 654u: goto L_08B1AF08;
    case 655u: goto L_08B1AF14;
    case 656u: goto L_08B1AF1C;
    case 657u: goto L_08B1AF20;
    case 658u: goto L_08B1AF30;
    case 659u: goto L_08B1AF3C;
    case 660u: goto L_08B1AF44;
    case 661u: goto L_08B1AF50;
    case 662u: goto L_08B1AF58;
    case 663u: goto L_08B1AF5C;
    case 664u: goto L_08B1AF6C;
    case 665u: goto L_08B1AF78;
    case 666u: goto L_08B1AF80;
    case 667u: goto L_08B1AF90;
    case 668u: goto L_08B1AF98;
    case 669u: goto L_08B1AFA0;
    case 670u: goto L_08B1AFA8;
    case 671u: goto L_08B1AFBC;
    case 672u: goto L_08B1AFC8;
    case 673u: goto L_08B1AFD0;
    case 674u: goto L_08B1AFD4;
    case 675u: goto L_08B1AFE4;
    case 676u: goto L_08B1AFF0;
    case 677u: goto L_08B1AFF8;
    case 678u: goto L_08B1B004;
    case 679u: goto L_08B1B00C;
    case 680u: goto L_08B1B010;
    case 681u: goto L_08B1B020;
    case 682u: goto L_08B1B02C;
    case 683u: goto L_08B1B034;
    case 684u: goto L_08B1B048;
    case 685u: goto L_08B1B054;
    case 686u: goto L_08B1B05C;
    case 687u: goto L_08B1B060;
    case 688u: goto L_08B1B070;
    case 689u: goto L_08B1B07C;
    case 690u: goto L_08B1B084;
    case 691u: goto L_08B1B090;
    case 692u: goto L_08B1B098;
    case 693u: goto L_08B1B09C;
    case 694u: goto L_08B1B0AC;
    case 695u: goto L_08B1B0B8;
    case 696u: goto L_08B1B0C0;
    case 697u: goto L_08B1B0D4;
    case 698u: goto L_08B1B0DC;
    case 699u: goto L_08B1B0EC;
    case 700u: goto L_08B1B0F8;
    case 701u: goto L_08B1B110;
    case 702u: goto L_08B1B128;
    case 703u: goto L_08B1B138;
    case 704u: goto L_08B1B140;
    case 705u: goto L_08B1B15C;
    case 706u: goto L_08B1B170;
    case 707u: goto L_08B1B178;
    case 708u: goto L_08B1B180;
    case 709u: goto L_08B1B188;
    case 710u: goto L_08B1B198;
    case 711u: goto L_08B1B1A0;
    case 712u: goto L_08B1B1BC;
    case 713u: goto L_08B1B1C8;
    case 714u: goto L_08B1B1D0;
    case 715u: goto L_08B1B1E0;
    case 716u: goto L_08B1B1E8;
    case 717u: goto L_08B1B1F4;
    case 718u: goto L_08B1B1FC;
    case 719u: goto L_08B1B208;
    case 720u: goto L_08B1B23C;
    case 721u: goto L_08B1B244;
    case 722u: goto L_08B1B254;
    case 723u: goto L_08B1B264;
    case 724u: goto L_08B1B278;
    case 725u: goto L_08B1B280;
    case 726u: goto L_08B1B294;
    case 727u: goto L_08B1B29C;
    case 728u: goto L_08B1B2B4;
    case 729u: goto L_08B1B2CC;
    case 730u: goto L_08B1B2DC;
    case 731u: goto L_08B1B2E8;
    case 732u: goto L_08B1B2F0;
    case 733u: goto L_08B1B2F4;
    case 734u: goto L_08B1B304;
    case 735u: goto L_08B1B310;
    case 736u: goto L_08B1B318;
    case 737u: goto L_08B1B324;
    case 738u: goto L_08B1B32C;
    case 739u: goto L_08B1B330;
    case 740u: goto L_08B1B340;
    case 741u: goto L_08B1B34C;
    case 742u: goto L_08B1B354;
    case 743u: goto L_08B1B364;
    case 744u: goto L_08B1B374;
    case 745u: goto L_08B1B37C;
    case 746u: goto L_08B1B384;
    case 747u: goto L_08B1B390;
    case 748u: goto L_08B1B39C;
    case 749u: goto L_08B1B3A4;
    case 750u: goto L_08B1B3A8;
    case 751u: goto L_08B1B3B8;
    case 752u: goto L_08B1B3C4;
    case 753u: goto L_08B1B3CC;
    case 754u: goto L_08B1B3D8;
    case 755u: goto L_08B1B3E0;
    case 756u: goto L_08B1B3E4;
    case 757u: goto L_08B1B3F4;
    case 758u: goto L_08B1B400;
    case 759u: goto L_08B1B408;
    case 760u: goto L_08B1B418;
    case 761u: goto L_08B1B420;
    case 762u: goto L_08B1B42C;
    case 763u: goto L_08B1B434;
    case 764u: goto L_08B1B468;
    case 765u: goto L_08B1B470;
    case 766u: goto L_08B1B480;
    case 767u: goto L_08B1B490;
    case 768u: goto L_08B1B4A4;
    case 769u: goto L_08B1B4AC;
    case 770u: goto L_08B1B4C0;
    case 771u: goto L_08B1B4C8;
    case 772u: goto L_08B1B4D4;
    case 773u: goto L_08B1B4E8;
    case 774u: goto L_08B1B4F0;
    case 775u: goto L_08B1B504;
    case 776u: goto L_08B1B518;
    case 777u: goto L_08B1B524;
    case 778u: goto L_08B1B52C;
    case 779u: goto L_08B1B530;
    case 780u: goto L_08B1B540;
    case 781u: goto L_08B1B54C;
    case 782u: goto L_08B1B554;
    case 783u: goto L_08B1B560;
    case 784u: goto L_08B1B568;
    case 785u: goto L_08B1B56C;
    case 786u: goto L_08B1B57C;
    case 787u: goto L_08B1B588;
    case 788u: goto L_08B1B590;
    case 789u: goto L_08B1B5A0;
    case 790u: goto L_08B1B5AC;
    case 791u: goto L_08B1B5BC;
    case 792u: goto L_08B1B5C4;
    case 793u: goto L_08B1B5CC;
    case 794u: goto L_08B1B5DC;
    case 795u: goto L_08B1B5E8;
    case 796u: goto L_08B1B5F0;
    case 797u: goto L_08B1B5F4;
    case 798u: goto L_08B1B604;
    case 799u: goto L_08B1B610;
    case 800u: goto L_08B1B618;
    case 801u: goto L_08B1B624;
    case 802u: goto L_08B1B62C;
    case 803u: goto L_08B1B630;
    case 804u: goto L_08B1B640;
    case 805u: goto L_08B1B64C;
    case 806u: goto L_08B1B654;
    case 807u: goto L_08B1B664;
    case 808u: goto L_08B1B66C;
    case 809u: goto L_08B1B680;
    case 810u: goto L_08B1B688;
    case 811u: goto L_08B1B690;
    case 812u: goto L_08B1B69C;
    case 813u: goto L_08B1B6A8;
    case 814u: goto L_08B1B6B0;
    case 815u: goto L_08B1B6B8;
    case 816u: goto L_08B1B6C4;
    case 817u: goto L_08B1B6CC;
    case 818u: goto L_08B1B6D8;
    case 819u: goto L_08B1B6E0;
    case 820u: goto L_08B1B6E8;
    case 821u: goto L_08B1B6F4;
    case 822u: goto L_08B1B708;
    case 823u: goto L_08B1B728;
    case 824u: goto L_08B1B74C;
    case 825u: goto L_08B1B75C;
    case 826u: goto L_08B1B768;
    case 827u: goto L_08B1B778;
    case 828u: goto L_08B1B780;
    case 829u: goto L_08B1B794;
    case 830u: goto L_08B1B7A8;
    case 831u: goto L_08B1B7B0;
    case 832u: goto L_08B1B7B8;
    case 833u: goto L_08B1B7BC;
    case 834u: goto L_08B1B7C8;
    case 835u: goto L_08B1B824;
    case 836u: goto L_08B1B830;
    case 837u: goto L_08B1B83C;
    case 838u: goto L_08B1B848;
    case 839u: goto L_08B1B850;
    case 840u: goto L_08B1B85C;
    case 841u: goto L_08B1B86C;
    case 842u: goto L_08B1B874;
    case 843u: goto L_08B1B884;
    case 844u: goto L_08B1B894;
    case 845u: goto L_08B1B89C;
    case 846u: goto L_08B1B8BC;
    case 847u: goto L_08B1B8F8;
    case 848u: goto L_08B1B904;
    case 849u: goto L_08B1B90C;
    case 850u: goto L_08B1B914;
    case 851u: goto L_08B1B924;
    case 852u: goto L_08B1B92C;
    case 853u: goto L_08B1B938;
    case 854u: goto L_08B1B944;
    case 855u: goto L_08B1B94C;
    case 856u: goto L_08B1B954;
    case 857u: goto L_08B1B964;
    case 858u: goto L_08B1B970;
    case 859u: goto L_08B1B978;
    case 860u: goto L_08B1B980;
    case 861u: goto L_08B1B990;
    case 862u: goto L_08B1B998;
    case 863u: goto L_08B1B9A8;
    case 864u: goto L_08B1B9B4;
    case 865u: goto L_08B1B9C0;
    case 866u: goto L_08B1B9C8;
    case 867u: goto L_08B1BA00;
    case 868u: goto L_08B1BA08;
    case 869u: goto L_08B1BA10;
    case 870u: goto L_08B1BA14;
    case 871u: goto L_08B1BA34;
    case 872u: goto L_08B1BA78;
    case 873u: goto L_08B1BA80;
    case 874u: goto L_08B1BA88;
    case 875u: goto L_08B1BA90;
    case 876u: goto L_08B1BA98;
    case 877u: goto L_08B1BAA0;
    case 878u: goto L_08B1BAA4;
    case 879u: goto L_08B1BAB0;
    case 880u: goto L_08B1BAC8;
    case 881u: goto L_08B1BAEC;
    case 882u: goto L_08B1BAF4;
    case 883u: goto L_08B1BB08;
    case 884u: goto L_08B1BB4C;
    case 885u: goto L_08B1BCAC;
    case 886u: goto L_08B1BCC8;
    case 887u: goto L_08B1BCD4;
    case 888u: goto L_08B1BCF0;
    case 889u: goto L_08B1BCFC;
    case 890u: goto L_08B1BD18;
    case 891u: goto L_08B1BD24;
    case 892u: goto L_08B1BD40;
    case 893u: goto L_08B1BD4C;
    case 894u: goto L_08B1BD68;
    case 895u: goto L_08B1BD74;
    case 896u: goto L_08B1BD90;
    case 897u: goto L_08B1BD9C;
    case 898u: goto L_08B1BDF4;
    case 899u: goto L_08B1BE00;
    case 900u: goto L_08B1BE1C;
    case 901u: goto L_08B1BEE4;
    case 902u: goto L_08B1BF14;
    case 903u: goto L_08B1BF28;
    case 904u: goto L_08B1BF48;
    case 905u: goto L_08B1BF74;
    case 906u: goto L_08B1BFA4;
    case 907u: goto L_08B1BFD0;
    case 908u: goto L_08B1BFDC;
    case 909u: goto L_08B1BFEC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B18000:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18010:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B18030u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18030u) goto L_08B18030;
    return;
L_08B18030:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B18054;
      }
      goto L_08B18040;
    }
L_08B18040:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B18070;
      }
      goto L_08B18054;
    }
L_08B18054:
    ctx.gpr[31] = (0x08B1805Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B1805Cu) goto L_08B1805C;
    return;
L_08B1805C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[31] = (0x08B18068u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18068u) goto L_08B18068;
    return;
L_08B18068:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B18074;
      }
      goto L_08B18070;
    }
L_08B18070:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B18074;
L_08B18074:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18088:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B180A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B180A8u) goto L_08B180A8;
    return;
L_08B180A8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B180CC;
      }
      goto L_08B180B8;
    }
L_08B180B8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B180E8;
      }
      goto L_08B180CC;
    }
L_08B180CC:
    ctx.gpr[31] = (0x08B180D4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B180D4u) goto L_08B180D4;
    return;
L_08B180D4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[31] = (0x08B180E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B180E0u) goto L_08B180E0;
    return;
L_08B180E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B180EC;
      }
      goto L_08B180E8;
    }
L_08B180E8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B180EC;
L_08B180EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18100:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B18120u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18120u) goto L_08B18120;
    return;
L_08B18120:
    ctx.gpr[31] = (0x08B18128u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18128u) goto L_08B18128;
    return;
L_08B18128:
    ctx.gpr[31] = (0x08B18130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 725u, 0x08947A20u>(ctx, &aot_mem) && ctx.pc == 0x08B18130u) goto L_08B18130;
    return;
L_08B18130:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1813Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B1813Cu) goto L_08B1813C;
    return;
L_08B1813C:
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
L_08B18154:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B18164u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18164u) goto L_08B18164;
    return;
L_08B18164:
    ctx.gpr[31] = (0x08B1816Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1816Cu) goto L_08B1816C;
    return;
L_08B1816C:
    ctx.gpr[31] = (0x08B18174u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 751u, 0x08947BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B18174u) goto L_08B18174;
    return;
L_08B18174:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18184:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B18194u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18194u) goto L_08B18194;
    return;
L_08B18194:
    ctx.gpr[31] = (0x08B1819Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1819Cu) goto L_08B1819C;
    return;
L_08B1819C:
    ctx.gpr[31] = (0x08B181A4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 748u, 0x08947BA8u>(ctx, &aot_mem) && ctx.pc == 0x08B181A4u) goto L_08B181A4;
    return;
L_08B181A4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B181B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x08B181D0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B181D0u) goto L_08B181D0;
    return;
L_08B181D0:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08B181E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B181E0u) goto L_08B181E0;
    return;
L_08B181E0:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[17]));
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
L_08B181FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18218u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 343u, 0x08B159E4u>(ctx, &aot_mem) && ctx.pc == 0x08B18218u) goto L_08B18218;
    return;
L_08B18218:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18294;
      }
      goto L_08B18220;
    }
L_08B18220:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1822Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B1822Cu) goto L_08B1822C;
    return;
L_08B1822C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B18240u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18240u) goto L_08B18240;
    return;
L_08B18240:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18294;
      }
      goto L_08B1824C;
    }
L_08B1824C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B18278;
    }
    goto L_08B18258;
L_08B18258:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B18268u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B18268u) goto L_08B18268;
    return;
L_08B18268:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B18278;
L_08B18278:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(178)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B1828Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B1828Cu) goto L_08B1828C;
    return;
L_08B1828C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B182A4;
      }
      goto L_08B18294;
    }
L_08B18294:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08B182A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B182A0u) goto L_08B182A0;
    return;
L_08B182A0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B182A4;
L_08B182A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B182B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B182D4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 343u, 0x08B159E4u>(ctx, &aot_mem) && ctx.pc == 0x08B182D4u) goto L_08B182D4;
    return;
L_08B182D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18300;
      }
      goto L_08B182DC;
    }
L_08B182DC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B182E8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B182E8u) goto L_08B182E8;
    return;
L_08B182E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B182F4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B182F4u) goto L_08B182F4;
    return;
L_08B182F4:
    ctx.gpr[31] = (0x08B182FCu);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B182FCu) goto L_08B182FC;
    return;
L_08B182FC:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08B18300;
L_08B18300:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18318:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B1833Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B1833Cu) goto L_08B1833C;
    return;
L_08B1833C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B18360;
      }
      goto L_08B1834C;
    }
L_08B1834C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1839C;
      }
      goto L_08B18360;
    }
L_08B18360:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08B18394u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18394u) goto L_08B18394;
    return;
L_08B18394:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B183FC;
      }
      goto L_08B1839C;
    }
L_08B1839C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B183A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B183A8u) goto L_08B183A8;
    return;
L_08B183A8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B183F8;
      }
      goto L_08B183B4;
    }
L_08B183B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B183E0;
    }
    goto L_08B183C0;
L_08B183C0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B183D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B183D0u) goto L_08B183D0;
    return;
L_08B183D0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B183E0;
L_08B183E0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08B183F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B183F0u) goto L_08B183F0;
    return;
L_08B183F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B183FC;
      }
      goto L_08B183F8;
    }
L_08B183F8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B183FC;
L_08B183FC:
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
L_08B18414:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18438u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 343u, 0x08B159E4u>(ctx, &aot_mem) && ctx.pc == 0x08B18438u) goto L_08B18438;
    return;
L_08B18438:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1860C;
      }
      goto L_08B18440;
    }
L_08B18440:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1844Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B1844Cu) goto L_08B1844C;
    return;
L_08B1844C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B18468u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18468u) goto L_08B18468;
    return;
L_08B18468:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B1847Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1847Cu) goto L_08B1847C;
    return;
L_08B1847C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B184A4;
      }
      goto L_08B18488;
    }
L_08B18488:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B184A4;
      }
      goto L_08B18490;
    }
L_08B18490:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B184C0;
      }
      goto L_08B1849C;
    }
L_08B1849C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B184AC;
      }
      goto L_08B184A4;
    }
L_08B184A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B18610;
      }
      goto L_08B184AC;
    }
L_08B184AC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B184F0;
      }
      goto L_08B184C0;
    }
L_08B184C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B18520;
      }
      goto L_08B184F0;
    }
L_08B184F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B1851C;
    }
    goto L_08B184FC;
L_08B184FC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B1850Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B1850Cu) goto L_08B1850C;
    return;
L_08B1850C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B1851C;
L_08B1851C:
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    goto L_08B18520;
L_08B18520:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B1854C;
    }
    goto L_08B1852C;
L_08B1852C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08B1853Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B1853Cu) goto L_08B1853C;
    return;
L_08B1853C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B1854C;
L_08B1854C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(178)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B185E4;
      }
      goto L_08B1855C;
    }
L_08B1855C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B18588;
    }
    goto L_08B18568;
L_08B18568:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[31] = (0x08B18578u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B18578u) goto L_08B18578;
    return;
L_08B18578:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B18588;
L_08B18588:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(180));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B185E4;
      }
      goto L_08B1859C;
    }
L_08B1859C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_08B185C8;
    }
    goto L_08B185A8;
L_08B185A8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(19));
    ctx.gpr[31] = (0x08B185B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B185B8u) goto L_08B185B8;
    return;
L_08B185B8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_08B185C8;
L_08B185C8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(180));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B185E4;
      }
      goto L_08B185DC;
    }
L_08B185DC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B185F8;
      }
      goto L_08B185E4;
    }
L_08B185E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B185F0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B185F0u) goto L_08B185F0;
    return;
L_08B185F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18604;
      }
      goto L_08B185F8;
    }
L_08B185F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18604u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18604u) goto L_08B18604;
    return;
L_08B18604:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B18610;
      }
      goto L_08B1860C;
    }
L_08B1860C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B18610;
L_08B18610:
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
L_08B1862C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B18648u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B18648u) goto L_08B18648;
    return;
L_08B18648:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[16] = (0u < ctx.gpr[16] ? 1u : 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B1865Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B1865Cu) goto L_08B1865C;
    return;
L_08B1865C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(38))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 2u);
        goto L_08B18668;
    }
    goto L_08B18668;
L_08B18668:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B18674u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B18674u) goto L_08B18674;
    return;
L_08B18674:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(40))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[18] = (0u | 4u);
        goto L_08B18680;
    }
    goto L_08B18680;
L_08B18680:
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B18690u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B18690u) goto L_08B18690;
    return;
L_08B18690:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (0u | 8u);
        goto L_08B1869C;
    }
    goto L_08B1869C;
L_08B1869C:
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[18]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B186ACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B186ACu) goto L_08B186AC;
    return;
L_08B186AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(34))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 16u);
        goto L_08B186B8;
    }
    goto L_08B186B8;
L_08B186B8:
    ctx.gpr[16] = (ctx.gpr[18] + ctx.gpr[16]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B186C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B186C8u) goto L_08B186C8;
    return;
L_08B186C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[18] = (0u | 32u);
        goto L_08B186D4;
    }
    goto L_08B186D4;
L_08B186D4:
    ctx.gpr[2] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[18]);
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
L_08B186F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18710u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 397u, 0x08806C5Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18710u) goto L_08B18710;
    return;
L_08B18710:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B1871Cu);
    // nop
    goto L_08B1862C;
L_08B1871C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B18740;
      }
      goto L_08B18728;
    }
L_08B18728:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18738u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18738u) goto L_08B18738;
    return;
L_08B18738:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B18758;
      }
      goto L_08B18740;
    }
L_08B18740:
    ctx.gpr[31] = (0x08B18748u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 452u, 0x088070BCu>(ctx, &aot_mem) && ctx.pc == 0x08B18748u) goto L_08B18748;
    return;
L_08B18748:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18754u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 320u, 0x088067C4u>(ctx, &aot_mem) && ctx.pc == 0x08B18754u) goto L_08B18754;
    return;
L_08B18754:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B18758;
L_08B18758:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1876C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18784u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18784u) goto L_08B18784;
    return;
L_08B18784:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B187A8;
      }
      goto L_08B18794;
    }
L_08B18794:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B187E4;
      }
      goto L_08B187A8;
    }
L_08B187A8:
    ctx.gpr[31] = (0x08B187B0u);
    // nop
    goto L_08B1862C;
L_08B187B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B187BCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 452u, 0x088070BCu>(ctx, &aot_mem) && ctx.pc == 0x08B187BCu) goto L_08B187BC;
    return;
L_08B187BC:
    ctx.gpr[5] = (2226u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-30988));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B187D0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08B187D0u) goto L_08B187D0;
    return;
L_08B187D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B187DCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 607u, 0x08872848u>(ctx, &aot_mem) && ctx.pc == 0x08B187DCu) goto L_08B187DC;
    return;
L_08B187DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B187E8;
      }
      goto L_08B187E4;
    }
L_08B187E4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B187E8;
L_08B187E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B187F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18818u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 397u, 0x08806C5Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18818u) goto L_08B18818;
    return;
L_08B18818:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B18824u);
    // nop
    goto L_08B1862C;
L_08B18824:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B18880;
      }
      goto L_08B18830;
    }
L_08B18830:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B18848u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08B18848u) goto L_08B18848;
    return;
L_08B18848:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B18898;
      }
      goto L_08B18868;
    }
L_08B18868:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18878u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18878u) goto L_08B18878;
    return;
L_08B18878:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B188B4;
      }
      goto L_08B18880;
    }
L_08B18880:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18890u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18890u) goto L_08B18890;
    return;
L_08B18890:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B188B4;
      }
      goto L_08B18898;
    }
L_08B18898:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B188A4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 452u, 0x088070BCu>(ctx, &aot_mem) && ctx.pc == 0x08B188A4u) goto L_08B188A4;
    return;
L_08B188A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B188B0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10002));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 320u, 0x088067C4u>(ctx, &aot_mem) && ctx.pc == 0x08B188B0u) goto L_08B188B0;
    return;
L_08B188B0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B188B4;
L_08B188B4:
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
L_08B188CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B188E4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B188E4u) goto L_08B188E4;
    return;
L_08B188E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B18908;
      }
      goto L_08B188F4;
    }
L_08B188F4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B18944;
      }
      goto L_08B18908;
    }
L_08B18908:
    ctx.gpr[31] = (0x08B18910u);
    // nop
    goto L_08B1862C;
L_08B18910:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1891Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 452u, 0x088070BCu>(ctx, &aot_mem) && ctx.pc == 0x08B1891Cu) goto L_08B1891C;
    return;
L_08B1891C:
    ctx.gpr[5] = (2226u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-30728));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18930u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 444u, 0x08806FA8u>(ctx, &aot_mem) && ctx.pc == 0x08B18930u) goto L_08B18930;
    return;
L_08B18930:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1893Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 607u, 0x08872848u>(ctx, &aot_mem) && ctx.pc == 0x08B1893Cu) goto L_08B1893C;
    return;
L_08B1893C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18948;
      }
      goto L_08B18944;
    }
L_08B18944:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B18948;
L_08B18948:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18958:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B1897Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B1897Cu) goto L_08B1897C;
    return;
L_08B1897C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08B189A4;
      }
      goto L_08B18988;
    }
L_08B18988:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(852)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08B189B8;
      }
      goto L_08B1899C;
    }
L_08B1899C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B189F8;
      }
      goto L_08B189A4;
    }
L_08B189A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B189B0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B189B0u) goto L_08B189B0;
    return;
L_08B189B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B18A38;
      }
      goto L_08B189B8;
    }
L_08B189B8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(1752), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B189C4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 576u, 0x088327B0u>(ctx, &aot_mem) && ctx.pc == 0x08B189C4u) goto L_08B189C4;
    return;
L_08B189C4:
    ctx.gpr[31] = (0x08B189CCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 711u, 0x088331D0u>(ctx, &aot_mem) && ctx.pc == 0x08B189CCu) goto L_08B189CC;
    return;
L_08B189CC:
    ctx.gpr[31] = (0x08B189D4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 681u, 0x08832FA8u>(ctx, &aot_mem) && ctx.pc == 0x08B189D4u) goto L_08B189D4;
    return;
L_08B189D4:
    ctx.gpr[31] = (0x08B189DCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 696u, 0x088330BCu>(ctx, &aot_mem) && ctx.pc == 0x08B189DCu) goto L_08B189DC;
    return;
L_08B189DC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B189E8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 329u, 0x08B15924u>(ctx, &aot_mem) && ctx.pc == 0x08B189E8u) goto L_08B189E8;
    return;
L_08B189E8:
    ctx.gpr[31] = (0x08B189F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 731u, 0x089F7D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08B189F0u) goto L_08B189F0;
    return;
L_08B189F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18A18;
      }
      goto L_08B189F8;
    }
L_08B189F8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(1400), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B18A04u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 357u, 0x08A59930u>(ctx, &aot_mem) && ctx.pc == 0x08B18A04u) goto L_08B18A04;
    return;
L_08B18A04:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B18A10u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 329u, 0x08B15924u>(ctx, &aot_mem) && ctx.pc == 0x08B18A10u) goto L_08B18A10;
    return;
L_08B18A10:
    ctx.gpr[31] = (0x08B18A18u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 229u, 0x08AA55D4u>(ctx, &aot_mem) && ctx.pc == 0x08B18A18u) goto L_08B18A18;
    return;
L_08B18A18:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(680), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18A34u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18A34u) goto L_08B18A34;
    return;
L_08B18A34:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B18A38;
L_08B18A38:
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
L_08B18A54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18A70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B18A70u) goto L_08B18A70;
    return;
L_08B18A70:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B18A90;
      }
      goto L_08B18A7C;
    }
L_08B18A7C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18A88u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18A88u) goto L_08B18A88;
    return;
L_08B18A88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B18AAC;
      }
      goto L_08B18A90;
    }
L_08B18A90:
    ctx.gpr[5] = (17273u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18AA8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18AA8u) goto L_08B18AA8;
    return;
L_08B18AA8:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08B18AAC;
L_08B18AAC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18AC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18AE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B18AE0u) goto L_08B18AE0;
    return;
L_08B18AE0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B18B00;
      }
      goto L_08B18AEC;
    }
L_08B18AEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18B14;
      }
      goto L_08B18AF8;
    }
L_08B18AF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18B9C;
      }
      goto L_08B18B00;
    }
L_08B18B00:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18B0Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18B0Cu) goto L_08B18B0C;
    return;
L_08B18B0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B18BEC;
      }
      goto L_08B18B14;
    }
L_08B18B14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 13u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B18B34u);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B18B34u) goto L_08B18B34;
    return;
L_08B18B34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 15u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B18B54u);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B18B54u) goto L_08B18B54;
    return;
L_08B18B54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 14u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B18B74u);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B18B74u) goto L_08B18B74;
    return;
L_08B18B74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 16u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B18B94u);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B18B94u) goto L_08B18B94;
    return;
L_08B18B94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18BDC;
      }
      goto L_08B18B9C;
    }
L_08B18B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 13u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B18BBCu);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B18BBCu) goto L_08B18BBC;
    return;
L_08B18BBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(344));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 15u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B18BDCu);
    ctx.gpr[6] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B18BDCu) goto L_08B18BDC;
    return;
L_08B18BDC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18BE8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18BE8u) goto L_08B18BE8;
    return;
L_08B18BE8:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08B18BEC;
L_08B18BEC:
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
L_08B18C04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08B18C24u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 75u, 0x08ADC500u>(ctx, &aot_mem) && ctx.pc == 0x08B18C24u) goto L_08B18C24;
    return;
L_08B18C24:
    ctx.gpr[31] = (0x08B18C2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 447u, 0x08B16230u>(ctx, &aot_mem) && ctx.pc == 0x08B18C2Cu) goto L_08B18C2C;
    return;
L_08B18C2C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18C38u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18C38u) goto L_08B18C38;
    return;
L_08B18C38:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18C4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18C64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18C64u) goto L_08B18C64;
    return;
L_08B18C64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(3252)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B18C88;
      }
      goto L_08B18C7C;
    }
L_08B18C7C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B18C88;
L_08B18C88:
    ctx.gpr[31] = (0x08B18C90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B18C90u) goto L_08B18C90;
    return;
L_08B18C90:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18CA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B18CB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18CB4u) goto L_08B18CB4;
    return;
L_08B18CB4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B18CC0u);
    ctx.gpr[5] = (0u | 30000u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 741u, 0x08947B34u>(ctx, &aot_mem) && ctx.pc == 0x08B18CC0u) goto L_08B18CC0;
    return;
L_08B18CC0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18CD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B18CE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18CE0u) goto L_08B18CE0;
    return;
L_08B18CE0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(340)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(340), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18CFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B18D0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18D0Cu) goto L_08B18D0C;
    return;
L_08B18D0C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(340)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(340), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B18D2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(100)));
    ctx.gpr[19] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18D68u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 343u, 0x08B159E4u>(ctx, &aot_mem) && ctx.pc == 0x08B18D68u) goto L_08B18D68;
    return;
L_08B18D68:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18D80;
      }
      goto L_08B18D70;
    }
L_08B18D70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18D7Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18D7Cu) goto L_08B18D7C;
    return;
L_08B18D7C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08B18D80;
L_08B18D80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B18D8Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 75u, 0x08ADC500u>(ctx, &aot_mem) && ctx.pc == 0x08B18D8Cu) goto L_08B18D8C;
    return;
L_08B18D8C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18E24;
      }
      goto L_08B18D98;
    }
L_08B18D98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
        goto L_08B18DC4;
    }
    goto L_08B18DA4;
L_08B18DA4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B18DB4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B18DB4u) goto L_08B18DB4;
    return;
L_08B18DB4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    goto L_08B18DC4;
L_08B18DC4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    ctx.gpr[5] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B18DDC;
      }
      goto L_08B18DD4;
    }
L_08B18DD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08B18DEC;
      }
      goto L_08B18DDC;
    }
L_08B18DDC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08B18DE8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18DE8u) goto L_08B18DE8;
    return;
L_08B18DE8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08B18DEC;
L_08B18DEC:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18E24;
      }
      goto L_08B18DF4;
    }
L_08B18DF4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18E24;
      }
      goto L_08B18E00;
    }
L_08B18E00:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B18E24;
      }
      goto L_08B18E10;
    }
L_08B18E10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18E1Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18E1Cu) goto L_08B18E1C;
    return;
L_08B18E1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B18E34;
      }
      goto L_08B18E24;
    }
L_08B18E24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18E30u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B18E30u) goto L_08B18E30;
    return;
L_08B18E30:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08B18E34;
L_08B18E34:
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
L_08B18E50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18E8Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 343u, 0x08B159E4u>(ctx, &aot_mem) && ctx.pc == 0x08B18E8Cu) goto L_08B18E8C;
    return;
L_08B18E8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18EA4;
      }
      goto L_08B18E94;
    }
L_08B18E94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B18EA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B18EA0u) goto L_08B18EA0;
    return;
L_08B18EA0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B18EA4;
L_08B18EA4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B18EB0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 455u, 0x08ADDB54u>(ctx, &aot_mem) && ctx.pc == 0x08B18EB0u) goto L_08B18EB0;
    return;
L_08B18EB0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B18EC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B18EC0u) goto L_08B18EC0;
    return;
L_08B18EC0:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08B18EE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B18F04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B18F04u) goto L_08B18F04;
    return;
L_08B18F04:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B18F10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B18F10u) goto L_08B18F10;
    return;
L_08B18F10:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18F44;
      }
      goto L_08B18F18;
    }
L_08B18F18:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
        goto L_08B18F4C;
    }
    goto L_08B18F3C;
L_08B18F3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B18F7C;
      }
      goto L_08B18F44;
    }
L_08B18F44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B1903C;
      }
      goto L_08B18F4C;
    }
L_08B18F4C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08B18F50;
L_08B18F50:
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08B18F70;
    }
    goto L_08B18F60;
L_08B18F60:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B18F74;
      }
      goto L_08B18F70;
    }
L_08B18F70:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B18F74;
L_08B18F74:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08B18F50;
    }
    goto L_08B18F7C;
L_08B18F7C:
    if (ctx.gpr[5] == ctx.gpr[4]) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08B18FA0;
    }
    goto L_08B18F84;
L_08B18F84:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[17] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
        goto L_08B18FA4;
    }
    goto L_08B18F9C;
L_08B18F9C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_08B18FA0;
L_08B18FA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08B18FA4;
L_08B18FA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
        goto L_08B18FDC;
    }
    goto L_08B18FD4;
L_08B18FD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B18FDC;
      }
      goto L_08B18FDC;
    }
L_08B18FDC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19014;
      }
      goto L_08B18FE8;
    }
L_08B18FE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08B18FFCu);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 668u, 0x08A7FE38u>(ctx, &aot_mem) && ctx.pc == 0x08B18FFCu) goto L_08B18FFC;
    return;
L_08B18FFC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B1900Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1900Cu) goto L_08B1900C;
    return;
L_08B1900C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1901C;
      }
      goto L_08B19014;
    }
L_08B19014:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B1901C;
      }
      goto L_08B1901C;
    }
L_08B1901C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19038;
      }
      goto L_08B19024;
    }
L_08B19024:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19030u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 281u, 0x08B1129Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19030u) goto L_08B19030;
    return;
L_08B19030:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B1903C;
      }
      goto L_08B19038;
    }
L_08B19038:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B1903C;
L_08B1903C:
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
L_08B19058:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B19080u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 343u, 0x08B159E4u>(ctx, &aot_mem) && ctx.pc == 0x08B19080u) goto L_08B19080;
    return;
L_08B19080:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1909C;
      }
      goto L_08B19088;
    }
L_08B19088:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19094u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B19094u) goto L_08B19094;
    return;
L_08B19094:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B190C4;
      }
      goto L_08B1909C;
    }
L_08B1909C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B190A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B190A8u) goto L_08B190A8;
    return;
L_08B190A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B190C4;
      }
      goto L_08B190B0;
    }
L_08B190B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B190BCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B190BCu) goto L_08B190BC;
    return;
L_08B190BC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B190C4;
L_08B190C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B190D0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B190D0u) goto L_08B190D0;
    return;
L_08B190D0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B19124;
      }
      goto L_08B190D8;
    }
L_08B190D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B190E4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B190E4u) goto L_08B190E4;
    return;
L_08B190E4:
    ctx.gpr[5] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7820)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1912C;
      }
      goto L_08B1911C;
    }
L_08B1911C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B19148;
      }
      goto L_08B19124;
    }
L_08B19124:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B19158;
      }
      goto L_08B1912C;
    }
L_08B1912C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B19140u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 176u, 0x08825204u>(ctx, &aot_mem) && ctx.pc == 0x08B19140u) goto L_08B19140;
    return;
L_08B19140:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19154;
      }
      goto L_08B19148;
    }
L_08B19148:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19154u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B19154u) goto L_08B19154;
    return;
L_08B19154:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B19158;
L_08B19158:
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
L_08B19170:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B19180u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19180u) goto L_08B19180;
    return;
L_08B19180:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B1918Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 83u, 0x0894844Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1918Cu) goto L_08B1918C;
    return;
L_08B1918C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1919C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B191B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B191B8u) goto L_08B191B8;
    return;
L_08B191B8:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B191C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B191C4u) goto L_08B191C4;
    return;
L_08B191C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 68u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08B191DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B191DCu) goto L_08B191DC;
    return;
L_08B191DC:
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
L_08B191F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B19214u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B19214u) goto L_08B19214;
    return;
L_08B19214:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B1922Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1922Cu) goto L_08B1922C;
    return;
L_08B1922C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B1926C;
      }
      goto L_08B19260;
    }
L_08B19260:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B1926C;
L_08B1926C:
    ctx.gpr[31] = (0x08B19274u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B19274u) goto L_08B19274;
    return;
L_08B19274:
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
L_08B1928C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B192ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B192ACu) goto L_08B192AC;
    return;
L_08B192AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B192B8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B192B8u) goto L_08B192B8;
    return;
L_08B192B8:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B192EC;
      }
      goto L_08B192C0;
    }
L_08B192C0:
    ctx.gpr[31] = (0x08B192C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B192C8u) goto L_08B192C8;
    return;
L_08B192C8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B192D8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B192D8u) goto L_08B192D8;
    return;
L_08B192D8:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3336), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B192F0;
      }
      goto L_08B192EC;
    }
L_08B192EC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B192F0;
L_08B192F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19304:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10580))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B19334u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19334u) goto L_08B19334;
    return;
L_08B19334:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1936C;
      }
      goto L_08B19340;
    }
L_08B19340:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30108));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08B1936C;
L_08B1936C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B19380;
      }
      goto L_08B19374;
    }
L_08B19374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B19380;
L_08B19380:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B19390u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08B19390u) goto L_08B19390;
    return;
L_08B19390:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B193B4;
      }
      goto L_08B1939C;
    }
L_08B1939C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B193B4;
      }
      goto L_08B193AC;
    }
L_08B193AC:
    ctx.gpr[31] = (0x08B193B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B193B4u) goto L_08B193B4;
    return;
L_08B193B4:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10581))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B193C4u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B193C4u) goto L_08B193C4;
    return;
L_08B193C4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B193F8;
      }
      goto L_08B193D0;
    }
L_08B193D0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30860));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08B193F8;
L_08B193F8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B1940C;
      }
      goto L_08B19400;
    }
L_08B19400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B1940C;
L_08B1940C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1941Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08B1941Cu) goto L_08B1941C;
    return;
L_08B1941C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19440;
      }
      goto L_08B19428;
    }
L_08B19428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B19440;
      }
      goto L_08B19438;
    }
L_08B19438:
    ctx.gpr[31] = (0x08B19440u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B19440u) goto L_08B19440;
    return;
L_08B19440:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10582))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B19450u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19450u) goto L_08B19450;
    return;
L_08B19450:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B19484;
      }
      goto L_08B1945C;
    }
L_08B1945C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31136));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08B19484;
L_08B19484:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B19498;
      }
      goto L_08B1948C;
    }
L_08B1948C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B19498;
L_08B19498:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B194A8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08B194A8u) goto L_08B194A8;
    return;
L_08B194A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B194CC;
      }
      goto L_08B194B4;
    }
L_08B194B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B194CC;
      }
      goto L_08B194C4;
    }
L_08B194C4:
    ctx.gpr[31] = (0x08B194CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B194CCu) goto L_08B194CC;
    return;
L_08B194CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B194E8;
      }
      goto L_08B194D8;
    }
L_08B194D8:
    ctx.gpr[31] = (0x08B194E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B194E0u) goto L_08B194E0;
    return;
L_08B194E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2233u << 16u);
    goto L_08B194E8;
L_08B194E8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32732));
    ctx.gpr[31] = (0x08B194F4u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(2908));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 270u, 0x08885284u>(ctx, &aot_mem) && ctx.pc == 0x08B194F4u) goto L_08B194F4;
    return;
L_08B194F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B19510;
      }
      goto L_08B19500;
    }
L_08B19500:
    ctx.gpr[31] = (0x08B19508u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B19508u) goto L_08B19508;
    return;
L_08B19508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2233u << 16u);
    goto L_08B19510;
L_08B19510:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31680));
    ctx.gpr[31] = (0x08B1951Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x08B1951Cu) goto L_08B1951C;
    return;
L_08B1951C:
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
L_08B19538:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B19558u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 345u, 0x08B15A04u>(ctx, &aot_mem) && ctx.pc == 0x08B19558u) goto L_08B19558;
    return;
L_08B19558:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B1957C;
      }
      goto L_08B19568;
    }
L_08B19568:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B19B98;
      }
      goto L_08B1957C;
    }
L_08B1957C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B19590u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08B19590u) goto L_08B19590;
    return;
L_08B19590:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1959Cu);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B1959Cu) goto L_08B1959C;
    return;
L_08B1959C:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] << 8u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(208), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19730;
      }
      goto L_08B195D8;
    }
L_08B195D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B19604;
      }
      goto L_08B195EC;
    }
L_08B195EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19730;
      }
      goto L_08B19604;
    }
L_08B19604:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19638;
      }
      goto L_08B1961C;
    }
L_08B1961C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[31] = (0x08B1962Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1962Cu) goto L_08B1962C;
    return;
L_08B1962C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19638;
      }
      goto L_08B19634;
    }
L_08B19634:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B19638;
L_08B19638:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(620))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B19650;
      }
      goto L_08B1964C;
    }
L_08B1964C:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B19650;
L_08B19650:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1969C;
      }
      goto L_08B19658;
    }
L_08B19658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[31] = (0x08B19668u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19668u) goto L_08B19668;
    return;
L_08B19668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19694;
      }
      goto L_08B19678;
    }
L_08B19678:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B19694u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B19694u) goto L_08B19694;
    return;
L_08B19694:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19730;
      }
      goto L_08B1969C;
    }
L_08B1969C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[31] = (0x08B196ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 130u, 0x08B00900u>(ctx, &aot_mem) && ctx.pc == 0x08B196ACu) goto L_08B196AC;
    return;
L_08B196AC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1152)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(615));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(616));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[4] = (ctx.gpr[4] >> 4u);
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B19730;
      }
      goto L_08B19714;
    }
L_08B19714:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | 64u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    goto L_08B19730;
L_08B19730:
    ctx.gpr[31] = (0x08B19738u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 327u, 0x088099B0u>(ctx, &aot_mem) && ctx.pc == 0x08B19738u) goto L_08B19738;
    return;
L_08B19738:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1936), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B19750u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(2856));
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 518u, 0x088BA740u>(ctx, &aot_mem) && ctx.pc == 0x08B19750u) goto L_08B19750;
    return;
L_08B19750:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(90), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(88), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B19764u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B19764u) goto L_08B19764;
    return;
L_08B19764:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B19794;
      }
      goto L_08B19784;
    }
L_08B19784:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08B19790u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08B19790u) goto L_08B19790;
    return;
L_08B19790:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08B19794;
L_08B19794:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x08B197B0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 105u, 0x08968658u>(ctx, &aot_mem) && ctx.pc == 0x08B197B0u) goto L_08B197B0;
    return;
L_08B197B0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(208), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B197C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08B197C0u) goto L_08B197C0;
    return;
L_08B197C0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_08B1990C;
      }
      goto L_08B197D0;
    }
L_08B197D0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08B197E8;
      }
      goto L_08B197D8;
    }
L_08B197D8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1984C;
      }
      goto L_08B197E0;
    }
L_08B197E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19970;
      }
      goto L_08B197E8;
    }
L_08B197E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[31] = (0x08B197FCu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B197FCu) goto L_08B197FC;
    return;
L_08B197FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x08B19810u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19810u) goto L_08B19810;
    return;
L_08B19810:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B19824u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19824u) goto L_08B19824;
    return;
L_08B19824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B19838u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19838u) goto L_08B19838;
    return;
L_08B19838:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B19844u);
    ctx.gpr[5] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19844u) goto L_08B19844;
    return;
L_08B19844:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B199A4;
      }
      goto L_08B1984C;
    }
L_08B1984C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B1985Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08B1985Cu) goto L_08B1985C;
    return;
L_08B1985C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B19888;
      }
      goto L_08B19868;
    }
L_08B19868:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B19874u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08B19874u) goto L_08B19874;
    return;
L_08B19874:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B19888;
      }
      goto L_08B19880;
    }
L_08B19880:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08B19888;
L_08B19888:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B19904;
      }
      goto L_08B19890;
    }
L_08B19890:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B1989Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08B1989Cu) goto L_08B1989C;
    return;
L_08B1989C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B198C8;
      }
      goto L_08B198A8;
    }
L_08B198A8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08B198B4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08B198B4u) goto L_08B198B4;
    return;
L_08B198B4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08B198C8;
      }
      goto L_08B198C0;
    }
L_08B198C0:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08B198C8;
L_08B198C8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B19904;
      }
      goto L_08B198D0;
    }
L_08B198D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[6] = (0u | 200u);
    ctx.gpr[31] = (0x08B198E4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B198E4u) goto L_08B198E4;
    return;
L_08B198E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x08B198F8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B198F8u) goto L_08B198F8;
    return;
L_08B198F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B19904u);
    ctx.gpr[5] = (0u | 24u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19904u) goto L_08B19904;
    return;
L_08B19904:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B199A4;
      }
      goto L_08B1990C;
    }
L_08B1990C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 29u);
    ctx.gpr[6] = (0u | 250u);
    ctx.gpr[31] = (0x08B19920u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19920u) goto L_08B19920;
    return;
L_08B19920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x08B19934u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19934u) goto L_08B19934;
    return;
L_08B19934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 30u);
    ctx.gpr[31] = (0x08B19948u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19948u) goto L_08B19948;
    return;
L_08B19948:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (0u | 30u);
    ctx.gpr[31] = (0x08B1995Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B1995Cu) goto L_08B1995C;
    return;
L_08B1995C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B19968u);
    ctx.gpr[5] = (0u | 29u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19968u) goto L_08B19968;
    return;
L_08B19968:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B199A4;
      }
      goto L_08B19970;
    }
L_08B19970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[6] = (0u | 34u);
    ctx.gpr[31] = (0x08B19984u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19984u) goto L_08B19984;
    return;
L_08B19984:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x08B19998u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B19998u) goto L_08B19998;
    return;
L_08B19998:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B199A4u);
    ctx.gpr[5] = (0u | 24u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 28u, 0x0890816Cu>(ctx, &aot_mem) && ctx.pc == 0x08B199A4u) goto L_08B199A4;
    return;
L_08B199A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (65472u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(456), ctx.gpr[5]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1926), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B199D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B199D0u) goto L_08B199D0;
    return;
L_08B199D0:
    ctx.gpr[31] = (0x08B199D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 760u, 0x08947C7Cu>(ctx, &aot_mem) && ctx.pc == 0x08B199D8u) goto L_08B199D8;
    return;
L_08B199D8:
    ctx.gpr[31] = (0x08B199E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B199E0u) goto L_08B199E0;
    return;
L_08B199E0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B19AA8;
      }
      goto L_08B199F4;
    }
L_08B199F4:
    ctx.gpr[31] = (0x08B199FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B199FCu) goto L_08B199FC;
    return;
L_08B199FC:
    ctx.gpr[31] = (0x08B19A04u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B19A04u) goto L_08B19A04;
    return;
L_08B19A04:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B19AA8;
      }
      goto L_08B19A0C;
    }
L_08B19A0C:
    ctx.gpr[31] = (0x08B19A14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19A14u) goto L_08B19A14;
    return;
L_08B19A14:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B19A98;
      }
      goto L_08B19A28;
    }
L_08B19A28:
    ctx.gpr[31] = (0x08B19A30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19A30u) goto L_08B19A30;
    return;
L_08B19A30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B19A48u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B19A48u) goto L_08B19A48;
    return;
L_08B19A48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 1024u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B19AA8;
      }
      goto L_08B19A60;
    }
L_08B19A60:
    ctx.gpr[31] = (0x08B19A68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19A68u) goto L_08B19A68;
    return;
L_08B19A68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B19A80u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B19A80u) goto L_08B19A80;
    return;
L_08B19A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B19AA8;
      }
      goto L_08B19A98;
    }
L_08B19A98:
    ctx.gpr[31] = (0x08B19AA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19AA0u) goto L_08B19AA0;
    return;
L_08B19AA0:
    ctx.gpr[31] = (0x08B19AA8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 301u, 0x08909180u>(ctx, &aot_mem) && ctx.pc == 0x08B19AA8u) goto L_08B19AA8;
    return;
L_08B19AA8:
    ctx.gpr[31] = (0x08B19AB0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B19AB0u) goto L_08B19AB0;
    return;
L_08B19AB0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B19ABCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08B19ABCu) goto L_08B19ABC;
    return;
L_08B19ABC:
    ctx.gpr[31] = (0x08B19AC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 179u, 0x08A11878u>(ctx, &aot_mem) && ctx.pc == 0x08B19AC4u) goto L_08B19AC4;
    return;
L_08B19AC4:
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19AD4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 596u, 0x08A064B0u>(ctx, &aot_mem) && ctx.pc == 0x08B19AD4u) goto L_08B19AD4;
    return;
L_08B19AD4:
    ctx.gpr[31] = (0x08B19ADCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 872u, 0x0898B828u>(ctx, &aot_mem) && ctx.pc == 0x08B19ADCu) goto L_08B19ADC;
    return;
L_08B19ADC:
    ctx.gpr[31] = (0x08B19AE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 563u, 0x08A06290u>(ctx, &aot_mem) && ctx.pc == 0x08B19AE4u) goto L_08B19AE4;
    return;
L_08B19AE4:
    ctx.gpr[31] = (0x08B19AECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 181u, 0x08A11898u>(ctx, &aot_mem) && ctx.pc == 0x08B19AECu) goto L_08B19AEC;
    return;
L_08B19AEC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19AF8u);
    ctx.gpr[5] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 596u, 0x08A064B0u>(ctx, &aot_mem) && ctx.pc == 0x08B19AF8u) goto L_08B19AF8;
    return;
L_08B19AF8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08B19B08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 173u, 0x08A1CFD8u>(ctx, &aot_mem) && ctx.pc == 0x08B19B08u) goto L_08B19B08;
    return;
L_08B19B08:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B19B1Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 204u, 0x08A1D310u>(ctx, &aot_mem) && ctx.pc == 0x08B19B1Cu) goto L_08B19B1C;
    return;
L_08B19B1C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19B2Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08B19B2Cu) goto L_08B19B2C;
    return;
L_08B19B2C:
    ctx.gpr[31] = (0x08B19B34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 139u, 0x08A1CC64u>(ctx, &aot_mem) && ctx.pc == 0x08B19B34u) goto L_08B19B34;
    return;
L_08B19B34:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19B48u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08B19B48u) goto L_08B19B48;
    return;
L_08B19B48:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7821)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19B80u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 182u, 0x08825280u>(ctx, &aot_mem) && ctx.pc == 0x08B19B80u) goto L_08B19B80;
    return;
L_08B19B80:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B19B90u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B19B90u) goto L_08B19B90;
    return;
L_08B19B90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B19B9C;
      }
      goto L_08B19B98;
    }
L_08B19B98:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B19B9C;
L_08B19B9C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19BB4:
    ctx.gpr[4] = (0u | 41u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10580), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(3168));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10580)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29184));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 42u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10581), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(3184));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10581)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10582), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(3196));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10582)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19C14:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19C30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B19CA8;
      }
      goto L_08B19C4C;
    }
L_08B19C4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B19C60;
      }
      goto L_08B19C58;
    }
L_08B19C58:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08B19C60;
L_08B19C60:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19C70;
      }
      goto L_08B19C68;
    }
L_08B19C68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08B19C70;
L_08B19C70:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B19C98;
    }
    goto L_08B19C84;
L_08B19C84:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B19C94u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B19C94u) goto L_08B19C94;
    return;
L_08B19C94:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B19C98;
L_08B19C98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19CA8;
      }
      goto L_08B19CA0;
    }
L_08B19CA0:
    ctx.gpr[31] = (0x08B19CA8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B19CA8u) goto L_08B19CA8;
    return;
L_08B19CA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19CBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B19CEC;
      }
      goto L_08B19CDC;
    }
L_08B19CDC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B19CECu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B19CECu) goto L_08B19CEC;
    return;
L_08B19CEC:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B19CFCu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B19CFCu) goto L_08B19CFC;
    return;
L_08B19CFC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19D18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08B19D78;
      }
      goto L_08B19D54;
    }
L_08B19D54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    jump_target = ctx.gpr[17];
    ctx.gpr[31] = (0x08B19D64u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B19D64u) goto L_08B19D64;
    return;
L_08B19D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08B19D54;
      }
      goto L_08B19D78;
    }
L_08B19D78:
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
L_08B19D98:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19DA0:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1704)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19DA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B19DD0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08B19DD0u) goto L_08B19DD0;
    return;
L_08B19DD0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-30752));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B19DE4u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1924));
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 691u, 0x08AFF300u>(ctx, &aot_mem) && ctx.pc == 0x08B19DE4u) goto L_08B19DE4;
    return;
L_08B19DE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B19E04;
      }
      goto L_08B19DF4;
    }
L_08B19DF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B19E04;
L_08B19E04:
    ctx.gpr[5] = (0u | 61u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1924), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.gpr[6] = (0u | 9u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1920), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(852), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1952), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1956), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1960), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1964), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B19E40u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1920), ctx.gpr[5]);
    goto L_08B19EE0;
L_08B19E40:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1968))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(600), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1968), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B19E5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B1A2E0;
L_08B19E5C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19E78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B19ECC;
      }
      goto L_08B19E94;
    }
L_08B19E94:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-30752));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1924));
    ctx.gpr[31] = (0x08B19EACu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 692u, 0x08AFF328u>(ctx, &aot_mem) && ctx.pc == 0x08B19EACu) goto L_08B19EAC;
    return;
L_08B19EAC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B19EB8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 297u, 0x08831598u>(ctx, &aot_mem) && ctx.pc == 0x08B19EB8u) goto L_08B19EB8;
    return;
L_08B19EB8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19ECC;
      }
      goto L_08B19EC4;
    }
L_08B19EC4:
    ctx.gpr[31] = (0x08B19ECCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 768u, 0x08AFF6C0u>(ctx, &aot_mem) && ctx.pc == 0x08B19ECCu) goto L_08B19ECC;
    return;
L_08B19ECC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19EE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B19EF8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1952), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 352u, 0x08836628u>(ctx, &aot_mem) && ctx.pc == 0x08B19EF8u) goto L_08B19EF8;
    return;
L_08B19EF8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19F04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B19F14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 395u, 0x08831BF8u>(ctx, &aot_mem) && ctx.pc == 0x08B19F14u) goto L_08B19F14;
    return;
L_08B19F14:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B19F20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B19F44u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 197u, 0x0883CD44u>(ctx, &aot_mem) && ctx.pc == 0x08B19F44u) goto L_08B19F44;
    return;
L_08B19F44:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.gpr[31] = (0x08B19F50u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B19F50u) goto L_08B19F50;
    return;
L_08B19F50:
    ctx.gpr[31] = (0x08B19F58u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 133u, 0x0898C500u>(ctx, &aot_mem) && ctx.pc == 0x08B19F58u) goto L_08B19F58;
    return;
L_08B19F58:
    ctx.gpr[4] = (0u - ctx.gpr[2]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.fpr[14] = ctx.fpr[12] - ctx.fpr[14];
    ctx.gpr[4] = (15948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[20] + ctx.fpr[13];
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1940), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08B19FB0;
    }
    goto L_08B19FB0;
L_08B19FB0:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B19FC8;
    }
    goto L_08B19FC8;
L_08B19FC8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1940), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08B19FD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B19FD4u) goto L_08B19FD4;
    return;
L_08B19FD4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B19FE8;
      }
      goto L_08B19FE0;
    }
L_08B19FE0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1940), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B19FE8;
L_08B19FE8:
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
L_08B1A000:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 1024u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B1A028;
      }
      goto L_08B1A020;
    }
L_08B1A020:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A038;
      }
      goto L_08B1A028;
    }
L_08B1A028:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1920)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1924));
    ctx.gpr[31] = (0x08B1A038u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 40u, 0x08A64368u>(ctx, &aot_mem) && ctx.pc == 0x08B1A038u) goto L_08B1A038;
    return;
L_08B1A038:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A044:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1A070u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 287u, 0x0883D320u>(ctx, &aot_mem) && ctx.pc == 0x08B1A070u) goto L_08B1A070;
    return;
L_08B1A070:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1A09C;
      }
      goto L_08B1A08C;
    }
L_08B1A08C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B1A09C;
L_08B1A09C:
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1A0C8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 440u, 0x08AA1BD8u>(ctx, &aot_mem) && ctx.pc == 0x08B1A0C8u) goto L_08B1A0C8;
    return;
L_08B1A0C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1332)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1624)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1632)));
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B1A0E8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 573u, 0x08B02288u>(ctx, &aot_mem) && ctx.pc == 0x08B1A0E8u) goto L_08B1A0E8;
    return;
L_08B1A0E8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1A0FCu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 440u, 0x08AA1BD8u>(ctx, &aot_mem) && ctx.pc == 0x08B1A0FCu) goto L_08B1A0FC;
    return;
L_08B1A0FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1328)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A1C8;
      }
      goto L_08B1A108;
    }
L_08B1A108:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1328)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_08B1A138;
      }
      goto L_08B1A120;
    }
L_08B1A120:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1A13C;
      }
      goto L_08B1A130;
    }
L_08B1A130:
    ctx.gpr[31] = (0x08B1A138u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B1A138u) goto L_08B1A138;
    return;
L_08B1A138:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
    goto L_08B1A13C;
L_08B1A13C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B1A154u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08B1A154u) goto L_08B1A154;
    return;
L_08B1A154:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1620)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A190;
      }
      goto L_08B1A180;
    }
L_08B1A180:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A1A0;
      }
      goto L_08B1A190;
    }
L_08B1A190:
    ctx.gpr[31] = (0x08B1A198u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B1A198u) goto L_08B1A198;
    return;
L_08B1A198:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08B1A1A0;
      }
      goto L_08B1A1A0;
    }
L_08B1A1A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1A1ACu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 919u, 0x0885F9D8u>(ctx, &aot_mem) && ctx.pc == 0x08B1A1ACu) goto L_08B1A1AC;
    return;
L_08B1A1AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08B1A1C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08B1A1C0u) goto L_08B1A1C0;
    return;
L_08B1A1C0:
    ctx.gpr[31] = (0x08B1A1C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08B1A1C8u) goto L_08B1A1C8;
    return;
L_08B1A1C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1324)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
        goto L_08B1A298;
    }
    goto L_08B1A1D4;
L_08B1A1D4:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1324)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_08B1A204;
      }
      goto L_08B1A1EC;
    }
L_08B1A1EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1A208;
      }
      goto L_08B1A1FC;
    }
L_08B1A1FC:
    ctx.gpr[31] = (0x08B1A204u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B1A204u) goto L_08B1A204;
    return;
L_08B1A204:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(16));
    goto L_08B1A208;
L_08B1A208:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B1A220u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08B1A220u) goto L_08B1A220;
    return;
L_08B1A220:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1628)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A25C;
      }
      goto L_08B1A24C;
    }
L_08B1A24C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A26C;
      }
      goto L_08B1A25C;
    }
L_08B1A25C:
    ctx.gpr[31] = (0x08B1A264u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B1A264u) goto L_08B1A264;
    return;
L_08B1A264:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08B1A26C;
      }
      goto L_08B1A26C;
    }
L_08B1A26C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08B1A278u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 919u, 0x0885F9D8u>(ctx, &aot_mem) && ctx.pc == 0x08B1A278u) goto L_08B1A278;
    return;
L_08B1A278:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08B1A28Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08B1A28Cu) goto L_08B1A28C;
    return;
L_08B1A28C:
    ctx.gpr[31] = (0x08B1A294u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08B1A294u) goto L_08B1A294;
    return;
L_08B1A294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    goto L_08B1A298;
L_08B1A298:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A2B8;
      }
      goto L_08B1A2A4;
    }
L_08B1A2A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A2B8;
      }
      goto L_08B1A2B0;
    }
L_08B1A2B0:
    ctx.gpr[31] = (0x08B1A2B8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B1A2B8u) goto L_08B1A2B8;
    return;
L_08B1A2B8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A2E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(944));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1A300u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 397u, 0x08B0DBF4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A300u) goto L_08B1A300;
    return;
L_08B1A300:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08B1A310u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 408u, 0x08B0DCE4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A310u) goto L_08B1A310;
    return;
L_08B1A310:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08B1A320u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 408u, 0x08B0DCE4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A320u) goto L_08B1A320;
    return;
L_08B1A320:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08B1A330u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 408u, 0x08B0DCE4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A330u) goto L_08B1A330;
    return;
L_08B1A330:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08B1A340u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 408u, 0x08B0DCE4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A340u) goto L_08B1A340;
    return;
L_08B1A340:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B1A368u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10204));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08B1A368u) goto L_08B1A368;
    return;
L_08B1A368:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B1A378u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08B1A378u) goto L_08B1A378;
    return;
L_08B1A378:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B1A388u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08B1A388u) goto L_08B1A388;
    return;
L_08B1A388:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08B1A398u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08B1A398u) goto L_08B1A398;
    return;
L_08B1A398:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08B1A3A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08B1A3A8u) goto L_08B1A3A8;
    return;
L_08B1A3A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A3BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1316)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B1A3E8;
      }
      goto L_08B1A3D4;
    }
L_08B1A3D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 13u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08B1A3E8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 310u, 0x088316CCu>(ctx, &aot_mem) && ctx.pc == 0x08B1A3E8u) goto L_08B1A3E8;
    return;
L_08B1A3E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1320)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A408;
      }
      goto L_08B1A3F4;
    }
L_08B1A3F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 14u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1A408u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0011_entry, 11u, 341u, 0x088318B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A408u) goto L_08B1A408;
    return;
L_08B1A408:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A418:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1924)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A420:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1920)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A428:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
      if (branch_taken) {
          goto L_08B1A45C;
      }
      goto L_08B1A450;
    }
L_08B1A450:
    ctx.gpr[6] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B1A494;
      }
      goto L_08B1A45C;
    }
L_08B1A45C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08B1A474;
    }
    goto L_08B1A464;
L_08B1A464:
    ctx.gpr[31] = (0x08B1A46Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1A46Cu) goto L_08B1A46C;
    return;
L_08B1A46C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08B1A474;
L_08B1A474:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1A480u);
    ctx.gpr[7] = (0u | 194u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A480u) goto L_08B1A480;
    return;
L_08B1A480:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1A48Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1A48Cu) goto L_08B1A48C;
    return;
L_08B1A48C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A4C4;
      }
      goto L_08B1A494;
    }
L_08B1A494:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
        goto L_08B1A4AC;
    }
    goto L_08B1A49C;
L_08B1A49C:
    ctx.gpr[31] = (0x08B1A4A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1A4A4u) goto L_08B1A4A4;
    return;
L_08B1A4A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    goto L_08B1A4AC;
L_08B1A4AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1A4B8u);
    ctx.gpr[7] = (0u | 195u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A4B8u) goto L_08B1A4B8;
    return;
L_08B1A4B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1A4C4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1A4C4u) goto L_08B1A4C4;
    return;
L_08B1A4C4:
    ctx.gpr[31] = (0x08B1A4CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A4CCu) goto L_08B1A4CC;
    return;
L_08B1A4CC:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1A4E0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1A4E0u) goto L_08B1A4E0;
    return;
L_08B1A4E0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 16u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A508:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A510:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-320));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B1A8D0;
      }
      goto L_08B1A558;
    }
L_08B1A558:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(3224)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A8D0;
      }
      goto L_08B1A564;
    }
L_08B1A564:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3212)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3216)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10592));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1520)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[14])) && ctx.fpr[15] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1A668;
      }
      goto L_08B1A5B8;
    }
L_08B1A5B8:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1528)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[14])) && ctx.fpr[15] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A668;
      }
      goto L_08B1A5CC;
    }
L_08B1A5CC:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1524)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3208)));
      if (branch_taken) {
          goto L_08B1A5F4;
      }
      goto L_08B1A5E0;
    }
L_08B1A5E0:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1532)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A654;
      }
      goto L_08B1A5F4;
    }
L_08B1A5F4:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A654;
      }
      goto L_08B1A608;
    }
L_08B1A608:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (15759u << 16u);
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]) & 0x7FFFFFFFu);
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[16]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
        goto L_08B1A644;
    }
    goto L_08B1A644;
L_08B1A644:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08B1A700;
      }
      goto L_08B1A654;
    }
L_08B1A654:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3208)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3220)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08B1A700;
      }
      goto L_08B1A668;
    }
L_08B1A668:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1556)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[14])) && ctx.fpr[15] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A700;
      }
      goto L_08B1A67C;
    }
L_08B1A67C:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1564)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[14])) && ctx.fpr[15] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A700;
      }
      goto L_08B1A690;
    }
L_08B1A690:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3208)));
      if (branch_taken) {
          goto L_08B1A700;
      }
      goto L_08B1A6A4;
    }
L_08B1A6A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (15820u << 16u);
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[16];
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]) & 0x7FFFFFFFu);
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[17]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
        goto L_08B1A6E8;
    }
    goto L_08B1A6E8;
L_08B1A6E8:
    ctx.gpr[4] = (16230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[17] + ctx.fpr[16];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_08B1A700;
L_08B1A700:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    ctx.fpr[13] = ctx.fpr[14] / ctx.fpr[13];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[5]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::log2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::exp2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[5]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::log2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::exp2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[22] = ctx.fpr[12] - ctx.fpr[16];
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[18];
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    ctx.gpr[22] = (ctx.gpr[16] + static_cast<std::uint32_t>(192));
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08B1A84Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A84Cu) goto L_08B1A84C;
    return;
L_08B1A84C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08B1A8D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A8D0u) goto L_08B1A8D0;
    return;
L_08B1A8D0:
    ctx.gpr[31] = (0x08B1A8D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 525u, 0x08837B78u>(ctx, &aot_mem) && ctx.pc == 0x08B1A8D8u) goto L_08B1A8D8;
    return;
L_08B1A8D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1A910;
      }
      goto L_08B1A8EC;
    }
L_08B1A8EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A910;
      }
      goto L_08B1A8F8;
    }
L_08B1A8F8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 47u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1A910u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0192_entry, 192u, 257u, 0x08B050F4u>(ctx, &aot_mem) && ctx.pc == 0x08B1A910u) goto L_08B1A910;
    return;
L_08B1A910:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1A92C;
      }
      goto L_08B1A92C;
    }
L_08B1A92C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1A960:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[31]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(538), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(538), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(160));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(192));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B1AD0C;
      }
      goto L_08B1A9B4;
    }
L_08B1A9B4:
    ctx.gpr[31] = (0x08B1A9BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A9BCu) goto L_08B1A9BC;
    return;
L_08B1A9BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AD0C;
      }
      goto L_08B1A9C4;
    }
L_08B1A9C4:
    ctx.gpr[31] = (0x08B1A9CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 472u, 0x08A9348Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A9CCu) goto L_08B1A9CC;
    return;
L_08B1A9CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08B1AA14;
      }
      goto L_08B1A9D8;
    }
L_08B1A9D8:
    ctx.gpr[31] = (0x08B1A9E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1A9E0u) goto L_08B1A9E0;
    return;
L_08B1A9E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AA14;
      }
      goto L_08B1A9E8;
    }
L_08B1A9E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B1AA0Cu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1AA0Cu) goto L_08B1AA0C;
    return;
L_08B1AA0C:
    ctx.gpr[31] = (0x08B1AA14u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B1AA14u) goto L_08B1AA14;
    return;
L_08B1AA14:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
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
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AB5C;
      }
      goto L_08B1AA44;
    }
L_08B1AA44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AB5C;
      }
      goto L_08B1AA5C;
    }
L_08B1AA5C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1884)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1AA84;
      }
      goto L_08B1AA6C;
    }
L_08B1AA6C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3228)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08B1AB00;
      }
      goto L_08B1AA84;
    }
L_08B1AA84:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(608)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[20])) && ctx.fpr[13] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AB00;
      }
      goto L_08B1AA98;
    }
L_08B1AA98:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[6] = (ctx.gpr[6] & 32u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AB00;
      }
      goto L_08B1AAB0;
    }
L_08B1AAB0:
    ctx.gpr[6] = (15820u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08B1AAE4;
    }
    goto L_08B1AAE4;
L_08B1AAE4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08B1AB00;
L_08B1AB00:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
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
    ctx.gpr[31] = (0x08B1AB54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1AB54u) goto L_08B1AB54;
    return;
L_08B1AB54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AC70;
      }
      goto L_08B1AB5C;
    }
L_08B1AB5C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AC70;
      }
      goto L_08B1AB70;
    }
L_08B1AB70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AC70;
      }
      goto L_08B1AB8C;
    }
L_08B1AB8C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1884)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B1ABB4;
      }
      goto L_08B1AB9C;
    }
L_08B1AB9C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3228)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08B1AC18;
      }
      goto L_08B1ABB4;
    }
L_08B1ABB4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(608)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AC18;
      }
      goto L_08B1ABC8;
    }
L_08B1ABC8:
    ctx.gpr[6] = (15820u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08B1ABFC;
    }
    goto L_08B1ABFC;
L_08B1ABFC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1940)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08B1AC18;
L_08B1AC18:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (0x08B1AC70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1AC70u) goto L_08B1AC70;
    return;
L_08B1AC70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1920)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[6]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::log2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::exp2(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1932)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1932), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(480));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B1AD0Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1AD0Cu) goto L_08B1AD0C;
    return;
L_08B1AD0C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1AD28:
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
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B1B0DC;
      }
      goto L_08B1AD64;
    }
L_08B1AD64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AE30;
      }
      goto L_08B1AD70;
    }
L_08B1AD70:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(620))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B1AE30;
      }
      goto L_08B1AD7C;
    }
L_08B1AD7C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (2203u << 16u);
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20352));
      if (branch_taken) {
          goto L_08B1ADCC;
      }
      goto L_08B1AD90;
    }
L_08B1AD90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1ADA8;
    }
    goto L_08B1AD9C;
L_08B1AD9C:
    ctx.gpr[31] = (0x08B1ADA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1ADA4u) goto L_08B1ADA4;
    return;
L_08B1ADA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1ADA8;
L_08B1ADA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1ADB8u);
    ctx.gpr[7] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1ADB8u) goto L_08B1ADB8;
    return;
L_08B1ADB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1ADC4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1ADC4u) goto L_08B1ADC4;
    return;
L_08B1ADC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AE00;
      }
      goto L_08B1ADCC;
    }
L_08B1ADCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1ADE4;
    }
    goto L_08B1ADD8;
L_08B1ADD8:
    ctx.gpr[31] = (0x08B1ADE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1ADE0u) goto L_08B1ADE0;
    return;
L_08B1ADE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1ADE4;
L_08B1ADE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1ADF4u);
    ctx.gpr[7] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1ADF4u) goto L_08B1ADF4;
    return;
L_08B1ADF4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1AE00u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE00u) goto L_08B1AE00;
    return;
L_08B1AE00:
    ctx.gpr[31] = (0x08B1AE08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE08u) goto L_08B1AE08;
    return;
L_08B1AE08:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B1AE18u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE18u) goto L_08B1AE18;
    return;
L_08B1AE18:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1AE30;
    }
L_08B1AE30:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1AEA0;
      }
      goto L_08B1AE40;
    }
L_08B1AE40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_08B1AE58;
      }
      goto L_08B1AE50;
    }
L_08B1AE50:
    ctx.gpr[31] = (0x08B1AE58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE58u) goto L_08B1AE58;
    return;
L_08B1AE58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (16576u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x08B1AE74u);
    ctx.gpr[7] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1AE74u) goto L_08B1AE74;
    return;
L_08B1AE74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1AE80u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE80u) goto L_08B1AE80;
    return;
L_08B1AE80:
    ctx.gpr[31] = (0x08B1AE88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE88u) goto L_08B1AE88;
    return;
L_08B1AE88:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1AE98u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1AE98u) goto L_08B1AE98;
    return;
L_08B1AE98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1AEA0;
    }
L_08B1AEA0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_08B1AF98;
      }
      goto L_08B1AEC0;
    }
L_08B1AEC0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (48896u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B1AF98;
      }
      goto L_08B1AEDC;
    }
L_08B1AEDC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AF98;
      }
      goto L_08B1AEF0;
    }
L_08B1AEF0:
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_08B1AF08;
      }
      goto L_08B1AEFC;
    }
L_08B1AEFC:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B1AF44;
      }
      goto L_08B1AF08;
    }
L_08B1AF08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1AF20;
    }
    goto L_08B1AF14;
L_08B1AF14:
    ctx.gpr[31] = (0x08B1AF1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1AF1Cu) goto L_08B1AF1C;
    return;
L_08B1AF1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1AF20;
L_08B1AF20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1AF30u);
    ctx.gpr[7] = (0u | 194u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1AF30u) goto L_08B1AF30;
    return;
L_08B1AF30:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1AF3Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1AF3Cu) goto L_08B1AF3C;
    return;
L_08B1AF3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1AF78;
      }
      goto L_08B1AF44;
    }
L_08B1AF44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1AF5C;
    }
    goto L_08B1AF50;
L_08B1AF50:
    ctx.gpr[31] = (0x08B1AF58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1AF58u) goto L_08B1AF58;
    return;
L_08B1AF58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1AF5C;
L_08B1AF5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1AF6Cu);
    ctx.gpr[7] = (0u | 195u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1AF6Cu) goto L_08B1AF6C;
    return;
L_08B1AF6C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1AF78u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1AF78u) goto L_08B1AF78;
    return;
L_08B1AF78:
    ctx.gpr[31] = (0x08B1AF80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1AF80u) goto L_08B1AF80;
    return;
L_08B1AF80:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1AF90u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1AF90u) goto L_08B1AF90;
    return;
L_08B1AF90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1AF98;
    }
L_08B1AF98:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_08B1AFA8;
      }
      goto L_08B1AFA0;
    }
L_08B1AFA0:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B1B034;
      }
      goto L_08B1AFA8;
    }
L_08B1AFA8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1AFF8;
      }
      goto L_08B1AFBC;
    }
L_08B1AFBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1AFD4;
    }
    goto L_08B1AFC8;
L_08B1AFC8:
    ctx.gpr[31] = (0x08B1AFD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1AFD0u) goto L_08B1AFD0;
    return;
L_08B1AFD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1AFD4;
L_08B1AFD4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1AFE4u);
    ctx.gpr[7] = (0u | 114u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1AFE4u) goto L_08B1AFE4;
    return;
L_08B1AFE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1AFF0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1AFF0u) goto L_08B1AFF0;
    return;
L_08B1AFF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B0B8;
      }
      goto L_08B1AFF8;
    }
L_08B1AFF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B010;
    }
    goto L_08B1B004;
L_08B1B004:
    ctx.gpr[31] = (0x08B1B00Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B00Cu) goto L_08B1B00C;
    return;
L_08B1B00C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B010;
L_08B1B010:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B020u);
    ctx.gpr[7] = (0u | 116u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B020u) goto L_08B1B020;
    return;
L_08B1B020:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B02Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B02Cu) goto L_08B1B02C;
    return;
L_08B1B02C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B0B8;
      }
      goto L_08B1B034;
    }
L_08B1B034:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B1B084;
      }
      goto L_08B1B048;
    }
L_08B1B048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B060;
    }
    goto L_08B1B054;
L_08B1B054:
    ctx.gpr[31] = (0x08B1B05Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B05Cu) goto L_08B1B05C;
    return;
L_08B1B05C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B060;
L_08B1B060:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B070u);
    ctx.gpr[7] = (0u | 115u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B070u) goto L_08B1B070;
    return;
L_08B1B070:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B07Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B07Cu) goto L_08B1B07C;
    return;
L_08B1B07C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B0B8;
      }
      goto L_08B1B084;
    }
L_08B1B084:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B09C;
    }
    goto L_08B1B090;
L_08B1B090:
    ctx.gpr[31] = (0x08B1B098u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B098u) goto L_08B1B098;
    return;
L_08B1B098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B09C;
L_08B1B09C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B0ACu);
    ctx.gpr[7] = (0u | 117u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B0ACu) goto L_08B1B0AC;
    return;
L_08B1B0AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B0B8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B0B8u) goto L_08B1B0B8;
    return;
L_08B1B0B8:
    ctx.gpr[31] = (0x08B1B0C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B0C0u) goto L_08B1B0C0;
    return;
L_08B1B0C0:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B0D4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12824));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B0D4u) goto L_08B1B0D4;
    return;
L_08B1B0D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B0DC;
    }
L_08B1B0DC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B1E8;
      }
      goto L_08B1B0EC;
    }
L_08B1B0EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B188;
      }
      goto L_08B1B0F8;
    }
L_08B1B0F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (0u | 55u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B178;
      }
      goto L_08B1B110;
    }
L_08B1B110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B178;
      }
      goto L_08B1B128;
    }
L_08B1B128:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_08B1B140;
      }
      goto L_08B1B138;
    }
L_08B1B138:
    ctx.gpr[31] = (0x08B1B140u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B140u) goto L_08B1B140;
    return;
L_08B1B140:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (16576u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x08B1B15Cu);
    ctx.gpr[7] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B15Cu) goto L_08B1B15C;
    return;
L_08B1B15C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(780), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1B170u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B170u) goto L_08B1B170;
    return;
L_08B1B170:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B178;
    }
L_08B1B178:
    ctx.gpr[31] = (0x08B1B180u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B180u) goto L_08B1B180;
    return;
L_08B1B180:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B188;
    }
L_08B1B188:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_08B1B1A0;
      }
      goto L_08B1B198;
    }
L_08B1B198:
    ctx.gpr[31] = (0x08B1B1A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B1A0u) goto L_08B1B1A0;
    return;
L_08B1B1A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (16576u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x08B1B1BCu);
    ctx.gpr[7] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 677u, 0x0893ED4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B1BCu) goto L_08B1B1BC;
    return;
L_08B1B1BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B1C8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B1C8u) goto L_08B1B1C8;
    return;
L_08B1B1C8:
    ctx.gpr[31] = (0x08B1B1D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B1D0u) goto L_08B1B1D0;
    return;
L_08B1B1D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1B1E0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B1E0u) goto L_08B1B1E0;
    return;
L_08B1B1E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B1E8;
    }
L_08B1B1E8:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_08B1B1FC;
      }
      goto L_08B1B1F4;
    }
L_08B1B1F4:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B420;
      }
      goto L_08B1B1FC;
    }
L_08B1B1FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B384;
      }
      goto L_08B1B208;
    }
L_08B1B208:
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
          goto L_08B1B29C;
      }
      goto L_08B1B23C;
    }
L_08B1B23C:
    ctx.gpr[31] = (0x08B1B244u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B244u) goto L_08B1B244;
    return;
L_08B1B244:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B264;
      }
      goto L_08B1B254;
    }
L_08B1B254:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B280;
      }
      goto L_08B1B264;
    }
L_08B1B264:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 31u);
    ctx.gpr[31] = (0x08B1B278u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x08B1B278u) goto L_08B1B278;
    return;
L_08B1B278:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B294;
      }
      goto L_08B1B280;
    }
L_08B1B280:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 29u);
    ctx.gpr[31] = (0x08B1B294u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x08B1B294u) goto L_08B1B294;
    return;
L_08B1B294:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B708;
      }
      goto L_08B1B29C;
    }
L_08B1B29C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (0u | 55u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2228));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B1B374;
      }
      goto L_08B1B2B4;
    }
L_08B1B2B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B374;
      }
      goto L_08B1B2CC;
    }
L_08B1B2CC:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20352));
      if (branch_taken) {
          goto L_08B1B318;
      }
      goto L_08B1B2DC;
    }
L_08B1B2DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B2F4;
    }
    goto L_08B1B2E8;
L_08B1B2E8:
    ctx.gpr[31] = (0x08B1B2F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B2F0u) goto L_08B1B2F0;
    return;
L_08B1B2F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B2F4;
L_08B1B2F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B304u);
    ctx.gpr[7] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B304u) goto L_08B1B304;
    return;
L_08B1B304:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B310u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B310u) goto L_08B1B310;
    return;
L_08B1B310:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B34C;
      }
      goto L_08B1B318;
    }
L_08B1B318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B330;
    }
    goto L_08B1B324;
L_08B1B324:
    ctx.gpr[31] = (0x08B1B32Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B32Cu) goto L_08B1B32C;
    return;
L_08B1B32C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B330;
L_08B1B330:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B340u);
    ctx.gpr[7] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B340u) goto L_08B1B340;
    return;
L_08B1B340:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B34Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B34Cu) goto L_08B1B34C;
    return;
L_08B1B34C:
    ctx.gpr[31] = (0x08B1B354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B354u) goto L_08B1B354;
    return;
L_08B1B354:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B1B364u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B364u) goto L_08B1B364;
    return;
L_08B1B364:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B374;
    }
L_08B1B374:
    ctx.gpr[31] = (0x08B1B37Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B37Cu) goto L_08B1B37C;
    return;
L_08B1B37C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B384;
    }
L_08B1B384:
    ctx.gpr[20] = (2203u << 16u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_08B1B3CC;
      }
      goto L_08B1B390;
    }
L_08B1B390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B3A8;
    }
    goto L_08B1B39C;
L_08B1B39C:
    ctx.gpr[31] = (0x08B1B3A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B3A4u) goto L_08B1B3A4;
    return;
L_08B1B3A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B3A8;
L_08B1B3A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1B3B8u);
    ctx.gpr[7] = (0u | 194u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B3B8u) goto L_08B1B3B8;
    return;
L_08B1B3B8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B3C4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B3C4u) goto L_08B1B3C4;
    return;
L_08B1B3C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B400;
      }
      goto L_08B1B3CC;
    }
L_08B1B3CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B3E4;
    }
    goto L_08B1B3D8;
L_08B1B3D8:
    ctx.gpr[31] = (0x08B1B3E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B3E0u) goto L_08B1B3E0;
    return;
L_08B1B3E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B3E4;
L_08B1B3E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1B3F4u);
    ctx.gpr[7] = (0u | 195u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B3F4u) goto L_08B1B3F4;
    return;
L_08B1B3F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B400u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B400u) goto L_08B1B400;
    return;
L_08B1B400:
    ctx.gpr[31] = (0x08B1B408u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B408u) goto L_08B1B408;
    return;
L_08B1B408:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1B418u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B418u) goto L_08B1B418;
    return;
L_08B1B418:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B420;
    }
L_08B1B420:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1B42Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B42Cu) goto L_08B1B42C;
    return;
L_08B1B42C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B5CC;
      }
      goto L_08B1B434;
    }
L_08B1B434:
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
          goto L_08B1B4C8;
      }
      goto L_08B1B468;
    }
L_08B1B468:
    ctx.gpr[31] = (0x08B1B470u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B470u) goto L_08B1B470;
    return;
L_08B1B470:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B490;
      }
      goto L_08B1B480;
    }
L_08B1B480:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B1B4AC;
      }
      goto L_08B1B490;
    }
L_08B1B490:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 31u);
    ctx.gpr[31] = (0x08B1B4A4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x08B1B4A4u) goto L_08B1B4A4;
    return;
L_08B1B4A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B4C0;
      }
      goto L_08B1B4AC;
    }
L_08B1B4AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 29u);
    ctx.gpr[31] = (0x08B1B4C0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x08B1B4C0u) goto L_08B1B4C0;
    return;
L_08B1B4C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B708;
      }
      goto L_08B1B4C8;
    }
L_08B1B4C8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1B4D4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B4D4u) goto L_08B1B4D4;
    return;
L_08B1B4D4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B1B5BC;
      }
      goto L_08B1B4E8;
    }
L_08B1B4E8:
    ctx.gpr[31] = (0x08B1B4F0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B4F0u) goto L_08B1B4F0;
    return;
L_08B1B4F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B5BC;
      }
      goto L_08B1B504;
    }
L_08B1B504:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (2203u << 16u);
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20352));
      if (branch_taken) {
          goto L_08B1B554;
      }
      goto L_08B1B518;
    }
L_08B1B518:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B530;
    }
    goto L_08B1B524;
L_08B1B524:
    ctx.gpr[31] = (0x08B1B52Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B52Cu) goto L_08B1B52C;
    return;
L_08B1B52C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B530;
L_08B1B530:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B540u);
    ctx.gpr[7] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B540u) goto L_08B1B540;
    return;
L_08B1B540:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B54Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B54Cu) goto L_08B1B54C;
    return;
L_08B1B54C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B588;
      }
      goto L_08B1B554;
    }
L_08B1B554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B56C;
    }
    goto L_08B1B560;
L_08B1B560:
    ctx.gpr[31] = (0x08B1B568u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B568u) goto L_08B1B568;
    return;
L_08B1B568:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B56C;
L_08B1B56C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B57Cu);
    ctx.gpr[7] = (0u | 119u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B57Cu) goto L_08B1B57C;
    return;
L_08B1B57C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B588u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B588u) goto L_08B1B588;
    return;
L_08B1B588:
    ctx.gpr[31] = (0x08B1B590u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B590u) goto L_08B1B590;
    return;
L_08B1B590:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B1B5A0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B5A0u) goto L_08B1B5A0;
    return;
L_08B1B5A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1B5ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B5ACu) goto L_08B1B5AC;
    return;
L_08B1B5AC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B5BC;
    }
L_08B1B5BC:
    ctx.gpr[31] = (0x08B1B5C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B5C4u) goto L_08B1B5C4;
    return;
L_08B1B5C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B664;
      }
      goto L_08B1B5CC;
    }
L_08B1B5CC:
    ctx.gpr[20] = (2203u << 16u);
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(14680));
      if (branch_taken) {
          goto L_08B1B618;
      }
      goto L_08B1B5DC;
    }
L_08B1B5DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B5F4;
    }
    goto L_08B1B5E8;
L_08B1B5E8:
    ctx.gpr[31] = (0x08B1B5F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B5F0u) goto L_08B1B5F0;
    return;
L_08B1B5F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B5F4;
L_08B1B5F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1B604u);
    ctx.gpr[7] = (0u | 194u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B604u) goto L_08B1B604;
    return;
L_08B1B604:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B610u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B610u) goto L_08B1B610;
    return;
L_08B1B610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B64C;
      }
      goto L_08B1B618;
    }
L_08B1B618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B1B630;
    }
    goto L_08B1B624;
L_08B1B624:
    ctx.gpr[31] = (0x08B1B62Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B1B62Cu) goto L_08B1B62C;
    return;
L_08B1B62C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B1B630;
L_08B1B630:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1924)));
    ctx.gpr[31] = (0x08B1B640u);
    ctx.gpr[7] = (0u | 195u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B640u) goto L_08B1B640;
    return;
L_08B1B640:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B1B64Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B1B64Cu) goto L_08B1B64C;
    return;
L_08B1B64C:
    ctx.gpr[31] = (0x08B1B654u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B654u) goto L_08B1B654;
    return;
L_08B1B654:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1B664u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B1B664u) goto L_08B1B664;
    return;
L_08B1B664:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B708;
      }
      goto L_08B1B66C;
    }
L_08B1B66C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1B680u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 610u, 0x089AE82Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B680u) goto L_08B1B680;
    return;
L_08B1B680:
    ctx.gpr[31] = (0x08B1B688u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B688u) goto L_08B1B688;
    return;
L_08B1B688:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[19] = (0u | 6u);
      if (branch_taken) {
          goto L_08B1B69C;
      }
      goto L_08B1B690;
    }
L_08B1B690:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B1B69Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 175u, 0x089B495Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B69Cu) goto L_08B1B69C;
    return;
L_08B1B69C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B1B6CC;
      }
      goto L_08B1B6A8;
    }
L_08B1B6A8:
    ctx.gpr[31] = (0x08B1B6B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B6B0u) goto L_08B1B6B0;
    return;
L_08B1B6B0:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B1B6CC;
      }
      goto L_08B1B6B8;
    }
L_08B1B6B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B1B6CC;
      }
      goto L_08B1B6C4;
    }
L_08B1B6C4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2301), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B1B6CC;
L_08B1B6CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B1B708;
      }
      goto L_08B1B6D8;
    }
L_08B1B6D8:
    ctx.gpr[31] = (0x08B1B6E0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B6E0u) goto L_08B1B6E0;
    return;
L_08B1B6E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B708;
      }
      goto L_08B1B6E8;
    }
L_08B1B6E8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1B6F4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B6F4u) goto L_08B1B6F4;
    return;
L_08B1B6F4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 11u);
    ctx.gpr[31] = (0x08B1B708u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 610u, 0x089AE82Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1B708u) goto L_08B1B708;
    return;
L_08B1B708:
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
L_08B1B728:
    ctx.gpr[4] = (16254u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 47186u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10592), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10596), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10600), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1B74C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1B75Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(3248));
    goto L_08B1B7C8;
L_08B1B75C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1B768:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1B778u);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B73474u;
    return;
L_08B1B778:
    ctx.gpr[31] = (0x08B1B780u);
    ctx.gpr[4] = (0u | 2u);
    ctx.pc = 0x08B73474u;
    return;
L_08B1B780:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(3264), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1B794:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(3264)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B7BC;
      }
      goto L_08B1B7A8;
    }
L_08B1B7A8:
    ctx.gpr[31] = (0x08B1B7B0u);
    ctx.gpr[4] = (0u | 2u);
    ctx.pc = 0x08B73494u;
    return;
L_08B1B7B0:
    ctx.gpr[31] = (0x08B1B7B8u);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B73494u;
    return;
L_08B1B7B8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(3264), static_cast<std::uint8_t>(0u));
    goto L_08B1B7BC;
L_08B1B7BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1B7C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1B824u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B734CCu;
    return;
L_08B1B824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B1B894;
      }
      goto L_08B1B830;
    }
L_08B1B830:
    ctx.gpr[19] = (0u | 75u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    goto L_08B1B83C;
L_08B1B83C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08B1B850;
      }
      goto L_08B1B848;
    }
L_08B1B848:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B884;
      }
      goto L_08B1B850;
    }
L_08B1B850:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B1B874;
      }
      goto L_08B1B85C;
    }
L_08B1B85C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B1B86Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08B1B8BC;
L_08B1B86C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B884;
      }
      goto L_08B1B874;
    }
L_08B1B874:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B1B884u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08B1B8BC;
L_08B1B884:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B1B83C;
      }
      goto L_08B1B894;
    }
L_08B1B894:
    ctx.gpr[31] = (0x08B1B89Cu);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B734CCu;
    return;
L_08B1B89C:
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
L_08B1B8BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1B8F8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31152));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B1B8F8u) goto L_08B1B8F8;
    return;
L_08B1B8F8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B1B904u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 94u, 0x08B58618u>(ctx, &aot_mem) && ctx.pc == 0x08B1B904u) goto L_08B1B904;
    return;
L_08B1B904:
    ctx.gpr[31] = (0x08B1B90Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 591u, 0x08B5A2C4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B90Cu) goto L_08B1B90C;
    return;
L_08B1B90C:
    ctx.gpr[31] = (0x08B1B914u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_08B1B914:
    ctx.gpr[18] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-24288));
      if (branch_taken) {
          goto L_08B1B954;
      }
      goto L_08B1B924;
    }
L_08B1B924:
    ctx.gpr[31] = (0x08B1B92Cu);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_08B1B92C:
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B954;
      }
      goto L_08B1B938;
    }
L_08B1B938:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x08B1B944u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.pc = 0x08B734ECu;
    return;
L_08B1B944:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B1B94C;
      }
      goto L_08B1B94C;
    }
L_08B1B94C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B1B924;
      }
      goto L_08B1B954;
    }
L_08B1B954:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08B1B964u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 214u, 0x088B54E4u>(ctx, &aot_mem) && ctx.pc == 0x08B1B964u) goto L_08B1B964;
    return;
L_08B1B964:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B1B978;
      }
      goto L_08B1B970;
    }
L_08B1B970:
    ctx.gpr[31] = (0x08B1B978u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B737ECu;
    return;
L_08B1B978:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B1B954;
      }
      goto L_08B1B980;
    }
L_08B1B980:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B990u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B739CCu;
    return;
L_08B1B990:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B1B9C0;
      }
      goto L_08B1B998;
    }
L_08B1B998:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B1B9A8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B739CCu;
    return;
L_08B1B9A8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B1B9B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B737ECu;
    return;
L_08B1B9B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B1B998;
      }
      goto L_08B1B9C0;
    }
L_08B1B9C0:
    ctx.gpr[31] = (0x08B1B9C8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B73A1Cu;
    return;
L_08B1B9C8:
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 16384u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), 0u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B1BA00u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B739BCu;
    return;
L_08B1BA00:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B1BA10;
      }
      goto L_08B1BA08;
    }
L_08B1BA08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B1BA14;
      }
      goto L_08B1BA10;
    }
L_08B1BA10:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B1BA14;
L_08B1BA14:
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
L_08B1BA34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 16384u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1BA78u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B7399Cu;
    return;
L_08B1BA78:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B1BA98;
      }
      goto L_08B1BA80;
    }
L_08B1BA80:
    ctx.gpr[31] = (0x08B1BA88u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08B739B4u;
    return;
L_08B1BA88:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B1BAA0;
      }
      goto L_08B1BA90;
    }
L_08B1BA90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B1BAA4;
      }
      goto L_08B1BA98;
    }
L_08B1BA98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B1BAA4;
      }
      goto L_08B1BAA0;
    }
L_08B1BAA0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B1BAA4;
L_08B1BAA4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1BAB0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B1BAEC;
      }
      goto L_08B1BAC8;
    }
L_08B1BAC8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    ctx.gpr[10] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[10]));
      if (branch_taken) {
          goto L_08B1BAC8;
      }
      goto L_08B1BAEC;
    }
L_08B1BAEC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1BAF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1BB08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B1BB4Cu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x08B1BB4Cu) goto L_08B1BB4C;
    return;
L_08B1BB4C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(128));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(144));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(160), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(176)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(176), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(180)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(184)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(188)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(192)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(192), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(193)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(193), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(194)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(194), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(195)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(195), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(196)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(196), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(200)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(204), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(204), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(204), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(204))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    ctx.gpr[5] = (ctx.gpr[5] >> 3u);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(204), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(205))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(205), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(206))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(206), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(207))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(207), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(208))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(208), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08B1BCAC;
L_08B1BCAC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(209)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(209), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B1BCAC;
      }
      goto L_08B1BCC8;
    }
L_08B1BCC8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B1BCD4;
L_08B1BCD4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(216), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1BCD4;
      }
      goto L_08B1BCF0;
    }
L_08B1BCF0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B1BCFC;
L_08B1BCFC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(232)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1BCFC;
      }
      goto L_08B1BD18;
    }
L_08B1BD18:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B1BD24;
L_08B1BD24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(248)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(248), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1BD24;
      }
      goto L_08B1BD40;
    }
L_08B1BD40:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B1BD4C;
L_08B1BD4C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(264)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1BD4C;
      }
      goto L_08B1BD68;
    }
L_08B1BD68:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B1BD74;
L_08B1BD74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(280)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1BD74;
      }
      goto L_08B1BD90;
    }
L_08B1BD90:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(304));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(304));
    goto L_08B1BD9C;
L_08B1BD9C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B1BD9C;
      }
      goto L_08B1BDF4;
    }
L_08B1BDF4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B1BE00;
L_08B1BE00:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(432)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(432), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B1BE00;
      }
      goto L_08B1BE1C;
    }
L_08B1BE1C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(448)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(448), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(452)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(452), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(468));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(468));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(464))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(464), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(524)));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(524), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(528)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(528), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1BEE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1BF14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B1BF28u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 140u, 0x08AAC820u>(ctx, &aot_mem) && ctx.pc == 0x08B1BF28u) goto L_08B1BF28;
    return;
L_08B1BF28:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24484));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B1BF48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B1BF74u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 167u, 0x08AAC97Cu>(ctx, &aot_mem) && ctx.pc == 0x08B1BF74u) goto L_08B1BF74;
    return;
L_08B1BF74:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24484));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(1392));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[19] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08B1BFA4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B1BAF4;
L_08B1BFA4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 5u));
    ctx.gpr[4] = (ctx.gpr[4] >> 27u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(304));
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 5u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B1BFEC;
      }
      goto L_08B1BFD0;
    }
L_08B1BFD0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B1BFDCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 157u, 0x08805288u>(ctx, &aot_mem) && ctx.pc == 0x08B1BFDCu) goto L_08B1BFDC;
    return;
L_08B1BFDC:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(32));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B1BFD0;
      }
      goto L_08B1BFEC;
    }
L_08B1BFEC:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.pc = 0x08B1C000u; return;
}

void recomp_unit_0197(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0197_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_197(Runtime &runtime) {
    runtime.register_generated_unit(197u, 0x08B18000u, 16384u, &recomp_unit_0197, &recomp_unit_0197_entry);
    runtime.register_function(0x08B18000u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18010u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18030u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18040u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18054u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1805Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18068u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18070u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18074u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18088u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18100u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18120u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18128u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18130u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1813Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18154u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18164u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1816Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18174u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18184u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18194u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1819Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18218u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18220u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1822Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18240u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1824Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18258u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18268u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18278u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1828Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18294u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18300u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18318u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1833Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1834Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18360u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18394u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1839Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18414u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18438u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18440u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1844Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18468u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1847Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18488u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18490u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1849Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B184A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B184ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B184C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B184F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B184FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1850Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1851Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18520u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1852Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1853Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1854Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1855Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18568u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18578u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18588u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1859Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B185F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18604u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1860Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18610u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1862Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18648u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1865Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18668u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18674u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18680u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18690u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1869Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B186ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B186B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B186C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B186D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B186F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18710u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1871Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18728u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18738u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18740u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18748u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18754u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18758u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1876Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18784u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18794u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B187F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18818u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18824u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18830u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18848u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18868u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18878u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18880u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18890u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18898u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B188A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B188B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B188B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B188CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B188E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B188F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18908u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18910u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1891Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18930u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1893Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18944u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18948u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18958u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1897Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18988u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1899Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B0Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B94u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BBCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C24u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CB4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D0Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DB4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E24u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E94u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F84u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1900Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19014u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1901Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19024u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19030u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19038u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1903Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19058u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19080u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19088u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19094u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1909Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1911Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19124u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1912Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19140u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19148u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19154u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19158u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19170u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19180u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1918Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1919Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19214u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1922Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19260u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1926Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19274u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1928Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19304u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19334u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19340u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1936Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19374u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19380u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19390u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1939Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19400u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1940Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1941Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19428u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19438u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19440u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19450u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1945Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19484u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1948Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19498u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19500u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19508u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19510u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1951Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19538u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19558u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19568u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1957Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19590u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1959Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B195D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B195ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19604u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1961Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1962Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19634u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19638u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1964Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19650u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19658u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19668u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19678u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19694u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1969Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B196ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19714u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19730u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19738u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19750u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19764u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19784u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19790u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19794u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19810u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19824u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19838u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19844u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1984Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1985Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19868u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19874u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19880u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19888u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19890u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1989Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19904u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1990Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19920u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19934u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19948u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1995Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19968u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19970u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19984u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19998u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A0Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19ABCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19ADCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BB4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C84u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C94u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CBCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E94u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19EACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19EB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19EC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19ECCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19EE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19EF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A000u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A020u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A028u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A038u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A044u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A070u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A08Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A09Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A108u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A120u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A130u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A138u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A13Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A154u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A180u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A190u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A198u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A1FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A204u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A208u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A220u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A24Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A25Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A264u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A26Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A278u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A28Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A294u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A298u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A2A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A2B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A2B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A2E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A300u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A310u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A320u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A330u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A340u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A368u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A378u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A388u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A398u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A408u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A418u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A420u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A428u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A450u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A45Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A464u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A46Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A474u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A480u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A48Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A494u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A49Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A508u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A510u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A558u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A564u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A608u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A644u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A654u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A668u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A67Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A690u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A700u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A84Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A910u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A92Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A960u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA0Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA6Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA84u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABB4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD0Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADCCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADD8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ADF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AE98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AEA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AEC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AEDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AEF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AEFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF6Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFBCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AFF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B004u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B00Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B010u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B020u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B02Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B034u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B048u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B054u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B05Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B060u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B070u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B07Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B084u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B090u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B098u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B09Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B110u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B128u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B138u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B140u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B15Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B170u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B178u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B180u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B188u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B198u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B208u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B23Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B244u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B254u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B264u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B278u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B280u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B294u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B29Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B304u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B310u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B318u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B324u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B32Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B330u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B340u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B34Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B354u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B364u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B374u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B37Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B384u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B390u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B39Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B400u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B408u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B418u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B420u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B42Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B434u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B468u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B470u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B480u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B490u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B504u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B518u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B524u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B52Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B530u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B540u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B54Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B554u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B560u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B568u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B56Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B57Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B588u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B590u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B604u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B610u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B618u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B624u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B62Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B630u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B640u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B64Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B654u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B664u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B66Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B680u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B688u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B690u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B69Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B6F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B708u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B728u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B74Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B75Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B768u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B778u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B780u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B794u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B7A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B7B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B7B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B7BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B7C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B824u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B830u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B83Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B848u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B850u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B85Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B86Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B874u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B884u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B894u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B89Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B8BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B8F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B904u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B90Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B914u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B924u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B92Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B938u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B944u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B94Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B954u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B964u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B970u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B978u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B980u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B990u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B998u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BB08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BB4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BCACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BCC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BCD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BCF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BCFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD24u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BD9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BDF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BE00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BE1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BEE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BF14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BF28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BF48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BF74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BFA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BFD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BFDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BFECu, &recomp_unit_0197, "recomp_unit_0197");
}
} // namespace psprecomp
