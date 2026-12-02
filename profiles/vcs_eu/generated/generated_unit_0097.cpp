#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0097[4096] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 4, 0, 5, 0, 0, 0,
    0, 6, 0, 0, 7, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 13, 0, 0,
    0, 0, 0, 0, 14, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 17, 0,
    0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 21, 0,
    0, 0, 0, 0, 0, 22, 0, 0, 23, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0,
    0, 26, 0, 0, 0, 0, 27, 0, 28, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 30, 0,
    0, 31, 0, 0, 0, 0, 32, 0, 33, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 36, 0, 37, 0, 38,
    39, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 44, 0, 45, 0, 46,
    0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 48, 0, 49, 0, 0, 0, 0, 0, 0, 50, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 54, 0, 55, 0, 56, 0, 57, 0, 0, 0, 58, 0, 0, 0, 0, 59, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 61, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 65, 0, 0, 0, 66, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 68,
    0, 0, 0, 69, 0, 0, 0, 0, 0, 70, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 73, 0,
    0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 76, 77, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 80, 81, 0, 0, 0,
    0, 0, 82, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 84, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 88,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 91, 0, 0,
    0, 92, 0, 93, 0, 0, 0, 0, 0, 94, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 97,
    0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 99, 0, 0, 0, 0, 100, 0, 101, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 0, 0,
    104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105, 0, 0, 0, 0, 106, 0, 0, 0, 107, 0, 108, 109, 0,
    0, 0, 110, 0, 0, 111, 0, 0, 112, 0, 0, 0, 113, 0, 114, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 117, 118, 0, 119, 0, 0, 0, 120, 0, 0, 0, 121, 0, 122, 0, 0, 123, 0, 0,
    0, 0, 0, 0, 124, 125, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 0, 128, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 131, 0, 0, 0, 132, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 137, 0, 0, 0,
    138, 0, 0, 139, 0, 0, 140, 0, 0, 0, 141, 0, 142, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 146, 0, 147, 0, 0, 0, 148, 0, 0, 0, 149, 0, 150, 0, 0, 151, 0, 0, 0, 0,
    0, 0, 152, 153, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 156, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 157, 0, 0, 0, 158, 0, 159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 163, 0, 0, 164, 0, 165, 0, 0, 0, 166, 0, 167, 0, 0, 0, 0, 168, 0, 169, 170,
    0, 171, 0, 0, 0, 0, 0, 0, 172, 0, 0, 0, 0, 173, 0, 174, 0, 0, 0, 0, 0, 0, 175, 0, 176, 0, 0, 177, 0, 178, 0, 179,
    0, 180, 181, 0, 182, 0, 0, 183, 0, 0, 184, 0, 185, 186, 187, 0, 0, 188, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0,
    191, 0, 0, 0, 192, 0, 0, 0, 193, 0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 196, 0, 0, 0, 197, 0, 0, 0, 198, 0, 199, 0,
    200, 0, 0, 0, 0, 201, 0, 202, 0, 0, 0, 0, 203, 0, 204, 0, 0, 0, 0, 205, 0, 206, 0, 0, 0, 0, 207, 0, 208, 0, 0, 0,
    0, 209, 0, 210, 0, 0, 0, 0, 211, 0, 212, 0, 0, 0, 0, 213, 0, 214, 0, 0, 0, 0, 215, 0, 216, 0, 0, 0, 0, 217, 0, 218,
    0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 0, 0, 227, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0,
    229, 0, 230, 0, 0, 231, 0, 232, 0, 233, 0, 234, 235, 0, 236, 0, 0, 237, 0, 0, 238, 0, 239, 240, 241, 0, 0, 242, 0, 0, 0, 0,
    0, 0, 243, 0, 0, 0, 244, 0, 0, 0, 245, 0, 0, 0, 246, 0, 0, 0, 247, 0, 0, 0, 248, 0, 0, 0, 249, 0, 0, 0, 250, 0,
    0, 0, 251, 0, 0, 0, 252, 0, 253, 0, 254, 0, 0, 0, 0, 255, 0, 256, 0, 0, 0, 0, 257, 0, 258, 0, 0, 0, 0, 259, 0, 260,
    0, 0, 0, 0, 261, 0, 262, 0, 0, 0, 0, 263, 0, 264, 0, 0, 0, 0, 265, 0, 266, 0, 0, 0, 0, 267, 0, 268, 0, 0, 0, 0,
    269, 0, 270, 0, 271, 0, 272, 0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 0, 0, 279, 0, 0, 0, 0, 0, 280, 0, 0, 0,
    0, 0, 0, 281, 0, 282, 0, 0, 283, 0, 284, 0, 285, 0, 286, 287, 0, 288, 0, 0, 289, 0, 0, 290, 0, 291, 292, 293, 0, 0, 294, 0,
    0, 0, 0, 0, 0, 295, 0, 0, 0, 296, 0, 0, 0, 297, 0, 0, 0, 298, 0, 0, 0, 299, 0, 0, 0, 300, 0, 0, 0, 301, 0, 0,
    0, 302, 0, 0, 0, 303, 0, 0, 0, 304, 0, 305, 0, 306, 0, 0, 0, 0, 307, 0, 308, 0, 0, 0, 0, 309, 0, 310, 0, 0, 0, 0,
    311, 0, 312, 0, 0, 0, 0, 313, 0, 314, 0, 0, 0, 0, 315, 0, 316, 0, 0, 0, 0, 317, 0, 318, 0, 0, 0, 0, 319, 0, 320, 0,
    0, 0, 0, 321, 0, 322, 0, 323, 0, 324, 0, 325, 0, 326, 0, 327, 0, 328, 0, 329, 0, 330, 0, 0, 0, 331, 0, 0, 0, 0, 0, 332,
    0, 0, 0, 0, 0, 0, 0, 333, 0, 334, 335, 0, 336, 0, 0, 337, 0, 0, 338, 0, 339, 340, 341, 0, 0, 342, 0, 0, 0, 0, 0, 0,
    343, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 344, 0, 0, 0, 0, 0, 0, 0, 0, 345, 0, 0, 346, 0, 347, 348, 0, 349, 0,
    0, 350, 0, 0, 351, 0, 352, 353, 354, 0, 0, 355, 0, 0, 0, 0, 0, 356, 357, 0, 0, 0, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362,
    0, 363, 0, 0, 364, 0, 365, 0, 0, 366, 0, 367, 0, 0, 0, 368, 0, 369, 0, 0, 0, 370, 0, 371, 0, 0, 0, 372, 0, 373, 0, 0,
    0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 377, 0, 0, 378, 0,
    0, 379, 0, 0, 380, 0, 381, 382, 383, 0, 0, 384, 0, 0, 0, 0, 0, 385, 0, 386, 0, 0, 0, 0, 387, 0, 388, 0, 389, 0, 390, 0,
    0, 391, 0, 392, 393, 0, 394, 0, 0, 395, 0, 0, 396, 0, 397, 398, 399, 0, 0, 400, 0, 0, 0, 0, 0, 401, 0, 0, 402, 0, 403, 0,
    404, 0, 0, 405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 407, 0, 0, 408, 0, 0, 409, 0, 0, 0, 410, 411, 0, 412, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 416, 0, 0, 0, 417, 0, 0, 418, 0, 0, 0, 419, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422, 423, 0,
    424, 0, 0, 425, 0, 0, 426, 0, 427, 428, 429, 0, 0, 430, 0, 0, 0, 0, 0, 431, 0, 0, 0, 0, 432, 0, 0, 0, 433, 0, 434, 0,
    0, 0, 435, 0, 436, 0, 0, 0, 0, 437, 0, 438, 439, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 441, 0, 0, 0, 0, 442, 0, 0,
    0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 0, 444, 0, 445, 0, 0, 446, 0, 0, 447, 0, 0, 448, 0, 449, 450, 451, 0, 0,
    452, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 454, 0, 0, 0, 455, 0, 456, 457, 0, 0, 0, 458, 0, 459, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 460, 0, 0, 0, 0, 0, 0, 0, 461, 0, 462, 463, 0, 464, 0, 0, 465, 0, 0, 466, 0, 467, 468, 469, 0, 0, 470, 0, 0,
    0, 0, 0, 471, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 474, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 475, 0, 0, 0,
    0, 0, 0, 0, 476, 0, 477, 478, 0, 479, 0, 0, 480, 0, 0, 481, 0, 482, 483, 484, 0, 0, 485, 0, 0, 0, 0, 0, 0, 486, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 487, 0, 0, 0, 0, 0, 0, 0, 488, 0, 489, 490, 0, 491, 0, 0, 492, 0, 0, 493, 0, 494,
    495, 496, 0, 0, 497, 0, 0, 0, 0, 0, 498, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 500, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    501, 0, 0, 0, 0, 0, 0, 0, 502, 0, 503, 504, 0, 505, 0, 0, 506, 0, 0, 507, 0, 508, 509, 510, 0, 0, 511, 0, 0, 0, 0, 0,
    512, 0, 0, 0, 0, 0, 0, 513, 0, 0, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 0, 0, 516, 0,
    517, 518, 0, 519, 0, 0, 520, 0, 0, 521, 0, 522, 523, 524, 0, 0, 525, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0, 529, 530, 0, 531, 0, 0,
    532, 0, 0, 533, 0, 534, 535, 536, 0, 0, 537, 0, 0, 0, 0, 0, 0, 538, 0, 0, 0, 0, 0, 539, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 541, 0, 542, 543, 0, 544, 0, 0, 545, 0, 0, 546, 0, 547, 548, 549, 0, 0, 550, 0, 0,
    0, 0, 0, 551, 0, 552, 0, 553, 0, 0, 0, 0, 0, 554, 0, 0, 555, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0,
    0, 0, 0, 557, 0, 558, 559, 0, 560, 0, 0, 561, 0, 0, 562, 0, 563, 564, 565, 0, 0, 566, 0, 0, 0, 0, 0, 0, 567, 0, 568, 0,
    0, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 573, 0, 574, 0, 0, 575, 0, 0, 576, 0,
    577, 578, 579, 0, 0, 580, 0, 0, 0, 0, 0, 0, 581, 0, 582, 0, 0, 0, 0, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 0, 0,
    584, 0, 585, 586, 0, 587, 0, 0, 588, 0, 0, 589, 0, 590, 591, 592, 0, 0, 593, 0, 0, 0, 0, 0, 0, 594, 0, 595, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 0, 0, 597, 0, 598, 599, 0, 600, 0, 0, 601, 0, 0, 602, 0, 603, 604, 605, 0, 0, 606,
    0, 0, 0, 0, 0, 0, 607, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0, 0, 609, 0, 0, 0, 0, 0, 0, 0, 610, 0, 611, 612, 0, 613,
    0, 0, 614, 0, 0, 615, 0, 616, 617, 618, 0, 0, 619, 0, 0, 0, 0, 0, 0, 620, 0, 621, 0, 0, 0, 0, 0, 0, 0, 0, 0, 622,
    0, 0, 0, 0, 0, 0, 0, 623, 0, 624, 625, 0, 626, 0, 0, 627, 0, 0, 628, 0, 629, 630, 631, 0, 0, 632, 0, 0, 0, 0, 0, 0,
    633, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 0, 0, 636, 0, 637, 638, 0, 639, 0, 0, 640, 0, 0, 641,
    0, 642, 643, 644, 0, 0, 645, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 0, 0,
    0, 0, 648, 0, 649, 650, 0, 651, 0, 0, 652, 0, 0, 653, 0, 654, 655, 656, 0, 0, 657, 0, 0, 0, 0, 0, 0, 658, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0, 0, 0, 660, 0, 661, 662, 0, 663, 0, 0, 664, 0, 0, 665, 0, 666, 667, 668,
    0, 0, 669, 0, 0, 0, 0, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 671, 0, 0, 0, 0, 0, 0, 0, 672, 0,
    673, 674, 0, 675, 0, 0, 676, 0, 0, 677, 0, 678, 679, 680, 0, 0, 681, 0, 0, 0, 0, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 0, 684, 0, 685, 686, 0, 687, 0, 0, 688, 0, 0, 689, 0, 690, 691, 692, 0, 0, 693, 0,
    0, 0, 0, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 695, 0, 0, 0, 0, 0, 0, 0, 696, 0, 697, 698, 0, 699,
    0, 0, 700, 0, 0, 701, 0, 702, 703, 704, 0, 0, 705, 0, 0, 0, 0, 0, 0, 706, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    707, 0, 0, 0, 0, 0, 0, 0, 708, 0, 709, 710, 0, 711, 0, 0, 712, 0, 0, 713, 0, 714, 715, 716, 0, 0, 717, 0, 0, 0, 0, 0,
    0, 718, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0, 722, 0,
    723, 724, 0, 725, 0, 0, 726, 0, 0, 727, 0, 728, 729, 730, 0, 0, 731, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 734, 0, 735, 736, 0, 737, 0, 0, 738, 0, 0, 739, 0, 740, 741, 742, 0, 0, 743, 0, 0, 0,
    0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 745, 0, 0, 0, 0, 0, 0, 0, 746, 0, 747, 748, 0, 749, 0, 0, 750, 0,
    0, 751, 0, 752, 753, 754, 0, 0, 755, 0, 0, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 758, 0, 759, 0, 760, 0, 0, 761, 0, 762, 0, 0, 763, 0, 764, 0, 765, 0, 0, 766, 0, 767, 0, 768, 0, 0, 769,
    0, 0, 0, 770, 0, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 773, 0, 0, 0, 774, 0, 0,
    775, 0, 776, 777, 0, 778, 0, 0, 779, 0, 0, 780, 0, 781, 782, 783, 0, 0, 784, 0, 0, 0, 0, 0, 785, 0, 0, 0, 786, 0, 0, 0,
    0, 787, 0, 0, 0, 0, 0, 0, 0, 0, 788, 0, 0, 0, 0, 0, 0, 0, 789, 0, 790, 791, 0, 792, 0, 0, 793, 0, 0, 794, 0, 795,
    796, 797, 0, 0, 798, 0, 0, 0, 0, 0, 0, 799, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 800, 0, 801, 0, 802, 0, 0, 803, 0, 0,
    0, 0, 0, 0, 804, 0, 805, 0, 0, 806, 807, 0, 0, 808, 0, 809, 0, 0, 810, 0, 811, 0, 812, 0, 0, 813, 0, 814, 0, 815, 0, 0,
    816, 0, 817, 0, 818, 0, 0, 819, 0, 820, 0, 821, 0, 0, 822, 0, 823, 0, 824, 0, 0, 825, 0, 826, 0, 827, 0, 0, 828, 0, 829, 0,
    830, 0, 0, 831, 0, 832, 0, 833, 0, 0, 834, 0, 835, 0, 836, 0, 0, 837, 0, 838, 0, 839, 0, 0, 840, 0, 841, 0, 842, 843, 0, 844,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 845, 0, 0, 0, 0, 0, 846, 0,
    0, 0, 0, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0, 848, 0, 849, 0, 850, 0, 0, 0, 851, 0, 0, 852, 0, 0, 0, 0, 0, 0, 853,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 854, 0, 0, 0, 0, 0, 855, 0, 0, 0, 0, 0, 0, 0, 856, 0, 0, 0, 0, 0, 0, 0,
    857, 0, 0, 0, 858, 0, 0, 859, 0, 860, 0, 861, 0, 862, 0, 863, 0, 0, 864, 0, 0, 0, 865, 0, 0, 866, 0, 0, 867, 0, 0, 0,
    868, 0, 0, 869, 0, 870, 0, 871, 0, 0, 872, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 875, 0, 876, 0, 877, 0, 878, 0,
    0, 0, 879, 0, 0, 0, 880, 0, 881, 0, 882, 0, 883, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 884, 0, 0,
    0, 0, 0, 0, 885, 0, 0, 0, 886, 0, 887, 0, 888, 0, 889, 0, 0, 0, 0, 0, 0, 0, 890, 0, 0, 891, 0, 0, 892, 0, 0, 893,
    0, 894, 895, 0, 896, 0, 897, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 898, 0, 899, 0, 0, 900, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 901, 0, 0, 0, 0, 0, 0, 902, 0, 0, 0, 903, 0, 904, 0, 905, 0, 906, 0, 0, 0, 0, 0,
    0, 0, 907, 0, 0, 908, 0, 0, 909, 0, 0, 910, 0, 911, 912, 0, 913, 0, 914, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 915,
    0, 0, 0, 0, 916, 0, 0, 0, 917, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 918, 0, 0, 0, 0, 0, 919, 0, 0, 920, 0, 921, 0, 922, 0, 0, 923, 0, 924, 0, 925, 0, 0, 926, 0, 0, 927, 0, 0,
    928, 929, 930, 0, 931, 0, 0, 932, 0, 0, 933, 0, 0, 934, 935, 936, 0, 937, 0, 0, 938, 0, 0, 939, 0, 0, 940, 941, 942, 0, 943, 0,
    0, 944, 0, 945, 0, 946, 0, 0, 947, 0, 948, 0, 949, 0, 0, 950, 0, 951, 0, 952, 0, 0, 953, 0, 954, 0, 955, 0, 0, 956, 0, 0,
    957, 0, 0, 958, 959, 960, 0, 961, 0, 0, 962, 0, 0, 963, 0, 0, 964, 965, 966, 0, 967, 0, 0, 968, 0, 0, 0, 969, 0, 0, 0, 0,
    0, 0, 0, 0, 970, 0, 971, 0, 0, 0, 0, 972, 0, 0, 0, 0, 0, 973, 0, 974, 975, 0, 0, 976, 0, 0, 0, 0, 0, 0, 977, 0,
    0, 978, 0, 0, 0, 0, 0, 0, 0, 979, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 980, 0, 0, 0, 981, 0, 982, 0, 983,
    0, 984, 0, 0, 985, 0, 0, 0, 0, 0, 0, 0, 0, 0, 986, 987, 0, 988, 0, 0, 989, 0, 0, 0, 0, 0, 0, 0, 0, 0, 990, 991,
    0, 992, 0, 0, 993, 0, 0, 0, 0, 0, 0, 0, 0, 0, 994, 995, 0, 996, 0, 0, 997, 0, 0, 0, 0, 0, 0, 0, 0, 0, 998, 999,
    0, 1000, 0, 0, 1001, 0, 1002, 1003, 0, 1004, 0, 0, 1005, 0, 1006, 1007, 0, 1008, 0, 0, 1009, 0, 1010, 1011, 0, 1012, 0, 0, 1013, 0, 1014, 1015,
};
void recomp_unit_0097_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08988000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0097[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08988000;
    case 2u: goto L_08988038;
    case 3u: goto L_08988064;
    case 4u: goto L_08988068;
    case 5u: goto L_08988070;
    case 6u: goto L_08988084;
    case 7u: goto L_08988090;
    case 8u: goto L_089880A4;
    case 9u: goto L_08988108;
    case 10u: goto L_0898812C;
    case 11u: goto L_08988134;
    case 12u: goto L_08988160;
    case 13u: goto L_08988174;
    case 14u: goto L_08988190;
    case 15u: goto L_08988198;
    case 16u: goto L_089881EC;
    case 17u: goto L_089881F8;
    case 18u: goto L_08988210;
    case 19u: goto L_08988234;
    case 20u: goto L_0898826C;
    case 21u: goto L_08988278;
    case 22u: goto L_08988294;
    case 23u: goto L_089882A0;
    case 24u: goto L_089882B8;
    case 25u: goto L_089882F8;
    case 26u: goto L_08988304;
    case 27u: goto L_08988318;
    case 28u: goto L_08988320;
    case 29u: goto L_08988338;
    case 30u: goto L_08988378;
    case 31u: goto L_08988384;
    case 32u: goto L_08988398;
    case 33u: goto L_089883A0;
    case 34u: goto L_089883B8;
    case 35u: goto L_089883E4;
    case 36u: goto L_089883EC;
    case 37u: goto L_089883F4;
    case 38u: goto L_089883FC;
    case 39u: goto L_08988400;
    case 40u: goto L_08988410;
    case 41u: goto L_0898842C;
    case 42u: goto L_08988440;
    case 43u: goto L_08988464;
    case 44u: goto L_0898846C;
    case 45u: goto L_08988474;
    case 46u: goto L_0898847C;
    case 47u: goto L_08988490;
    case 48u: goto L_089884A8;
    case 49u: goto L_089884B0;
    case 50u: goto L_089884CC;
    case 51u: goto L_089884D4;
    case 52u: goto L_089884F8;
    case 53u: goto L_08988520;
    case 54u: goto L_0898853C;
    case 55u: goto L_08988544;
    case 56u: goto L_0898854C;
    case 57u: goto L_08988554;
    case 58u: goto L_08988564;
    case 59u: goto L_08988578;
    case 60u: goto L_089885B8;
    case 61u: goto L_089885BC;
    case 62u: goto L_089885D0;
    case 63u: goto L_089885FC;
    case 64u: goto L_08988638;
    case 65u: goto L_0898863C;
    case 66u: goto L_0898864C;
    case 67u: goto L_0898866C;
    case 68u: goto L_0898867C;
    case 69u: goto L_0898868C;
    case 70u: goto L_089886A4;
    case 71u: goto L_089886B0;
    case 72u: goto L_089886EC;
    case 73u: goto L_089886F8;
    case 74u: goto L_08988714;
    case 75u: goto L_08988758;
    case 76u: goto L_08988788;
    case 77u: goto L_0898878C;
    case 78u: goto L_0898879C;
    case 79u: goto L_089887D8;
    case 80u: goto L_089887EC;
    case 81u: goto L_089887F0;
    case 82u: goto L_08988808;
    case 83u: goto L_08988820;
    case 84u: goto L_08988834;
    case 85u: goto L_08988848;
    case 86u: goto L_0898888C;
    case 87u: goto L_089888F0;
    case 88u: goto L_089888FC;
    case 89u: goto L_08988934;
    case 90u: goto L_08988964;
    case 91u: goto L_08988974;
    case 92u: goto L_08988984;
    case 93u: goto L_0898898C;
    case 94u: goto L_089889A4;
    case 95u: goto L_089889B0;
    case 96u: goto L_089889E4;
    case 97u: goto L_089889FC;
    case 98u: goto L_08988A18;
    case 99u: goto L_08988A2C;
    case 100u: goto L_08988A40;
    case 101u: goto L_08988A48;
    case 102u: goto L_08988A60;
    case 103u: goto L_08988B68;
    case 104u: goto L_08988B80;
    case 105u: goto L_08988BC8;
    case 106u: goto L_08988BDC;
    case 107u: goto L_08988BEC;
    case 108u: goto L_08988BF4;
    case 109u: goto L_08988BF8;
    case 110u: goto L_08988C08;
    case 111u: goto L_08988C14;
    case 112u: goto L_08988C20;
    case 113u: goto L_08988C30;
    case 114u: goto L_08988C38;
    case 115u: goto L_08988C54;
    case 116u: goto L_08988C64;
    case 117u: goto L_08988CB4;
    case 118u: goto L_08988CB8;
    case 119u: goto L_08988CC0;
    case 120u: goto L_08988CD0;
    case 121u: goto L_08988CE0;
    case 122u: goto L_08988CE8;
    case 123u: goto L_08988CF4;
    case 124u: goto L_08988D10;
    case 125u: goto L_08988D14;
    case 126u: goto L_08988D20;
    case 127u: goto L_08988D64;
    case 128u: goto L_08988D70;
    case 129u: goto L_08988D9C;
    case 130u: goto L_08988DD8;
    case 131u: goto L_08988DE0;
    case 132u: goto L_08988DF0;
    case 133u: goto L_08988E40;
    case 134u: goto L_08988E54;
    case 135u: goto L_08988E64;
    case 136u: goto L_08988E6C;
    case 137u: goto L_08988E70;
    case 138u: goto L_08988E80;
    case 139u: goto L_08988E8C;
    case 140u: goto L_08988E98;
    case 141u: goto L_08988EA8;
    case 142u: goto L_08988EB0;
    case 143u: goto L_08988ECC;
    case 144u: goto L_08988EDC;
    case 145u: goto L_08988F2C;
    case 146u: goto L_08988F30;
    case 147u: goto L_08988F38;
    case 148u: goto L_08988F48;
    case 149u: goto L_08988F58;
    case 150u: goto L_08988F60;
    case 151u: goto L_08988F6C;
    case 152u: goto L_08988F88;
    case 153u: goto L_08988F8C;
    case 154u: goto L_08988F98;
    case 155u: goto L_08988FE0;
    case 156u: goto L_08988FEC;
    case 157u: goto L_08989018;
    case 158u: goto L_08989028;
    case 159u: goto L_08989030;
    case 160u: goto L_0898905C;
    case 161u: goto L_0898908C;
    case 162u: goto L_0898909C;
    case 163u: goto L_089890B0;
    case 164u: goto L_089890BC;
    case 165u: goto L_089890C4;
    case 166u: goto L_089890D4;
    case 167u: goto L_089890DC;
    case 168u: goto L_089890F0;
    case 169u: goto L_089890F8;
    case 170u: goto L_089890FC;
    case 171u: goto L_08989104;
    case 172u: goto L_08989120;
    case 173u: goto L_08989134;
    case 174u: goto L_0898913C;
    case 175u: goto L_08989158;
    case 176u: goto L_08989160;
    case 177u: goto L_0898916C;
    case 178u: goto L_08989174;
    case 179u: goto L_0898917C;
    case 180u: goto L_08989184;
    case 181u: goto L_08989188;
    case 182u: goto L_08989190;
    case 183u: goto L_0898919C;
    case 184u: goto L_089891A8;
    case 185u: goto L_089891B0;
    case 186u: goto L_089891B4;
    case 187u: goto L_089891B8;
    case 188u: goto L_089891C4;
    case 189u: goto L_089891E0;
    case 190u: goto L_089891F0;
    case 191u: goto L_08989200;
    case 192u: goto L_08989210;
    case 193u: goto L_08989220;
    case 194u: goto L_08989230;
    case 195u: goto L_08989240;
    case 196u: goto L_08989250;
    case 197u: goto L_08989260;
    case 198u: goto L_08989270;
    case 199u: goto L_08989278;
    case 200u: goto L_08989280;
    case 201u: goto L_08989294;
    case 202u: goto L_0898929C;
    case 203u: goto L_089892B0;
    case 204u: goto L_089892B8;
    case 205u: goto L_089892CC;
    case 206u: goto L_089892D4;
    case 207u: goto L_089892E8;
    case 208u: goto L_089892F0;
    case 209u: goto L_08989304;
    case 210u: goto L_0898930C;
    case 211u: goto L_08989320;
    case 212u: goto L_08989328;
    case 213u: goto L_0898933C;
    case 214u: goto L_08989344;
    case 215u: goto L_08989358;
    case 216u: goto L_08989360;
    case 217u: goto L_08989374;
    case 218u: goto L_0898937C;
    case 219u: goto L_08989384;
    case 220u: goto L_0898938C;
    case 221u: goto L_08989394;
    case 222u: goto L_0898939C;
    case 223u: goto L_089893A4;
    case 224u: goto L_089893AC;
    case 225u: goto L_089893B4;
    case 226u: goto L_089893BC;
    case 227u: goto L_089893CC;
    case 228u: goto L_089893E4;
    case 229u: goto L_08989400;
    case 230u: goto L_08989408;
    case 231u: goto L_08989414;
    case 232u: goto L_0898941C;
    case 233u: goto L_08989424;
    case 234u: goto L_0898942C;
    case 235u: goto L_08989430;
    case 236u: goto L_08989438;
    case 237u: goto L_08989444;
    case 238u: goto L_08989450;
    case 239u: goto L_08989458;
    case 240u: goto L_0898945C;
    case 241u: goto L_08989460;
    case 242u: goto L_0898946C;
    case 243u: goto L_08989488;
    case 244u: goto L_08989498;
    case 245u: goto L_089894A8;
    case 246u: goto L_089894B8;
    case 247u: goto L_089894C8;
    case 248u: goto L_089894D8;
    case 249u: goto L_089894E8;
    case 250u: goto L_089894F8;
    case 251u: goto L_08989508;
    case 252u: goto L_08989518;
    case 253u: goto L_08989520;
    case 254u: goto L_08989528;
    case 255u: goto L_0898953C;
    case 256u: goto L_08989544;
    case 257u: goto L_08989558;
    case 258u: goto L_08989560;
    case 259u: goto L_08989574;
    case 260u: goto L_0898957C;
    case 261u: goto L_08989590;
    case 262u: goto L_08989598;
    case 263u: goto L_089895AC;
    case 264u: goto L_089895B4;
    case 265u: goto L_089895C8;
    case 266u: goto L_089895D0;
    case 267u: goto L_089895E4;
    case 268u: goto L_089895EC;
    case 269u: goto L_08989600;
    case 270u: goto L_08989608;
    case 271u: goto L_08989610;
    case 272u: goto L_08989618;
    case 273u: goto L_08989620;
    case 274u: goto L_08989628;
    case 275u: goto L_08989630;
    case 276u: goto L_08989638;
    case 277u: goto L_08989640;
    case 278u: goto L_08989648;
    case 279u: goto L_08989658;
    case 280u: goto L_08989670;
    case 281u: goto L_0898968C;
    case 282u: goto L_08989694;
    case 283u: goto L_089896A0;
    case 284u: goto L_089896A8;
    case 285u: goto L_089896B0;
    case 286u: goto L_089896B8;
    case 287u: goto L_089896BC;
    case 288u: goto L_089896C4;
    case 289u: goto L_089896D0;
    case 290u: goto L_089896DC;
    case 291u: goto L_089896E4;
    case 292u: goto L_089896E8;
    case 293u: goto L_089896EC;
    case 294u: goto L_089896F8;
    case 295u: goto L_08989714;
    case 296u: goto L_08989724;
    case 297u: goto L_08989734;
    case 298u: goto L_08989744;
    case 299u: goto L_08989754;
    case 300u: goto L_08989764;
    case 301u: goto L_08989774;
    case 302u: goto L_08989784;
    case 303u: goto L_08989794;
    case 304u: goto L_089897A4;
    case 305u: goto L_089897AC;
    case 306u: goto L_089897B4;
    case 307u: goto L_089897C8;
    case 308u: goto L_089897D0;
    case 309u: goto L_089897E4;
    case 310u: goto L_089897EC;
    case 311u: goto L_08989800;
    case 312u: goto L_08989808;
    case 313u: goto L_0898981C;
    case 314u: goto L_08989824;
    case 315u: goto L_08989838;
    case 316u: goto L_08989840;
    case 317u: goto L_08989854;
    case 318u: goto L_0898985C;
    case 319u: goto L_08989870;
    case 320u: goto L_08989878;
    case 321u: goto L_0898988C;
    case 322u: goto L_08989894;
    case 323u: goto L_0898989C;
    case 324u: goto L_089898A4;
    case 325u: goto L_089898AC;
    case 326u: goto L_089898B4;
    case 327u: goto L_089898BC;
    case 328u: goto L_089898C4;
    case 329u: goto L_089898CC;
    case 330u: goto L_089898D4;
    case 331u: goto L_089898E4;
    case 332u: goto L_089898FC;
    case 333u: goto L_0898991C;
    case 334u: goto L_08989924;
    case 335u: goto L_08989928;
    case 336u: goto L_08989930;
    case 337u: goto L_0898993C;
    case 338u: goto L_08989948;
    case 339u: goto L_08989950;
    case 340u: goto L_08989954;
    case 341u: goto L_08989958;
    case 342u: goto L_08989964;
    case 343u: goto L_08989980;
    case 344u: goto L_089899B4;
    case 345u: goto L_089899D8;
    case 346u: goto L_089899E4;
    case 347u: goto L_089899EC;
    case 348u: goto L_089899F0;
    case 349u: goto L_089899F8;
    case 350u: goto L_08989A04;
    case 351u: goto L_08989A10;
    case 352u: goto L_08989A18;
    case 353u: goto L_08989A1C;
    case 354u: goto L_08989A20;
    case 355u: goto L_08989A2C;
    case 356u: goto L_08989A44;
    case 357u: goto L_08989A48;
    case 358u: goto L_08989A5C;
    case 359u: goto L_08989A64;
    case 360u: goto L_08989A6C;
    case 361u: goto L_08989A74;
    case 362u: goto L_08989A7C;
    case 363u: goto L_08989A84;
    case 364u: goto L_08989A90;
    case 365u: goto L_08989A98;
    case 366u: goto L_08989AA4;
    case 367u: goto L_08989AAC;
    case 368u: goto L_08989ABC;
    case 369u: goto L_08989AC4;
    case 370u: goto L_08989AD4;
    case 371u: goto L_08989ADC;
    case 372u: goto L_08989AEC;
    case 373u: goto L_08989AF4;
    case 374u: goto L_08989B04;
    case 375u: goto L_08989B34;
    case 376u: goto L_08989B64;
    case 377u: goto L_08989B6C;
    case 378u: goto L_08989B78;
    case 379u: goto L_08989B84;
    case 380u: goto L_08989B90;
    case 381u: goto L_08989B98;
    case 382u: goto L_08989B9C;
    case 383u: goto L_08989BA0;
    case 384u: goto L_08989BAC;
    case 385u: goto L_08989BC4;
    case 386u: goto L_08989BCC;
    case 387u: goto L_08989BE0;
    case 388u: goto L_08989BE8;
    case 389u: goto L_08989BF0;
    case 390u: goto L_08989BF8;
    case 391u: goto L_08989C04;
    case 392u: goto L_08989C0C;
    case 393u: goto L_08989C10;
    case 394u: goto L_08989C18;
    case 395u: goto L_08989C24;
    case 396u: goto L_08989C30;
    case 397u: goto L_08989C38;
    case 398u: goto L_08989C3C;
    case 399u: goto L_08989C40;
    case 400u: goto L_08989C4C;
    case 401u: goto L_08989C64;
    case 402u: goto L_08989C70;
    case 403u: goto L_08989C78;
    case 404u: goto L_08989C80;
    case 405u: goto L_08989C8C;
    case 406u: goto L_08989CB8;
    case 407u: goto L_08989CC4;
    case 408u: goto L_08989CD0;
    case 409u: goto L_08989CDC;
    case 410u: goto L_08989CEC;
    case 411u: goto L_08989CF0;
    case 412u: goto L_08989CF8;
    case 413u: goto L_08989DA0;
    case 414u: goto L_08989DB4;
    case 415u: goto L_08989DD8;
    case 416u: goto L_08989E10;
    case 417u: goto L_08989E20;
    case 418u: goto L_08989E2C;
    case 419u: goto L_08989E3C;
    case 420u: goto L_08989E48;
    case 421u: goto L_08989E6C;
    case 422u: goto L_08989E74;
    case 423u: goto L_08989E78;
    case 424u: goto L_08989E80;
    case 425u: goto L_08989E8C;
    case 426u: goto L_08989E98;
    case 427u: goto L_08989EA0;
    case 428u: goto L_08989EA4;
    case 429u: goto L_08989EA8;
    case 430u: goto L_08989EB4;
    case 431u: goto L_08989ECC;
    case 432u: goto L_08989EE0;
    case 433u: goto L_08989EF0;
    case 434u: goto L_08989EF8;
    case 435u: goto L_08989F08;
    case 436u: goto L_08989F10;
    case 437u: goto L_08989F24;
    case 438u: goto L_08989F2C;
    case 439u: goto L_08989F30;
    case 440u: goto L_08989F3C;
    case 441u: goto L_08989F60;
    case 442u: goto L_08989F74;
    case 443u: goto L_08989F90;
    case 444u: goto L_08989FB8;
    case 445u: goto L_08989FC0;
    case 446u: goto L_08989FCC;
    case 447u: goto L_08989FD8;
    case 448u: goto L_08989FE4;
    case 449u: goto L_08989FEC;
    case 450u: goto L_08989FF0;
    case 451u: goto L_08989FF4;
    case 452u: goto L_0898A000;
    case 453u: goto L_0898A018;
    case 454u: goto L_0898A02C;
    case 455u: goto L_0898A03C;
    case 456u: goto L_0898A044;
    case 457u: goto L_0898A048;
    case 458u: goto L_0898A058;
    case 459u: goto L_0898A060;
    case 460u: goto L_0898A08C;
    case 461u: goto L_0898A0AC;
    case 462u: goto L_0898A0B4;
    case 463u: goto L_0898A0B8;
    case 464u: goto L_0898A0C0;
    case 465u: goto L_0898A0CC;
    case 466u: goto L_0898A0D8;
    case 467u: goto L_0898A0E0;
    case 468u: goto L_0898A0E4;
    case 469u: goto L_0898A0E8;
    case 470u: goto L_0898A0F4;
    case 471u: goto L_0898A10C;
    case 472u: goto L_0898A114;
    case 473u: goto L_0898A13C;
    case 474u: goto L_0898A144;
    case 475u: goto L_0898A170;
    case 476u: goto L_0898A190;
    case 477u: goto L_0898A198;
    case 478u: goto L_0898A19C;
    case 479u: goto L_0898A1A4;
    case 480u: goto L_0898A1B0;
    case 481u: goto L_0898A1BC;
    case 482u: goto L_0898A1C4;
    case 483u: goto L_0898A1C8;
    case 484u: goto L_0898A1CC;
    case 485u: goto L_0898A1D8;
    case 486u: goto L_0898A1F4;
    case 487u: goto L_0898A228;
    case 488u: goto L_0898A248;
    case 489u: goto L_0898A250;
    case 490u: goto L_0898A254;
    case 491u: goto L_0898A25C;
    case 492u: goto L_0898A268;
    case 493u: goto L_0898A274;
    case 494u: goto L_0898A27C;
    case 495u: goto L_0898A280;
    case 496u: goto L_0898A284;
    case 497u: goto L_0898A290;
    case 498u: goto L_0898A2A8;
    case 499u: goto L_0898A2C4;
    case 500u: goto L_0898A2D4;
    case 501u: goto L_0898A300;
    case 502u: goto L_0898A320;
    case 503u: goto L_0898A328;
    case 504u: goto L_0898A32C;
    case 505u: goto L_0898A334;
    case 506u: goto L_0898A340;
    case 507u: goto L_0898A34C;
    case 508u: goto L_0898A354;
    case 509u: goto L_0898A358;
    case 510u: goto L_0898A35C;
    case 511u: goto L_0898A368;
    case 512u: goto L_0898A380;
    case 513u: goto L_0898A39C;
    case 514u: goto L_0898A3AC;
    case 515u: goto L_0898A3D8;
    case 516u: goto L_0898A3F8;
    case 517u: goto L_0898A400;
    case 518u: goto L_0898A404;
    case 519u: goto L_0898A40C;
    case 520u: goto L_0898A418;
    case 521u: goto L_0898A424;
    case 522u: goto L_0898A42C;
    case 523u: goto L_0898A430;
    case 524u: goto L_0898A434;
    case 525u: goto L_0898A440;
    case 526u: goto L_0898A45C;
    case 527u: goto L_0898A4BC;
    case 528u: goto L_0898A4E0;
    case 529u: goto L_0898A4E8;
    case 530u: goto L_0898A4EC;
    case 531u: goto L_0898A4F4;
    case 532u: goto L_0898A500;
    case 533u: goto L_0898A50C;
    case 534u: goto L_0898A514;
    case 535u: goto L_0898A518;
    case 536u: goto L_0898A51C;
    case 537u: goto L_0898A528;
    case 538u: goto L_0898A544;
    case 539u: goto L_0898A55C;
    case 540u: goto L_0898A58C;
    case 541u: goto L_0898A5AC;
    case 542u: goto L_0898A5B4;
    case 543u: goto L_0898A5B8;
    case 544u: goto L_0898A5C0;
    case 545u: goto L_0898A5CC;
    case 546u: goto L_0898A5D8;
    case 547u: goto L_0898A5E0;
    case 548u: goto L_0898A5E4;
    case 549u: goto L_0898A5E8;
    case 550u: goto L_0898A5F4;
    case 551u: goto L_0898A60C;
    case 552u: goto L_0898A614;
    case 553u: goto L_0898A61C;
    case 554u: goto L_0898A634;
    case 555u: goto L_0898A640;
    case 556u: goto L_0898A66C;
    case 557u: goto L_0898A68C;
    case 558u: goto L_0898A694;
    case 559u: goto L_0898A698;
    case 560u: goto L_0898A6A0;
    case 561u: goto L_0898A6AC;
    case 562u: goto L_0898A6B8;
    case 563u: goto L_0898A6C0;
    case 564u: goto L_0898A6C4;
    case 565u: goto L_0898A6C8;
    case 566u: goto L_0898A6D4;
    case 567u: goto L_0898A6F0;
    case 568u: goto L_0898A6F8;
    case 569u: goto L_0898A704;
    case 570u: goto L_0898A72C;
    case 571u: goto L_0898A74C;
    case 572u: goto L_0898A754;
    case 573u: goto L_0898A758;
    case 574u: goto L_0898A760;
    case 575u: goto L_0898A76C;
    case 576u: goto L_0898A778;
    case 577u: goto L_0898A780;
    case 578u: goto L_0898A784;
    case 579u: goto L_0898A788;
    case 580u: goto L_0898A794;
    case 581u: goto L_0898A7B0;
    case 582u: goto L_0898A7B8;
    case 583u: goto L_0898A7E0;
    case 584u: goto L_0898A800;
    case 585u: goto L_0898A808;
    case 586u: goto L_0898A80C;
    case 587u: goto L_0898A814;
    case 588u: goto L_0898A820;
    case 589u: goto L_0898A82C;
    case 590u: goto L_0898A834;
    case 591u: goto L_0898A838;
    case 592u: goto L_0898A83C;
    case 593u: goto L_0898A848;
    case 594u: goto L_0898A864;
    case 595u: goto L_0898A86C;
    case 596u: goto L_0898A894;
    case 597u: goto L_0898A8B4;
    case 598u: goto L_0898A8BC;
    case 599u: goto L_0898A8C0;
    case 600u: goto L_0898A8C8;
    case 601u: goto L_0898A8D4;
    case 602u: goto L_0898A8E0;
    case 603u: goto L_0898A8E8;
    case 604u: goto L_0898A8EC;
    case 605u: goto L_0898A8F0;
    case 606u: goto L_0898A8FC;
    case 607u: goto L_0898A918;
    case 608u: goto L_0898A920;
    case 609u: goto L_0898A948;
    case 610u: goto L_0898A968;
    case 611u: goto L_0898A970;
    case 612u: goto L_0898A974;
    case 613u: goto L_0898A97C;
    case 614u: goto L_0898A988;
    case 615u: goto L_0898A994;
    case 616u: goto L_0898A99C;
    case 617u: goto L_0898A9A0;
    case 618u: goto L_0898A9A4;
    case 619u: goto L_0898A9B0;
    case 620u: goto L_0898A9CC;
    case 621u: goto L_0898A9D4;
    case 622u: goto L_0898A9FC;
    case 623u: goto L_0898AA1C;
    case 624u: goto L_0898AA24;
    case 625u: goto L_0898AA28;
    case 626u: goto L_0898AA30;
    case 627u: goto L_0898AA3C;
    case 628u: goto L_0898AA48;
    case 629u: goto L_0898AA50;
    case 630u: goto L_0898AA54;
    case 631u: goto L_0898AA58;
    case 632u: goto L_0898AA64;
    case 633u: goto L_0898AA80;
    case 634u: goto L_0898AA88;
    case 635u: goto L_0898AAB0;
    case 636u: goto L_0898AAD0;
    case 637u: goto L_0898AAD8;
    case 638u: goto L_0898AADC;
    case 639u: goto L_0898AAE4;
    case 640u: goto L_0898AAF0;
    case 641u: goto L_0898AAFC;
    case 642u: goto L_0898AB04;
    case 643u: goto L_0898AB08;
    case 644u: goto L_0898AB0C;
    case 645u: goto L_0898AB18;
    case 646u: goto L_0898AB34;
    case 647u: goto L_0898AB68;
    case 648u: goto L_0898AB88;
    case 649u: goto L_0898AB90;
    case 650u: goto L_0898AB94;
    case 651u: goto L_0898AB9C;
    case 652u: goto L_0898ABA8;
    case 653u: goto L_0898ABB4;
    case 654u: goto L_0898ABBC;
    case 655u: goto L_0898ABC0;
    case 656u: goto L_0898ABC4;
    case 657u: goto L_0898ABD0;
    case 658u: goto L_0898ABEC;
    case 659u: goto L_0898AC20;
    case 660u: goto L_0898AC40;
    case 661u: goto L_0898AC48;
    case 662u: goto L_0898AC4C;
    case 663u: goto L_0898AC54;
    case 664u: goto L_0898AC60;
    case 665u: goto L_0898AC6C;
    case 666u: goto L_0898AC74;
    case 667u: goto L_0898AC78;
    case 668u: goto L_0898AC7C;
    case 669u: goto L_0898AC88;
    case 670u: goto L_0898ACA4;
    case 671u: goto L_0898ACD8;
    case 672u: goto L_0898ACF8;
    case 673u: goto L_0898AD00;
    case 674u: goto L_0898AD04;
    case 675u: goto L_0898AD0C;
    case 676u: goto L_0898AD18;
    case 677u: goto L_0898AD24;
    case 678u: goto L_0898AD2C;
    case 679u: goto L_0898AD30;
    case 680u: goto L_0898AD34;
    case 681u: goto L_0898AD40;
    case 682u: goto L_0898AD5C;
    case 683u: goto L_0898AD90;
    case 684u: goto L_0898ADB0;
    case 685u: goto L_0898ADB8;
    case 686u: goto L_0898ADBC;
    case 687u: goto L_0898ADC4;
    case 688u: goto L_0898ADD0;
    case 689u: goto L_0898ADDC;
    case 690u: goto L_0898ADE4;
    case 691u: goto L_0898ADE8;
    case 692u: goto L_0898ADEC;
    case 693u: goto L_0898ADF8;
    case 694u: goto L_0898AE14;
    case 695u: goto L_0898AE48;
    case 696u: goto L_0898AE68;
    case 697u: goto L_0898AE70;
    case 698u: goto L_0898AE74;
    case 699u: goto L_0898AE7C;
    case 700u: goto L_0898AE88;
    case 701u: goto L_0898AE94;
    case 702u: goto L_0898AE9C;
    case 703u: goto L_0898AEA0;
    case 704u: goto L_0898AEA4;
    case 705u: goto L_0898AEB0;
    case 706u: goto L_0898AECC;
    case 707u: goto L_0898AF00;
    case 708u: goto L_0898AF20;
    case 709u: goto L_0898AF28;
    case 710u: goto L_0898AF2C;
    case 711u: goto L_0898AF34;
    case 712u: goto L_0898AF40;
    case 713u: goto L_0898AF4C;
    case 714u: goto L_0898AF54;
    case 715u: goto L_0898AF58;
    case 716u: goto L_0898AF5C;
    case 717u: goto L_0898AF68;
    case 718u: goto L_0898AF84;
    case 719u: goto L_0898AF8C;
    case 720u: goto L_0898AFB0;
    case 721u: goto L_0898AFD8;
    case 722u: goto L_0898AFF8;
    case 723u: goto L_0898B000;
    case 724u: goto L_0898B004;
    case 725u: goto L_0898B00C;
    case 726u: goto L_0898B018;
    case 727u: goto L_0898B024;
    case 728u: goto L_0898B02C;
    case 729u: goto L_0898B030;
    case 730u: goto L_0898B034;
    case 731u: goto L_0898B040;
    case 732u: goto L_0898B05C;
    case 733u: goto L_0898B088;
    case 734u: goto L_0898B0A8;
    case 735u: goto L_0898B0B0;
    case 736u: goto L_0898B0B4;
    case 737u: goto L_0898B0BC;
    case 738u: goto L_0898B0C8;
    case 739u: goto L_0898B0D4;
    case 740u: goto L_0898B0DC;
    case 741u: goto L_0898B0E0;
    case 742u: goto L_0898B0E4;
    case 743u: goto L_0898B0F0;
    case 744u: goto L_0898B10C;
    case 745u: goto L_0898B138;
    case 746u: goto L_0898B158;
    case 747u: goto L_0898B160;
    case 748u: goto L_0898B164;
    case 749u: goto L_0898B16C;
    case 750u: goto L_0898B178;
    case 751u: goto L_0898B184;
    case 752u: goto L_0898B18C;
    case 753u: goto L_0898B190;
    case 754u: goto L_0898B194;
    case 755u: goto L_0898B1A0;
    case 756u: goto L_0898B1BC;
    case 757u: goto L_0898B1EC;
    case 758u: goto L_0898B214;
    case 759u: goto L_0898B21C;
    case 760u: goto L_0898B224;
    case 761u: goto L_0898B230;
    case 762u: goto L_0898B238;
    case 763u: goto L_0898B244;
    case 764u: goto L_0898B24C;
    case 765u: goto L_0898B254;
    case 766u: goto L_0898B260;
    case 767u: goto L_0898B268;
    case 768u: goto L_0898B270;
    case 769u: goto L_0898B27C;
    case 770u: goto L_0898B28C;
    case 771u: goto L_0898B2A8;
    case 772u: goto L_0898B2D8;
    case 773u: goto L_0898B2E4;
    case 774u: goto L_0898B2F4;
    case 775u: goto L_0898B300;
    case 776u: goto L_0898B308;
    case 777u: goto L_0898B30C;
    case 778u: goto L_0898B314;
    case 779u: goto L_0898B320;
    case 780u: goto L_0898B32C;
    case 781u: goto L_0898B334;
    case 782u: goto L_0898B338;
    case 783u: goto L_0898B33C;
    case 784u: goto L_0898B348;
    case 785u: goto L_0898B360;
    case 786u: goto L_0898B370;
    case 787u: goto L_0898B384;
    case 788u: goto L_0898B3A8;
    case 789u: goto L_0898B3C8;
    case 790u: goto L_0898B3D0;
    case 791u: goto L_0898B3D4;
    case 792u: goto L_0898B3DC;
    case 793u: goto L_0898B3E8;
    case 794u: goto L_0898B3F4;
    case 795u: goto L_0898B3FC;
    case 796u: goto L_0898B400;
    case 797u: goto L_0898B404;
    case 798u: goto L_0898B410;
    case 799u: goto L_0898B42C;
    case 800u: goto L_0898B458;
    case 801u: goto L_0898B460;
    case 802u: goto L_0898B468;
    case 803u: goto L_0898B474;
    case 804u: goto L_0898B490;
    case 805u: goto L_0898B498;
    case 806u: goto L_0898B4A4;
    case 807u: goto L_0898B4A8;
    case 808u: goto L_0898B4B4;
    case 809u: goto L_0898B4BC;
    case 810u: goto L_0898B4C8;
    case 811u: goto L_0898B4D0;
    case 812u: goto L_0898B4D8;
    case 813u: goto L_0898B4E4;
    case 814u: goto L_0898B4EC;
    case 815u: goto L_0898B4F4;
    case 816u: goto L_0898B500;
    case 817u: goto L_0898B508;
    case 818u: goto L_0898B510;
    case 819u: goto L_0898B51C;
    case 820u: goto L_0898B524;
    case 821u: goto L_0898B52C;
    case 822u: goto L_0898B538;
    case 823u: goto L_0898B540;
    case 824u: goto L_0898B548;
    case 825u: goto L_0898B554;
    case 826u: goto L_0898B55C;
    case 827u: goto L_0898B564;
    case 828u: goto L_0898B570;
    case 829u: goto L_0898B578;
    case 830u: goto L_0898B580;
    case 831u: goto L_0898B58C;
    case 832u: goto L_0898B594;
    case 833u: goto L_0898B59C;
    case 834u: goto L_0898B5A8;
    case 835u: goto L_0898B5B0;
    case 836u: goto L_0898B5B8;
    case 837u: goto L_0898B5C4;
    case 838u: goto L_0898B5CC;
    case 839u: goto L_0898B5D4;
    case 840u: goto L_0898B5E0;
    case 841u: goto L_0898B5E8;
    case 842u: goto L_0898B5F0;
    case 843u: goto L_0898B5F4;
    case 844u: goto L_0898B5FC;
    case 845u: goto L_0898B660;
    case 846u: goto L_0898B678;
    case 847u: goto L_0898B68C;
    case 848u: goto L_0898B6B4;
    case 849u: goto L_0898B6BC;
    case 850u: goto L_0898B6C4;
    case 851u: goto L_0898B6D4;
    case 852u: goto L_0898B6E0;
    case 853u: goto L_0898B6FC;
    case 854u: goto L_0898B728;
    case 855u: goto L_0898B740;
    case 856u: goto L_0898B760;
    case 857u: goto L_0898B780;
    case 858u: goto L_0898B790;
    case 859u: goto L_0898B79C;
    case 860u: goto L_0898B7A4;
    case 861u: goto L_0898B7AC;
    case 862u: goto L_0898B7B4;
    case 863u: goto L_0898B7BC;
    case 864u: goto L_0898B7C8;
    case 865u: goto L_0898B7D8;
    case 866u: goto L_0898B7E4;
    case 867u: goto L_0898B7F0;
    case 868u: goto L_0898B800;
    case 869u: goto L_0898B80C;
    case 870u: goto L_0898B814;
    case 871u: goto L_0898B81C;
    case 872u: goto L_0898B828;
    case 873u: goto L_0898B830;
    case 874u: goto L_0898B854;
    case 875u: goto L_0898B860;
    case 876u: goto L_0898B868;
    case 877u: goto L_0898B870;
    case 878u: goto L_0898B878;
    case 879u: goto L_0898B888;
    case 880u: goto L_0898B898;
    case 881u: goto L_0898B8A0;
    case 882u: goto L_0898B8A8;
    case 883u: goto L_0898B8B0;
    case 884u: goto L_0898B8F4;
    case 885u: goto L_0898B910;
    case 886u: goto L_0898B920;
    case 887u: goto L_0898B928;
    case 888u: goto L_0898B930;
    case 889u: goto L_0898B938;
    case 890u: goto L_0898B958;
    case 891u: goto L_0898B964;
    case 892u: goto L_0898B970;
    case 893u: goto L_0898B97C;
    case 894u: goto L_0898B984;
    case 895u: goto L_0898B988;
    case 896u: goto L_0898B990;
    case 897u: goto L_0898B998;
    case 898u: goto L_0898B9CC;
    case 899u: goto L_0898B9D4;
    case 900u: goto L_0898B9E0;
    case 901u: goto L_0898BA24;
    case 902u: goto L_0898BA40;
    case 903u: goto L_0898BA50;
    case 904u: goto L_0898BA58;
    case 905u: goto L_0898BA60;
    case 906u: goto L_0898BA68;
    case 907u: goto L_0898BA88;
    case 908u: goto L_0898BA94;
    case 909u: goto L_0898BAA0;
    case 910u: goto L_0898BAAC;
    case 911u: goto L_0898BAB4;
    case 912u: goto L_0898BAB8;
    case 913u: goto L_0898BAC0;
    case 914u: goto L_0898BAC8;
    case 915u: goto L_0898BAFC;
    case 916u: goto L_0898BB10;
    case 917u: goto L_0898BB20;
    case 918u: goto L_0898BB8C;
    case 919u: goto L_0898BBA4;
    case 920u: goto L_0898BBB0;
    case 921u: goto L_0898BBB8;
    case 922u: goto L_0898BBC0;
    case 923u: goto L_0898BBCC;
    case 924u: goto L_0898BBD4;
    case 925u: goto L_0898BBDC;
    case 926u: goto L_0898BBE8;
    case 927u: goto L_0898BBF4;
    case 928u: goto L_0898BC00;
    case 929u: goto L_0898BC04;
    case 930u: goto L_0898BC08;
    case 931u: goto L_0898BC10;
    case 932u: goto L_0898BC1C;
    case 933u: goto L_0898BC28;
    case 934u: goto L_0898BC34;
    case 935u: goto L_0898BC38;
    case 936u: goto L_0898BC3C;
    case 937u: goto L_0898BC44;
    case 938u: goto L_0898BC50;
    case 939u: goto L_0898BC5C;
    case 940u: goto L_0898BC68;
    case 941u: goto L_0898BC6C;
    case 942u: goto L_0898BC70;
    case 943u: goto L_0898BC78;
    case 944u: goto L_0898BC84;
    case 945u: goto L_0898BC8C;
    case 946u: goto L_0898BC94;
    case 947u: goto L_0898BCA0;
    case 948u: goto L_0898BCA8;
    case 949u: goto L_0898BCB0;
    case 950u: goto L_0898BCBC;
    case 951u: goto L_0898BCC4;
    case 952u: goto L_0898BCCC;
    case 953u: goto L_0898BCD8;
    case 954u: goto L_0898BCE0;
    case 955u: goto L_0898BCE8;
    case 956u: goto L_0898BCF4;
    case 957u: goto L_0898BD00;
    case 958u: goto L_0898BD0C;
    case 959u: goto L_0898BD10;
    case 960u: goto L_0898BD14;
    case 961u: goto L_0898BD1C;
    case 962u: goto L_0898BD28;
    case 963u: goto L_0898BD34;
    case 964u: goto L_0898BD40;
    case 965u: goto L_0898BD44;
    case 966u: goto L_0898BD48;
    case 967u: goto L_0898BD50;
    case 968u: goto L_0898BD5C;
    case 969u: goto L_0898BD6C;
    case 970u: goto L_0898BD90;
    case 971u: goto L_0898BD98;
    case 972u: goto L_0898BDAC;
    case 973u: goto L_0898BDC4;
    case 974u: goto L_0898BDCC;
    case 975u: goto L_0898BDD0;
    case 976u: goto L_0898BDDC;
    case 977u: goto L_0898BDF8;
    case 978u: goto L_0898BE04;
    case 979u: goto L_0898BE24;
    case 980u: goto L_0898BE5C;
    case 981u: goto L_0898BE6C;
    case 982u: goto L_0898BE74;
    case 983u: goto L_0898BE7C;
    case 984u: goto L_0898BE84;
    case 985u: goto L_0898BE90;
    case 986u: goto L_0898BEB8;
    case 987u: goto L_0898BEBC;
    case 988u: goto L_0898BEC4;
    case 989u: goto L_0898BED0;
    case 990u: goto L_0898BEF8;
    case 991u: goto L_0898BEFC;
    case 992u: goto L_0898BF04;
    case 993u: goto L_0898BF10;
    case 994u: goto L_0898BF38;
    case 995u: goto L_0898BF3C;
    case 996u: goto L_0898BF44;
    case 997u: goto L_0898BF50;
    case 998u: goto L_0898BF78;
    case 999u: goto L_0898BF7C;
    case 1000u: goto L_0898BF84;
    case 1001u: goto L_0898BF90;
    case 1002u: goto L_0898BF98;
    case 1003u: goto L_0898BF9C;
    case 1004u: goto L_0898BFA4;
    case 1005u: goto L_0898BFB0;
    case 1006u: goto L_0898BFB8;
    case 1007u: goto L_0898BFBC;
    case 1008u: goto L_0898BFC4;
    case 1009u: goto L_0898BFD0;
    case 1010u: goto L_0898BFD8;
    case 1011u: goto L_0898BFDC;
    case 1012u: goto L_0898BFE4;
    case 1013u: goto L_0898BFF0;
    case 1014u: goto L_0898BFF8;
    case 1015u: goto L_0898BFFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08988000:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<64u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[12])) && ctx.fpr[14] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08988064;
      }
      goto L_08988038;
    }
L_08988038:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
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
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[14];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08988068;
      }
      goto L_08988064;
    }
L_08988064:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08988068;
L_08988068:
    ctx.gpr[31] = (0x08988070u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08988070u) goto L_08988070;
    return;
L_08988070:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16164)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16168)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08988084u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08988084u) goto L_08988084;
    return;
L_08988084:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08988090u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08988090u) goto L_08988090;
    return;
L_08988090:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089880A4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    ctx.execute_vfpu_vf2h(64u, 0u, 2u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<64u>());
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988108:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[6]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
L_0898812C:
    { const bool branch_taken = ctx.gpr[24] != 0u;
    // nop
      if (branch_taken) {
          goto L_08988160;
      }
      goto L_08988134;
    }
L_08988134:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<35u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<35u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<99u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<3u, 4u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 4u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<60u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<3u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<3u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<3u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<35u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<124u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<67u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<92u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<99u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988160:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<67u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<67u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<99u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[24] != ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08988190;
      }
      goto L_08988174;
    }
L_08988174:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<3u, 4u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 4u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<124u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<3u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<3u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<3u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<92u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<35u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<60u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<67u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<67u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<67u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    goto L_08988190;
L_08988190:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988198:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089881ECu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_089882B8;
L_089881EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x089881F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08988338;
L_089881F8:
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
L_08988210:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-32592)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08988278;
      }
      goto L_0898826C;
    }
L_0898826C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08988278u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08988278u) goto L_08988278;
    return;
L_08988278:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-32592)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089882A0;
      }
      goto L_08988294;
    }
L_08988294:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x089882A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089882A0u) goto L_089882A0;
    return;
L_089882A0:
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
L_089882B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (2237u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-32592)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08988304;
      }
      goto L_089882F8;
    }
L_089882F8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08988304u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08988304u) goto L_08988304;
    return;
L_08988304:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08988318u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08988318u) goto L_08988318;
    return;
L_08988318:
    ctx.gpr[31] = (0x08988320u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 744u, 0x0887F7E8u>(ctx, &aot_mem) && ctx.pc == 0x08988320u) goto L_08988320;
    return;
L_08988320:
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
L_08988338:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (2237u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-32592)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08988384;
      }
      goto L_08988378;
    }
L_08988378:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08988384u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08988384u) goto L_08988384;
    return;
L_08988384:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08988398u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08988398u) goto L_08988398;
    return;
L_08988398:
    ctx.gpr[31] = (0x089883A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 744u, 0x0887F7E8u>(ctx, &aot_mem) && ctx.pc == 0x089883A0u) goto L_089883A0;
    return;
L_089883A0:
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
L_089883B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 32768u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089883F4;
      }
      goto L_089883E4;
    }
L_089883E4:
    ctx.gpr[31] = (0x089883ECu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 744u, 0x0887F7E8u>(ctx, &aot_mem) && ctx.pc == 0x089883ECu) goto L_089883EC;
    return;
L_089883EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08988400;
      }
      goto L_089883F4;
    }
L_089883F4:
    ctx.gpr[31] = (0x089883FCu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 744u, 0x0887F7E8u>(ctx, &aot_mem) && ctx.pc == 0x089883FCu) goto L_089883FC;
    return;
L_089883FC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_08988400;
L_08988400:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988410:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898842Cu);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089883B8;
L_0898842C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898846C;
      }
      goto L_08988440;
    }
L_08988440:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] & 2u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[10] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[10];
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08988490;
      }
      goto L_08988464;
    }
L_08988464:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08988474;
      }
      goto L_0898846C;
    }
L_0898846C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089885BC;
      }
      goto L_08988474;
    }
L_08988474:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089884B0;
      }
      goto L_0898847C;
    }
L_0898847C:
    ctx.gpr[10] = (ctx.gpr[5] << 4u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_089884CC;
      }
      goto L_08988490;
    }
L_08988490:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089884A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089889B0;
L_089884A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089885BC;
      }
      goto L_089884B0;
    }
L_089884B0:
    ctx.gpr[10] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[10] << 3u);
    ctx.gpr[11] = (ctx.gpr[10] + ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(10));
    goto L_089884CC;
L_089884CC:
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    goto L_089884D4;
L_089884D4:
    ctx.gpr[3] = (ctx.gpr[2] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[3]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[3] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08988578;
      }
      goto L_089884F8;
    }
L_089884F8:
    ctx.gpr[8] = (ctx.gpr[2] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[8]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[8] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[8] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08988564;
      }
      goto L_08988520;
    }
L_08988520:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[8] & 2u);
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898854C;
      }
      goto L_0898853C;
    }
L_0898853C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[11] = (ctx.gpr[7] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_08988564;
      }
      goto L_08988544;
    }
L_08988544:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[11] = (ctx.gpr[7] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_08988564;
      }
      goto L_0898854C;
    }
L_0898854C:
    ctx.gpr[31] = (0x08988554u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089889B0;
L_08988554:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[2] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089885BC;
      }
      goto L_08988564;
    }
L_08988564:
    ctx.gpr[8] = (ctx.gpr[11] | 0u);
    ctx.gpr[10] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_089884D4;
      }
      goto L_08988578;
    }
L_08988578:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[10] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[8] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089885B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089889B0;
L_089885B8:
    ctx.gpr[2] = (0u | 1u);
    goto L_089885BC;
L_089885BC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089885D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089885FCu);
    // nop
    goto L_089883B8;
L_089885FC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 16u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898863C;
      }
      goto L_08988638;
    }
L_08988638:
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    goto L_0898863C;
L_0898863C:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089886F8;
      }
      goto L_0898864C;
    }
L_0898864C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[7] = (ctx.gpr[5] & 2u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
      if (branch_taken) {
          goto L_0898867C;
      }
      goto L_0898866C;
    }
L_0898866C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_0898868C;
      }
      goto L_0898867C;
    }
L_0898867C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    goto L_0898868C;
L_0898868C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089886F8;
      }
      goto L_089886A4;
    }
L_089886A4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x089886B0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    goto L_08988108;
L_089886B0:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089886F8;
      }
      goto L_089886EC;
    }
L_089886EC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089886F8;
L_089886F8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988714:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[31]);
    ctx.gpr[31] = (0x08988758u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_089883B8;
L_08988758:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 16u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0898878C;
      }
      goto L_08988788;
    }
L_08988788:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_0898878C;
L_0898878C:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089888FC;
      }
      goto L_0898879C;
    }
L_0898879C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (ctx.gpr[18] + ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[22]) || std::isnan(ctx.fpr[12])) && ctx.fpr[22] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089887EC;
      }
      goto L_089887D8;
    }
L_089887D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    ctx.fpr[22] = ctx.fpr[12] / ctx.fpr[22];
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089887F0;
      }
      goto L_089887EC;
    }
L_089887EC:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089887F0;
L_089887F0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_089888FC;
      }
      goto L_08988808;
    }
L_08988808:
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(10));
    ctx.gpr[22] = (ctx.gpr[19] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08988820u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_089880A4;
L_08988820:
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(82));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08988834u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_089880A4;
L_08988834:
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(14));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(14));
    ctx.gpr[31] = (0x08988848u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    goto L_089880A4;
L_08988848:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[20] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[20]));
    ctx.gpr[20] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(3), ctx.gpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[20]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[4]);
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x0898888Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08988108;
L_0898888C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089888FC;
      }
      goto L_089888F0;
    }
L_089888F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089888FC;
L_089888FC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988934:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] & 32768u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08988974;
      }
      goto L_08988964;
    }
L_08988964:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[9] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_0898898C;
      }
      goto L_08988974;
    }
L_08988974:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08988984u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_08988B80;
L_08988984:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089889A4;
      }
      goto L_0898898C;
    }
L_0898898C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x089889A4u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08988DF0;
L_089889A4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089889B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 32768u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08988A48;
      }
      goto L_089889E4;
    }
L_089889E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08988B68;
      }
      goto L_089889FC;
    }
L_089889FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[31] = (0x08988A18u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 545u, 0x089FB7E0u>(ctx, &aot_mem) && ctx.pc == 0x08988A18u) goto L_08988A18;
    return;
L_08988A18:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08988A2Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 545u, 0x089FB7E0u>(ctx, &aot_mem) && ctx.pc == 0x08988A2Cu) goto L_08988A2C;
    return;
L_08988A2C:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08988A40u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 972u, 0x08987FC0u>(ctx, &aot_mem) && ctx.pc == 0x08988A40u) goto L_08988A40;
    return;
L_08988A40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08988B68;
      }
      goto L_08988A48;
    }
L_08988A48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08988B68;
      }
      goto L_08988A60;
    }
L_08988A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6)));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(6)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(0u, 0u, 1u);
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08988B68u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 972u, 0x08987FC0u>(ctx, &aot_mem) && ctx.pc == 0x08988B68u) goto L_08988B68;
    return;
L_08988B68:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988B80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.set_vfpu_scalar_bits_ct<24u>(ctx.gpr[16]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<28u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<28u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[13]);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[13]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[25] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[3] & 1u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.set_vfpu_scalar_bits_ct<0u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08988CD0;
      }
      goto L_08988BC8;
    }
L_08988BC8:
    ctx.set_vfpu_scalar_bits_ct<32u>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(12)));
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<0u, 28u, 1u, 7u>();
    if (((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.vfpu_scalar_bits_ct<0u>());
        goto L_08988CD0;
    }
    goto L_08988BDC;
L_08988BDC:
    ctx.gpr[14] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[14]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[25] & 2u);
      if (branch_taken) {
          goto L_08988CD0;
      }
      goto L_08988BEC;
    }
L_08988BEC:
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(10));
        goto L_08988BF8;
    }
    goto L_08988BF4;
L_08988BF4:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(16));
    goto L_08988BF8;
L_08988BF8:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[14] = (ctx.lo);
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[13]);
    ctx.gpr[15] = (ctx.gpr[12] | 0u);
    goto L_08988C08;
L_08988C08:
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[16]);
    if (ctx.gpr[12] != ctx.gpr[14]) {
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[8]));
        goto L_08988C38;
    }
    goto L_08988C14;
L_08988C14:
    ctx.gpr[9] = (ctx.gpr[3] & 2u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[13] + static_cast<std::uint32_t>(8), ctx.gpr[8]));
        goto L_08988C30;
    }
    goto L_08988C20;
L_08988C20:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.vfpu_scalar_bits_ct<28u>());
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[12] = (ctx.gpr[12] - ctx.gpr[16]);
      if (branch_taken) {
          goto L_08988CC0;
      }
      goto L_08988C30;
    }
L_08988C30:
    ctx.gpr[12] = (ctx.gpr[13] | 0u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    goto L_08988C38;
L_08988C38:
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(11), ctx.gpr[8]));
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[8]);
    ctx.execute_vfpu_vh2f(1u, 32u, 1u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<0u, 28u, 1u, 2u>();
    if (((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u) {
    ctx.gpr[15] = (ctx.gpr[12] | 0u);
        goto L_08988C08;
    }
    goto L_08988C54;
L_08988C54:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.vfpu_scalar_bits_ct<0u>());
    ctx.gpr[8] = (ctx.gpr[25] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
      if (branch_taken) {
          goto L_08988CC0;
      }
      goto L_08988C64;
    }
L_08988C64:
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<16u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<48u>(ctx.gpr[9]);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<80u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<112u>(ctx.gpr[9]);
    ctx.execute_vfpu_vh2f(1u, 16u, 2u);
    ctx.execute_vfpu_vh2f(2u, 80u, 2u);
    ctx.execute_vfpu_vdot_ct<16u, 1u, 2u, 4u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<16u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<16u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vocp(16u, 16u, 1u);
    ctx.execute_vfpu_vcmp_ct<16u, 28u, 1u, 1u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<48u, 1u>(vfpu_d); }
      if (branch_taken) {
          goto L_08988CB8;
      }
      goto L_08988CB4;
    }
L_08988CB4:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<48u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<48u, 1u>(vfpu_d); }
    goto L_08988CB8;
L_08988CB8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.vfpu_scalar_bits_ct<16u>());
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.vfpu_scalar_bits_ct<48u>());
    goto L_08988CC0;
L_08988CC0:
    ctx.gpr[8] = (ctx.gpr[12] - ctx.gpr[13]);
    ctx.gpr[9] = (ctx.gpr[15] - ctx.gpr[13]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    goto L_08988CD0;
L_08988CD0:
    ctx.set_vfpu_scalar_bits_ct<12u>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (ctx.gpr[3] & 16u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08988CE8;
      }
      goto L_08988CE0;
    }
L_08988CE0:
    ctx.set_vfpu_scalar_bits_ct<44u>(ctx.gpr[8]);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<12u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<44u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<12u, 1u>(vfpu_d); }
    goto L_08988CE8;
L_08988CE8:
    ctx.execute_vfpu_vcmp_ct<12u, 28u, 1u, 7u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_08988D14;
      }
      goto L_08988CF4;
    }
L_08988CF4:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(11), ctx.gpr[8]));
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[8]);
    ctx.execute_vfpu_vh2f(20u, 32u, 1u);
    ctx.execute_vfpu_vcmp_ct<20u, 28u, 1u, 1u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<20u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<52u, 1u>(vfpu_d); }
      if (branch_taken) {
          goto L_08988D14;
      }
      goto L_08988D10;
    }
L_08988D10:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<52u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<20u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] / vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<20u, 1u>(vfpu_d); }
    goto L_08988D14;
L_08988D14:
    ctx.gpr[8] = (ctx.gpr[25] & 2u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08988D64;
      }
      goto L_08988D20;
    }
L_08988D20:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(10), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(13), ctx.gpr[8]));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[15] + static_cast<std::uint32_t>(14)));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[9]);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(10), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(13), ctx.gpr[8]));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[12] + static_cast<std::uint32_t>(14)));
    ctx.set_vfpu_scalar_bits_ct<64u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<96u>(ctx.gpr[9]);
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
    ctx.execute_vfpu_vh2f(2u, 64u, 2u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<2u, 2u, 20u, 3u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 12u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08988D64;
L_08988D64:
    ctx.gpr[8] = (ctx.gpr[25] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08988DE0;
      }
      goto L_08988D70;
    }
L_08988D70:
    ctx.set_vfpu_scalar_bits_ct<16u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.set_vfpu_scalar_bits_ct<48u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[9]);
    ctx.execute_vfpu_vcmp_ct<16u, 28u, 1u, 1u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
      if (branch_taken) {
          goto L_08988DD8;
      }
      goto L_08988D9C;
    }
L_08988D9C:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<64u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<96u>(ctx.gpr[9]);
    ctx.execute_vfpu_vh2f(2u, 64u, 2u);
    ctx.execute_vfpu_vocp(52u, 20u, 1u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<20u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<4u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<52u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<36u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<4u, 2u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 2u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<8u, 2u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<4u, 8u, 48u, 2u>();
    ctx.execute_vfpu_vscl_ct<2u, 2u, 4u, 4u>();
    ctx.execute_vfpu_vscl_ct<1u, 1u, 36u, 4u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 4u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 4u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 4u>(vfpu_d); }
    goto L_08988DD8;
L_08988DD8:
    ctx.execute_vfpu_vscl_ct<1u, 1u, 12u, 4u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08988DE0;
L_08988DE0:
    ctx.gpr[16] = (ctx.vfpu_scalar_bits_ct<24u>());
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08988DF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.set_vfpu_scalar_bits_ct<24u>(ctx.gpr[16]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<28u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<28u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[13]);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[13]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[25] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[24] = (ctx.gpr[24] & 255u);
    ctx.gpr[10] = (ctx.gpr[3] & 1u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.set_vfpu_scalar_bits_ct<0u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08988F48;
      }
      goto L_08988E40;
    }
L_08988E40:
    ctx.set_vfpu_scalar_bits_ct<32u>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(12)));
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<0u, 28u, 1u, 7u>();
    if (((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.vfpu_scalar_bits_ct<0u>());
        goto L_08988F48;
    }
    goto L_08988E54;
L_08988E54:
    ctx.gpr[14] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[14]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[25] & 2u);
      if (branch_taken) {
          goto L_08988F48;
      }
      goto L_08988E64;
    }
L_08988E64:
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(10));
        goto L_08988E70;
    }
    goto L_08988E6C;
L_08988E6C:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(16));
    goto L_08988E70;
L_08988E70:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[14] = (ctx.lo);
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[13]);
    ctx.gpr[15] = (ctx.gpr[12] | 0u);
    goto L_08988E80;
L_08988E80:
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[16]);
    if (ctx.gpr[12] != ctx.gpr[14]) {
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[8]));
        goto L_08988EB0;
    }
    goto L_08988E8C;
L_08988E8C:
    ctx.gpr[9] = (ctx.gpr[3] & 2u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[13] + static_cast<std::uint32_t>(8), ctx.gpr[8]));
        goto L_08988EA8;
    }
    goto L_08988E98;
L_08988E98:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.vfpu_scalar_bits_ct<28u>());
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[12] = (ctx.gpr[12] - ctx.gpr[16]);
      if (branch_taken) {
          goto L_08988F38;
      }
      goto L_08988EA8;
    }
L_08988EA8:
    ctx.gpr[12] = (ctx.gpr[13] | 0u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    goto L_08988EB0;
L_08988EB0:
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(11), ctx.gpr[8]));
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[8]);
    ctx.execute_vfpu_vh2f(1u, 32u, 1u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<0u, 28u, 1u, 2u>();
    if (((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u) {
    ctx.gpr[15] = (ctx.gpr[12] | 0u);
        goto L_08988E80;
    }
    goto L_08988ECC;
L_08988ECC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.vfpu_scalar_bits_ct<0u>());
    ctx.gpr[8] = (ctx.gpr[25] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
      if (branch_taken) {
          goto L_08988F38;
      }
      goto L_08988EDC;
    }
L_08988EDC:
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<16u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<48u>(ctx.gpr[9]);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<80u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<112u>(ctx.gpr[9]);
    ctx.execute_vfpu_vh2f(1u, 16u, 2u);
    ctx.execute_vfpu_vh2f(2u, 80u, 2u);
    ctx.execute_vfpu_vdot_ct<16u, 1u, 2u, 4u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<16u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<16u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vocp(16u, 16u, 1u);
    ctx.execute_vfpu_vcmp_ct<16u, 28u, 1u, 1u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<48u, 1u>(vfpu_d); }
      if (branch_taken) {
          goto L_08988F30;
      }
      goto L_08988F2C;
    }
L_08988F2C:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<48u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<48u, 1u>(vfpu_d); }
    goto L_08988F30;
L_08988F30:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.vfpu_scalar_bits_ct<16u>());
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.vfpu_scalar_bits_ct<48u>());
    goto L_08988F38;
L_08988F38:
    ctx.gpr[8] = (ctx.gpr[12] - ctx.gpr[13]);
    ctx.gpr[9] = (ctx.gpr[15] - ctx.gpr[13]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    goto L_08988F48;
L_08988F48:
    ctx.set_vfpu_scalar_bits_ct<12u>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (ctx.gpr[3] & 16u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08988F60;
      }
      goto L_08988F58;
    }
L_08988F58:
    ctx.set_vfpu_scalar_bits_ct<44u>(ctx.gpr[8]);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<12u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<44u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<12u, 1u>(vfpu_d); }
    goto L_08988F60;
L_08988F60:
    ctx.execute_vfpu_vcmp_ct<12u, 28u, 1u, 7u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_08988F8C;
      }
      goto L_08988F6C;
    }
L_08988F6C:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(11), ctx.gpr[8]));
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[8]);
    ctx.execute_vfpu_vh2f(20u, 32u, 1u);
    ctx.execute_vfpu_vcmp_ct<20u, 28u, 1u, 1u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<20u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<52u, 1u>(vfpu_d); }
      if (branch_taken) {
          goto L_08988F8C;
      }
      goto L_08988F88;
    }
L_08988F88:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<52u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<20u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] / vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<20u, 1u>(vfpu_d); }
    goto L_08988F8C;
L_08988F8C:
    ctx.gpr[8] = (ctx.gpr[25] & 2u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08988FE0;
      }
      goto L_08988F98;
    }
L_08988F98:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(10), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(13), ctx.gpr[8]));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[15] + static_cast<std::uint32_t>(14)));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[9]);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(10), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(13), ctx.gpr[8]));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[12] + static_cast<std::uint32_t>(14)));
    ctx.set_vfpu_scalar_bits_ct<64u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<96u>(ctx.gpr[9]);
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
    ctx.execute_vfpu_vh2f(2u, 64u, 2u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<2u, 2u, 20u, 3u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 12u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08988FE0;
L_08988FE0:
    ctx.gpr[8] = (ctx.gpr[25] & 1u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898908C;
      }
      goto L_08988FEC;
    }
L_08988FEC:
    ctx.set_vfpu_scalar_bits_ct<16u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.set_vfpu_scalar_bits_ct<48u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[15] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[15] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[9]);
    ctx.execute_vfpu_vcmp_ct<16u, 28u, 1u, 1u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
      if (branch_taken) {
          goto L_08989030;
      }
      goto L_08989018;
    }
L_08989018:
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 4u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<3u, 4u>(vfpu_d); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08989028u);
    // nop
    goto L_0898812C;
L_08989028:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<3u, 4u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 4u>(vfpu_d); }
    goto L_08989030;
L_08989030:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(4), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[12] + static_cast<std::uint32_t>(7), ctx.gpr[9]));
    ctx.set_vfpu_scalar_bits_ct<64u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<96u>(ctx.gpr[9]);
    ctx.execute_vfpu_vh2f(2u, 64u, 2u);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 4u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<3u, 4u>(vfpu_d); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898905Cu);
    // nop
    goto L_0898812C;
L_0898905C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<3u, 4u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 4u>(vfpu_d); }
    ctx.execute_vfpu_vocp(52u, 20u, 1u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<20u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<4u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<16u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<52u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<36u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<4u, 2u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 2u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<8u, 2u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<4u, 8u, 48u, 2u>();
    ctx.execute_vfpu_vscl_ct<2u, 2u, 4u, 4u>();
    ctx.execute_vfpu_vscl_ct<1u, 1u, 36u, 4u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 4u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<2u, 4u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 4u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 4u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 12u, 4u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_0898908C;
L_0898908C:
    ctx.gpr[16] = (ctx.vfpu_scalar_bits_ct<24u>());
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898909C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08989134;
      }
      goto L_089890B0;
    }
L_089890B0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.lo);
    goto L_089890BC;
L_089890BC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_089890D4;
      }
      goto L_089890C4;
    }
L_089890C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
        goto L_089890DC;
    }
    goto L_089890D4;
L_089890D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089890FC;
      }
      goto L_089890DC;
    }
L_089890DC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
        goto L_089890F8;
    }
    goto L_089890F0;
L_089890F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089890FC;
      }
      goto L_089890F8;
    }
L_089890F8:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089890FC;
L_089890FC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989120;
      }
      goto L_08989104;
    }
L_08989104:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24276)));
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(684), ctx.gpr[9]);
    goto L_08989120;
L_08989120:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_089890BC;
      }
      goto L_08989134;
    }
L_08989134:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898913C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08989158u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x08989158u) goto L_08989158;
    return;
L_08989158:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08989174;
      }
      goto L_08989160;
    }
L_08989160:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898917C;
      }
      goto L_0898916C;
    }
L_0898916C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_08989188;
      }
      goto L_08989174;
    }
L_08989174:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089893CC;
      }
      goto L_0898917C;
    }
L_0898917C:
    ctx.gpr[31] = (0x08989184u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08989184u) goto L_08989184;
    return;
L_08989184:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08989188;
L_08989188:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_089891B8;
      }
      goto L_08989190;
    }
L_08989190:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898919Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898919Cu) goto L_0898919C;
    return;
L_0898919C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089891B4;
      }
      goto L_089891A8;
    }
L_089891A8:
    ctx.gpr[31] = (0x089891B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089891B0u) goto L_089891B0;
    return;
L_089891B0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089891B4;
L_089891B4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_089891B8;
L_089891B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089891C4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16112));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089891C4u) goto L_089891C4;
    return;
L_089891C4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089891E0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x089891E0u) goto L_089891E0;
    return;
L_089891E0:
    ctx.gpr[4] = (0u | 331u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089891F0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089891F0u) goto L_089891F0;
    return;
L_089891F0:
    ctx.gpr[4] = (0u | 335u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989200u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989200u) goto L_08989200;
    return;
L_08989200:
    ctx.gpr[4] = (0u | 344u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989210u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989210u) goto L_08989210;
    return;
L_08989210:
    ctx.gpr[4] = (0u | 346u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989220u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989220u) goto L_08989220;
    return;
L_08989220:
    ctx.gpr[4] = (0u | 349u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989230u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989230u) goto L_08989230;
    return;
L_08989230:
    ctx.gpr[4] = (0u | 353u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989240u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989240u) goto L_08989240;
    return;
L_08989240:
    ctx.gpr[4] = (0u | 348u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989250u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989250u) goto L_08989250;
    return;
L_08989250:
    ctx.gpr[4] = (0u | 357u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989260u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989260u) goto L_08989260;
    return;
L_08989260:
    ctx.gpr[4] = (0u | 360u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989270u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989270u) goto L_08989270;
    return;
L_08989270:
    ctx.gpr[31] = (0x08989278u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08989278u) goto L_08989278;
    return;
L_08989278:
    ctx.gpr[31] = (0x08989280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989280u) goto L_08989280;
    return;
L_08989280:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08989294u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989294u) goto L_08989294;
    return;
L_08989294:
    ctx.gpr[31] = (0x0898929Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898929Cu) goto L_0898929C;
    return;
L_0898929C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089892B0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089892B0u) goto L_089892B0;
    return;
L_089892B0:
    ctx.gpr[31] = (0x089892B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089892B8u) goto L_089892B8;
    return;
L_089892B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x089892CCu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089892CCu) goto L_089892CC;
    return;
L_089892CC:
    ctx.gpr[31] = (0x089892D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089892D4u) goto L_089892D4;
    return;
L_089892D4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x089892E8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089892E8u) goto L_089892E8;
    return;
L_089892E8:
    ctx.gpr[31] = (0x089892F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089892F0u) goto L_089892F0;
    return;
L_089892F0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[31] = (0x08989304u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989304u) goto L_08989304;
    return;
L_08989304:
    ctx.gpr[31] = (0x0898930Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898930Cu) goto L_0898930C;
    return;
L_0898930C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[6] = (0u | 150u);
    ctx.gpr[31] = (0x08989320u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989320u) goto L_08989320;
    return;
L_08989320:
    ctx.gpr[31] = (0x08989328u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989328u) goto L_08989328;
    return;
L_08989328:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 29u);
    ctx.gpr[6] = (0u | 120u);
    ctx.gpr[31] = (0x0898933Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x0898933Cu) goto L_0898933C;
    return;
L_0898933C:
    ctx.gpr[31] = (0x08989344u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989344u) goto L_08989344;
    return;
L_08989344:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (0u | 25u);
    ctx.gpr[31] = (0x08989358u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989358u) goto L_08989358;
    return;
L_08989358:
    ctx.gpr[31] = (0x08989360u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989360u) goto L_08989360;
    return;
L_08989360:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 33u);
    ctx.gpr[6] = (0u | 250u);
    ctx.gpr[31] = (0x08989374u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989374u) goto L_08989374;
    return;
L_08989374:
    ctx.gpr[31] = (0x0898937Cu);
    ctx.gpr[4] = (0u | 331u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x0898937Cu) goto L_0898937C;
    return;
L_0898937C:
    ctx.gpr[31] = (0x08989384u);
    ctx.gpr[4] = (0u | 346u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989384u) goto L_08989384;
    return;
L_08989384:
    ctx.gpr[31] = (0x0898938Cu);
    ctx.gpr[4] = (0u | 353u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x0898938Cu) goto L_0898938C;
    return;
L_0898938C:
    ctx.gpr[31] = (0x08989394u);
    ctx.gpr[4] = (0u | 335u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989394u) goto L_08989394;
    return;
L_08989394:
    ctx.gpr[31] = (0x0898939Cu);
    ctx.gpr[4] = (0u | 344u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x0898939Cu) goto L_0898939C;
    return;
L_0898939C:
    ctx.gpr[31] = (0x089893A4u);
    ctx.gpr[4] = (0u | 349u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089893A4u) goto L_089893A4;
    return;
L_089893A4:
    ctx.gpr[31] = (0x089893ACu);
    ctx.gpr[4] = (0u | 348u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089893ACu) goto L_089893AC;
    return;
L_089893AC:
    ctx.gpr[31] = (0x089893B4u);
    ctx.gpr[4] = (0u | 357u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089893B4u) goto L_089893B4;
    return;
L_089893B4:
    ctx.gpr[31] = (0x089893BCu);
    ctx.gpr[4] = (0u | 360u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089893BCu) goto L_089893BC;
    return;
L_089893BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
    goto L_089893CC;
L_089893CC:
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
L_089893E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08989400u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x08989400u) goto L_08989400;
    return;
L_08989400:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898941C;
      }
      goto L_08989408;
    }
L_08989408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989424;
      }
      goto L_08989414;
    }
L_08989414:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_08989430;
      }
      goto L_0898941C;
    }
L_0898941C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08989658;
      }
      goto L_08989424;
    }
L_08989424:
    ctx.gpr[31] = (0x0898942Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898942Cu) goto L_0898942C;
    return;
L_0898942C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08989430;
L_08989430:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989460;
      }
      goto L_08989438;
    }
L_08989438:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08989444u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08989444u) goto L_08989444;
    return;
L_08989444:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898945C;
      }
      goto L_08989450;
    }
L_08989450:
    ctx.gpr[31] = (0x08989458u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989458u) goto L_08989458;
    return;
L_08989458:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898945C;
L_0898945C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08989460;
L_08989460:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898946Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16112));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898946Cu) goto L_0898946C;
    return;
L_0898946C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989488u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989488u) goto L_08989488;
    return;
L_08989488:
    ctx.gpr[4] = (0u | 340u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989498u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989498u) goto L_08989498;
    return;
L_08989498:
    ctx.gpr[4] = (0u | 342u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089894A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089894A8u) goto L_089894A8;
    return;
L_089894A8:
    ctx.gpr[4] = (0u | 363u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089894B8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089894B8u) goto L_089894B8;
    return;
L_089894B8:
    ctx.gpr[4] = (0u | 347u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089894C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089894C8u) goto L_089894C8;
    return;
L_089894C8:
    ctx.gpr[4] = (0u | 351u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089894D8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089894D8u) goto L_089894D8;
    return;
L_089894D8:
    ctx.gpr[4] = (0u | 355u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089894E8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089894E8u) goto L_089894E8;
    return;
L_089894E8:
    ctx.gpr[4] = (0u | 352u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089894F8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089894F8u) goto L_089894F8;
    return;
L_089894F8:
    ctx.gpr[4] = (0u | 358u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989508u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989508u) goto L_08989508;
    return;
L_08989508:
    ctx.gpr[4] = (0u | 359u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989518u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989518u) goto L_08989518;
    return;
L_08989518:
    ctx.gpr[31] = (0x08989520u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08989520u) goto L_08989520;
    return;
L_08989520:
    ctx.gpr[31] = (0x08989528u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989528u) goto L_08989528;
    return;
L_08989528:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0898953Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x0898953Cu) goto L_0898953C;
    return;
L_0898953C:
    ctx.gpr[31] = (0x08989544u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989544u) goto L_08989544;
    return;
L_08989544:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 13u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x08989558u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989558u) goto L_08989558;
    return;
L_08989558:
    ctx.gpr[31] = (0x08989560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989560u) goto L_08989560;
    return;
L_08989560:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 20u);
    ctx.gpr[6] = (0u | 40u);
    ctx.gpr[31] = (0x08989574u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989574u) goto L_08989574;
    return;
L_08989574:
    ctx.gpr[31] = (0x0898957Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898957Cu) goto L_0898957C;
    return;
L_0898957C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 23u);
    ctx.gpr[6] = (0u | 25u);
    ctx.gpr[31] = (0x08989590u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989590u) goto L_08989590;
    return;
L_08989590:
    ctx.gpr[31] = (0x08989598u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989598u) goto L_08989598;
    return;
L_08989598:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 26u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x089895ACu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089895ACu) goto L_089895AC;
    return;
L_089895AC:
    ctx.gpr[31] = (0x089895B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089895B4u) goto L_089895B4;
    return;
L_089895B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 28u);
    ctx.gpr[6] = (0u | 150u);
    ctx.gpr[31] = (0x089895C8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089895C8u) goto L_089895C8;
    return;
L_089895C8:
    ctx.gpr[31] = (0x089895D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089895D0u) goto L_089895D0;
    return;
L_089895D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 31u);
    ctx.gpr[6] = (0u | 21u);
    ctx.gpr[31] = (0x089895E4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089895E4u) goto L_089895E4;
    return;
L_089895E4:
    ctx.gpr[31] = (0x089895ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089895ECu) goto L_089895EC;
    return;
L_089895EC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08989600u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989600u) goto L_08989600;
    return;
L_08989600:
    ctx.gpr[31] = (0x08989608u);
    ctx.gpr[4] = (0u | 340u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989608u) goto L_08989608;
    return;
L_08989608:
    ctx.gpr[31] = (0x08989610u);
    ctx.gpr[4] = (0u | 342u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989610u) goto L_08989610;
    return;
L_08989610:
    ctx.gpr[31] = (0x08989618u);
    ctx.gpr[4] = (0u | 363u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989618u) goto L_08989618;
    return;
L_08989618:
    ctx.gpr[31] = (0x08989620u);
    ctx.gpr[4] = (0u | 347u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989620u) goto L_08989620;
    return;
L_08989620:
    ctx.gpr[31] = (0x08989628u);
    ctx.gpr[4] = (0u | 351u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989628u) goto L_08989628;
    return;
L_08989628:
    ctx.gpr[31] = (0x08989630u);
    ctx.gpr[4] = (0u | 355u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989630u) goto L_08989630;
    return;
L_08989630:
    ctx.gpr[31] = (0x08989638u);
    ctx.gpr[4] = (0u | 352u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989638u) goto L_08989638;
    return;
L_08989638:
    ctx.gpr[31] = (0x08989640u);
    ctx.gpr[4] = (0u | 358u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989640u) goto L_08989640;
    return;
L_08989640:
    ctx.gpr[31] = (0x08989648u);
    ctx.gpr[4] = (0u | 359u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989648u) goto L_08989648;
    return;
L_08989648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
    goto L_08989658;
L_08989658:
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
L_08989670:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898968Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x0898968Cu) goto L_0898968C;
    return;
L_0898968C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089896A8;
      }
      goto L_08989694;
    }
L_08989694:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089896B0;
      }
      goto L_089896A0;
    }
L_089896A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_089896BC;
      }
      goto L_089896A8;
    }
L_089896A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089898E4;
      }
      goto L_089896B0;
    }
L_089896B0:
    ctx.gpr[31] = (0x089896B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x089896B8u) goto L_089896B8;
    return;
L_089896B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_089896BC;
L_089896BC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_089896EC;
      }
      goto L_089896C4;
    }
L_089896C4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089896D0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089896D0u) goto L_089896D0;
    return;
L_089896D0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089896E8;
      }
      goto L_089896DC;
    }
L_089896DC:
    ctx.gpr[31] = (0x089896E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089896E4u) goto L_089896E4;
    return;
L_089896E4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089896E8;
L_089896E8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_089896EC;
L_089896EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089896F8u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16112));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089896F8u) goto L_089896F8;
    return;
L_089896F8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989714u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989714u) goto L_08989714;
    return;
L_08989714:
    ctx.gpr[4] = (0u | 341u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989724u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989724u) goto L_08989724;
    return;
L_08989724:
    ctx.gpr[4] = (0u | 342u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989734u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989734u) goto L_08989734;
    return;
L_08989734:
    ctx.gpr[4] = (0u | 347u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989744u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989744u) goto L_08989744;
    return;
L_08989744:
    ctx.gpr[4] = (0u | 350u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989754u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989754u) goto L_08989754;
    return;
L_08989754:
    ctx.gpr[4] = (0u | 356u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989764u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989764u) goto L_08989764;
    return;
L_08989764:
    ctx.gpr[4] = (0u | 352u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989774u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989774u) goto L_08989774;
    return;
L_08989774:
    ctx.gpr[4] = (0u | 358u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989784u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989784u) goto L_08989784;
    return;
L_08989784:
    ctx.gpr[4] = (0u | 362u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989794u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989794u) goto L_08989794;
    return;
L_08989794:
    ctx.gpr[4] = (0u | 366u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089897A4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x089897A4u) goto L_089897A4;
    return;
L_089897A4:
    ctx.gpr[31] = (0x089897ACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x089897ACu) goto L_089897AC;
    return;
L_089897AC:
    ctx.gpr[31] = (0x089897B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089897B4u) goto L_089897B4;
    return;
L_089897B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089897C8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089897C8u) goto L_089897C8;
    return;
L_089897C8:
    ctx.gpr[31] = (0x089897D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089897D0u) goto L_089897D0;
    return;
L_089897D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x089897E4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x089897E4u) goto L_089897E4;
    return;
L_089897E4:
    ctx.gpr[31] = (0x089897ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089897ECu) goto L_089897EC;
    return;
L_089897EC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 20u);
    ctx.gpr[6] = (0u | 40u);
    ctx.gpr[31] = (0x08989800u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989800u) goto L_08989800;
    return;
L_08989800:
    ctx.gpr[31] = (0x08989808u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989808u) goto L_08989808;
    return;
L_08989808:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 22u);
    ctx.gpr[6] = (0u | 30u);
    ctx.gpr[31] = (0x0898981Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x0898981Cu) goto L_0898981C;
    return;
L_0898981C:
    ctx.gpr[31] = (0x08989824u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989824u) goto L_08989824;
    return;
L_08989824:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 27u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x08989838u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989838u) goto L_08989838;
    return;
L_08989838:
    ctx.gpr[31] = (0x08989840u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989840u) goto L_08989840;
    return;
L_08989840:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 28u);
    ctx.gpr[6] = (0u | 150u);
    ctx.gpr[31] = (0x08989854u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989854u) goto L_08989854;
    return;
L_08989854:
    ctx.gpr[31] = (0x0898985Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898985Cu) goto L_0898985C;
    return;
L_0898985C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 31u);
    ctx.gpr[6] = (0u | 21u);
    ctx.gpr[31] = (0x08989870u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08989870u) goto L_08989870;
    return;
L_08989870:
    ctx.gpr[31] = (0x08989878u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989878u) goto L_08989878;
    return;
L_08989878:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 35u);
    ctx.gpr[6] = (0u | 500u);
    ctx.gpr[31] = (0x0898988Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x0898988Cu) goto L_0898988C;
    return;
L_0898988C:
    ctx.gpr[31] = (0x08989894u);
    ctx.gpr[4] = (0u | 341u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989894u) goto L_08989894;
    return;
L_08989894:
    ctx.gpr[31] = (0x0898989Cu);
    ctx.gpr[4] = (0u | 342u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x0898989Cu) goto L_0898989C;
    return;
L_0898989C:
    ctx.gpr[31] = (0x089898A4u);
    ctx.gpr[4] = (0u | 347u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898A4u) goto L_089898A4;
    return;
L_089898A4:
    ctx.gpr[31] = (0x089898ACu);
    ctx.gpr[4] = (0u | 350u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898ACu) goto L_089898AC;
    return;
L_089898AC:
    ctx.gpr[31] = (0x089898B4u);
    ctx.gpr[4] = (0u | 356u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898B4u) goto L_089898B4;
    return;
L_089898B4:
    ctx.gpr[31] = (0x089898BCu);
    ctx.gpr[4] = (0u | 352u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898BCu) goto L_089898BC;
    return;
L_089898BC:
    ctx.gpr[31] = (0x089898C4u);
    ctx.gpr[4] = (0u | 358u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898C4u) goto L_089898C4;
    return;
L_089898C4:
    ctx.gpr[31] = (0x089898CCu);
    ctx.gpr[4] = (0u | 362u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898CCu) goto L_089898CC;
    return;
L_089898CC:
    ctx.gpr[31] = (0x089898D4u);
    ctx.gpr[4] = (0u | 366u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x089898D4u) goto L_089898D4;
    return;
L_089898D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
    goto L_089898E4;
L_089898E4:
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
L_089898FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08989928;
    }
    goto L_0898991C;
L_0898991C:
    ctx.gpr[31] = (0x08989924u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08989924u) goto L_08989924;
    return;
L_08989924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08989928;
L_08989928:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989958;
      }
      goto L_08989930;
    }
L_08989930:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898993Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898993Cu) goto L_0898993C;
    return;
L_0898993C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989954;
      }
      goto L_08989948;
    }
L_08989948:
    ctx.gpr[31] = (0x08989950u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989950u) goto L_08989950;
    return;
L_08989950:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08989954;
L_08989954:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08989958;
L_08989958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08989964u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08989964u) goto L_08989964;
    return;
L_08989964:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989980u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989980u) goto L_08989980;
    return;
L_08989980:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17674)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17674), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_089899B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2238u << 16u);
      if (branch_taken) {
          goto L_08989A48;
      }
      goto L_089899D8;
    }
L_089899D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_089899F0;
    }
    goto L_089899E4;
L_089899E4:
    ctx.gpr[31] = (0x089899ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x089899ECu) goto L_089899EC;
    return;
L_089899EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_089899F0;
L_089899F0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989A20;
      }
      goto L_089899F8;
    }
L_089899F8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08989A04u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08989A04u) goto L_08989A04;
    return;
L_08989A04:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989A1C;
      }
      goto L_08989A10;
    }
L_08989A10:
    ctx.gpr[31] = (0x08989A18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989A18u) goto L_08989A18;
    return;
L_08989A18:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08989A1C;
L_08989A1C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08989A20;
L_08989A20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08989A2Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16096));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08989A2Cu) goto L_08989A2C;
    return;
L_08989A2C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989A44u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989A44u) goto L_08989A44;
    return;
L_08989A44:
    ctx.gpr[4] = (2238u << 16u);
    goto L_08989A48;
L_08989A48:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(336)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08989A5Cu);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08989A5Cu) goto L_08989A5C;
    return;
L_08989A5C:
    ctx.gpr[31] = (0x08989A64u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989A64u) goto L_08989A64;
    return;
L_08989A64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989B04;
      }
      goto L_08989A6C;
    }
L_08989A6C:
    ctx.gpr[31] = (0x08989A74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989A74u) goto L_08989A74;
    return;
L_08989A74:
    ctx.gpr[31] = (0x08989A7Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(632)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989A7Cu) goto L_08989A7C;
    return;
L_08989A7C:
    ctx.gpr[31] = (0x08989A84u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989A84u) goto L_08989A84;
    return;
L_08989A84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08989B04;
      }
      goto L_08989A90;
    }
L_08989A90:
    ctx.gpr[31] = (0x08989A98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989A98u) goto L_08989A98;
    return;
L_08989A98:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(944));
    ctx.gpr[31] = (0x08989AA4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 414u, 0x08B0DD2Cu>(ctx, &aot_mem) && ctx.pc == 0x08989AA4u) goto L_08989AA4;
    return;
L_08989AA4:
    ctx.gpr[31] = (0x08989AACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989AACu) goto L_08989AAC;
    return;
L_08989AAC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(944));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08989ABCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08989ABCu) goto L_08989ABC;
    return;
L_08989ABC:
    ctx.gpr[31] = (0x08989AC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989AC4u) goto L_08989AC4;
    return;
L_08989AC4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(944));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989AD4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08989AD4u) goto L_08989AD4;
    return;
L_08989AD4:
    ctx.gpr[31] = (0x08989ADCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989ADCu) goto L_08989ADC;
    return;
L_08989ADC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(944));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08989AECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08989AECu) goto L_08989AEC;
    return;
L_08989AEC:
    ctx.gpr[31] = (0x08989AF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08989AF4u) goto L_08989AF4;
    return;
L_08989AF4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(944));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08989B04u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 406u, 0x08B0DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08989B04u) goto L_08989B04;
    return;
L_08989B04:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_08989B34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08989B6C;
      }
      goto L_08989B64;
    }
L_08989B64:
    ctx.gpr[31] = (0x08989B6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08989B6Cu) goto L_08989B6C;
    return;
L_08989B6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989BA0;
      }
      goto L_08989B78;
    }
L_08989B78:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08989B84u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08989B84u) goto L_08989B84;
    return;
L_08989B84:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989B9C;
      }
      goto L_08989B90;
    }
L_08989B90:
    ctx.gpr[31] = (0x08989B98u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989B98u) goto L_08989B98;
    return;
L_08989B98:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    goto L_08989B9C;
L_08989B9C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08989BA0;
L_08989BA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08989BACu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08989BACu) goto L_08989BAC;
    return;
L_08989BAC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989BC4u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989BC4u) goto L_08989BC4;
    return;
L_08989BC4:
    ctx.gpr[31] = (0x08989BCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08989BCCu) goto L_08989BCC;
    return;
L_08989BCC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08989BE0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08989BE0u) goto L_08989BE0;
    return;
L_08989BE0:
    ctx.gpr[31] = (0x08989BE8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08989BE8u) goto L_08989BE8;
    return;
L_08989BE8:
    ctx.gpr[31] = (0x08989BF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08989BF0u) goto L_08989BF0;
    return;
L_08989BF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989DD8;
      }
      goto L_08989BF8;
    }
L_08989BF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08989C10;
    }
    goto L_08989C04;
L_08989C04:
    ctx.gpr[31] = (0x08989C0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08989C0Cu) goto L_08989C0C;
    return;
L_08989C0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08989C10;
L_08989C10:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989C40;
      }
      goto L_08989C18;
    }
L_08989C18:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08989C24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08989C24u) goto L_08989C24;
    return;
L_08989C24:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989C3C;
      }
      goto L_08989C30;
    }
L_08989C30:
    ctx.gpr[31] = (0x08989C38u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989C38u) goto L_08989C38;
    return;
L_08989C38:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08989C3C;
L_08989C3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    goto L_08989C40;
L_08989C40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08989C4Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08989C4Cu) goto L_08989C4C;
    return;
L_08989C4C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989C64u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989C64u) goto L_08989C64;
    return;
L_08989C64:
    ctx.gpr[4] = (ctx.gpr[19] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08989C80;
      }
      goto L_08989C70;
    }
L_08989C70:
    ctx.gpr[31] = (0x08989C78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08989C78u) goto L_08989C78;
    return;
L_08989C78:
    ctx.gpr[31] = (0x08989C80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 690u, 0x08AD3B80u>(ctx, &aot_mem) && ctx.pc == 0x08989C80u) goto L_08989C80;
    return;
L_08989C80:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[31] = (0x08989C8Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08989C8Cu) goto L_08989C8C;
    return;
L_08989C8C:
    ctx.gpr[2] = (17096u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08989CB8u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 693u, 0x089772F4u>(ctx, &aot_mem) && ctx.pc == 0x08989CB8u) goto L_08989CB8;
    return;
L_08989CB8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08989DD8;
      }
      goto L_08989CC4;
    }
L_08989CC4:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08989CD0u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08989CD0u) goto L_08989CD0;
    return;
L_08989CD0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08989CF0;
      }
      goto L_08989CDC;
    }
L_08989CDC:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08989CECu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08989CECu) goto L_08989CEC;
    return;
L_08989CEC:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08989CF0;
L_08989CF0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989DD8;
      }
      goto L_08989CF8;
    }
L_08989CF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(4))))));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<33u>(ctx.gpr[9]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[10]);
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<96u, 1u>(vfpu_value); }
    { const std::uint16_t vfpu_half = 22080u;
      const std::uint32_t vfpu_sign = static_cast<std::uint32_t>(vfpu_half & 0x8000u) << 16u;
      std::uint32_t vfpu_exponent = (vfpu_half >> 10u) & 0x1Fu;
      std::uint32_t vfpu_mantissa = vfpu_half & 0x03FFu;
      std::uint32_t vfpu_bits = 0u;
      if (vfpu_exponent == 0u) {
        if (vfpu_mantissa == 0u) vfpu_bits = vfpu_sign;
        else {
          std::uint32_t shift = 0u;
          while ((vfpu_mantissa & 0x0400u) == 0u) { vfpu_mantissa <<= 1u; ++shift; }
          vfpu_mantissa &= 0x03FFu;
          vfpu_bits = vfpu_sign | ((113u - shift) << 23u) | (vfpu_mantissa << 13u);
        }
      } else if (vfpu_exponent == 31u) {
        vfpu_bits = vfpu_sign | 0x7F800000u | (vfpu_mantissa << 13u);
      } else {
        vfpu_bits = vfpu_sign | ((vfpu_exponent + 112u) << 23u) | (vfpu_mantissa << 13u);
      }
      const float vfpu_value[1]{std::bit_cast<float>(vfpu_bits)};
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 2u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<2u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(3u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 2u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 2u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<32u, 1u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<1u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(0u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 1u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<66u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<66u, 96u, 1u, 2u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<66u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmov_ct<66u, 98u, 1u, 0u, false>();
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16479u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26355u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08989DA0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08989DA0u) goto L_08989DA0;
    return;
L_08989DA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08989DB4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08989DB4u) goto L_08989DB4;
    return;
L_08989DB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    ctx.gpr[31] = (0x08989DD8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08989DD8u) goto L_08989DD8;
    return;
L_08989DD8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08989E10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08989E20u);
    ctx.gpr[4] = (0u | 246u);
    goto L_08989B34;
L_08989E20:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08989E2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08989E3Cu);
    ctx.gpr[4] = (0u | 241u);
    goto L_08989B34;
L_08989E3C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08989E48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08989E78;
    }
    goto L_08989E6C;
L_08989E6C:
    ctx.gpr[31] = (0x08989E74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08989E74u) goto L_08989E74;
    return;
L_08989E74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08989E78;
L_08989E78:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989EA8;
      }
      goto L_08989E80;
    }
L_08989E80:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08989E8Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08989E8Cu) goto L_08989E8C;
    return;
L_08989E8C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989EA4;
      }
      goto L_08989E98;
    }
L_08989E98:
    ctx.gpr[31] = (0x08989EA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989EA0u) goto L_08989EA0;
    return;
L_08989EA0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08989EA4;
L_08989EA4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08989EA8;
L_08989EA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08989EB4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08989EB4u) goto L_08989EB4;
    return;
L_08989EB4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08989ECCu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08989ECCu) goto L_08989ECC;
    return;
L_08989ECC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08989F74;
      }
      goto L_08989EE0;
    }
L_08989EE0:
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[19] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_08989EF0;
L_08989EF0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08989F08;
      }
      goto L_08989EF8;
    }
L_08989EF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08989F10;
    }
    goto L_08989F08;
L_08989F08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08989F30;
      }
      goto L_08989F10;
    }
L_08989F10:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08989F2C;
    }
    goto L_08989F24;
L_08989F24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08989F30;
      }
      goto L_08989F2C;
    }
L_08989F2C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    goto L_08989F30;
L_08989F30:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989F60;
      }
      goto L_08989F3C;
    }
L_08989F3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(328));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08989F60u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08989F60u) goto L_08989F60;
    return;
L_08989F60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-2080));
      if (branch_taken) {
          goto L_08989EF0;
      }
      goto L_08989F74;
    }
L_08989F74:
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
L_08989F90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16151)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16151), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08989FC0;
      }
      goto L_08989FB8;
    }
L_08989FB8:
    ctx.gpr[31] = (0x08989FC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08989FC0u) goto L_08989FC0;
    return;
L_08989FC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08989FF4;
      }
      goto L_08989FCC;
    }
L_08989FCC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08989FD8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08989FD8u) goto L_08989FD8;
    return;
L_08989FD8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08989FF0;
      }
      goto L_08989FE4;
    }
L_08989FE4:
    ctx.gpr[31] = (0x08989FECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08989FECu) goto L_08989FEC;
    return;
L_08989FEC:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08989FF0;
L_08989FF0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08989FF4;
L_08989FF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A000u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A000u) goto L_0898A000;
    return;
L_0898A000:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A018u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A018u) goto L_0898A018;
    return;
L_0898A018:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16151)));
    ctx.gpr[16] = (0u | 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    goto L_0898A02C;
L_0898A02C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24276)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_0898A044;
      }
      goto L_0898A03C;
    }
L_0898A03C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0898A048;
      }
      goto L_0898A044;
    }
L_0898A044:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), 0u);
    goto L_0898A048;
L_0898A048:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0898A02C;
      }
      goto L_0898A058;
    }
L_0898A058:
    ctx.gpr[31] = (0x0898A060u);
    // nop
    goto L_0898909C;
L_0898A060:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A08C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A0B8;
    }
    goto L_0898A0AC;
L_0898A0AC:
    ctx.gpr[31] = (0x0898A0B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A0B4u) goto L_0898A0B4;
    return;
L_0898A0B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A0B8;
L_0898A0B8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A0E8;
      }
      goto L_0898A0C0;
    }
L_0898A0C0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0898A0CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A0CCu) goto L_0898A0CC;
    return;
L_0898A0CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A0E4;
      }
      goto L_0898A0D8;
    }
L_0898A0D8:
    ctx.gpr[31] = (0x0898A0E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A0E0u) goto L_0898A0E0;
    return;
L_0898A0E0:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_0898A0E4;
L_0898A0E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_0898A0E8;
L_0898A0E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A0F4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A0F4u) goto L_0898A0F4;
    return;
L_0898A0F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A10Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A10Cu) goto L_0898A10C;
    return;
L_0898A10C:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[16] = (0u | 16u);
    goto L_0898A114;
L_0898A114:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24276)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0898A114;
      }
      goto L_0898A13C;
    }
L_0898A13C:
    ctx.gpr[31] = (0x0898A144u);
    // nop
    goto L_0898909C;
L_0898A144:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A170:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A19C;
    }
    goto L_0898A190;
L_0898A190:
    ctx.gpr[31] = (0x0898A198u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A198u) goto L_0898A198;
    return;
L_0898A198:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A19C;
L_0898A19C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A1CC;
      }
      goto L_0898A1A4;
    }
L_0898A1A4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A1B0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A1B0u) goto L_0898A1B0;
    return;
L_0898A1B0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A1C8;
      }
      goto L_0898A1BC;
    }
L_0898A1BC:
    ctx.gpr[31] = (0x0898A1C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A1C4u) goto L_0898A1C4;
    return;
L_0898A1C4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A1C8;
L_0898A1C8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A1CC;
L_0898A1CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A1D8u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A1D8u) goto L_0898A1D8;
    return;
L_0898A1D8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A1F4u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A1F4u) goto L_0898A1F4;
    return;
L_0898A1F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-11828)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-11828), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A228:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A254;
    }
    goto L_0898A248;
L_0898A248:
    ctx.gpr[31] = (0x0898A250u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A250u) goto L_0898A250;
    return;
L_0898A250:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A254;
L_0898A254:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A284;
      }
      goto L_0898A25C;
    }
L_0898A25C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A268u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A268u) goto L_0898A268;
    return;
L_0898A268:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A280;
      }
      goto L_0898A274;
    }
L_0898A274:
    ctx.gpr[31] = (0x0898A27Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A27Cu) goto L_0898A27C;
    return;
L_0898A27C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A280;
L_0898A280:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A284;
L_0898A284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A290u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A290u) goto L_0898A290;
    return;
L_0898A290:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A2A8u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A2A8u) goto L_0898A2A8;
    return;
L_0898A2A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7704)));
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898A2D4;
      }
      goto L_0898A2C4;
    }
L_0898A2C4:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7704), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0898A2D4;
L_0898A2D4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A300:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A32C;
    }
    goto L_0898A320;
L_0898A320:
    ctx.gpr[31] = (0x0898A328u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A328u) goto L_0898A328;
    return;
L_0898A328:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A32C;
L_0898A32C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A35C;
      }
      goto L_0898A334;
    }
L_0898A334:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A340u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A340u) goto L_0898A340;
    return;
L_0898A340:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A358;
      }
      goto L_0898A34C;
    }
L_0898A34C:
    ctx.gpr[31] = (0x0898A354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A354u) goto L_0898A354;
    return;
L_0898A354:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A358;
L_0898A358:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A35C;
L_0898A35C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A368u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A368u) goto L_0898A368;
    return;
L_0898A368:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A380u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A380u) goto L_0898A380;
    return;
L_0898A380:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7704)));
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898A3AC;
      }
      goto L_0898A39C;
    }
L_0898A39C:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7704), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0898A3AC;
L_0898A3AC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A3D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A404;
    }
    goto L_0898A3F8;
L_0898A3F8:
    ctx.gpr[31] = (0x0898A400u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A400u) goto L_0898A400;
    return;
L_0898A400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A404;
L_0898A404:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A434;
      }
      goto L_0898A40C;
    }
L_0898A40C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A418u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A418u) goto L_0898A418;
    return;
L_0898A418:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A430;
      }
      goto L_0898A424;
    }
L_0898A424:
    ctx.gpr[31] = (0x0898A42Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A42Cu) goto L_0898A42C;
    return;
L_0898A42C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A430;
L_0898A430:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A434;
L_0898A434:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A440u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16072));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A440u) goto L_0898A440;
    return;
L_0898A440:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A45Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A45Cu) goto L_0898A45C;
    return;
L_0898A45C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(172)));
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12144));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A4BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A4EC;
    }
    goto L_0898A4E0;
L_0898A4E0:
    ctx.gpr[31] = (0x0898A4E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A4E8u) goto L_0898A4E8;
    return;
L_0898A4E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A4EC;
L_0898A4EC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A51C;
      }
      goto L_0898A4F4;
    }
L_0898A4F4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A500u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A500u) goto L_0898A500;
    return;
L_0898A500:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A518;
      }
      goto L_0898A50C;
    }
L_0898A50C:
    ctx.gpr[31] = (0x0898A514u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A514u) goto L_0898A514;
    return;
L_0898A514:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A518;
L_0898A518:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A51C;
L_0898A51C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A528u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16064));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A528u) goto L_0898A528;
    return;
L_0898A528:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A544u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A544u) goto L_0898A544;
    return;
L_0898A544:
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(337)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x0898A55Cu);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A55Cu) goto L_0898A55C;
    return;
L_0898A55C:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1256), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A58C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A5B8;
    }
    goto L_0898A5AC;
L_0898A5AC:
    ctx.gpr[31] = (0x0898A5B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A5B4u) goto L_0898A5B4;
    return;
L_0898A5B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A5B8;
L_0898A5B8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A5E8;
      }
      goto L_0898A5C0;
    }
L_0898A5C0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0898A5CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A5CCu) goto L_0898A5CC;
    return;
L_0898A5CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A5E4;
      }
      goto L_0898A5D8;
    }
L_0898A5D8:
    ctx.gpr[31] = (0x0898A5E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A5E0u) goto L_0898A5E0;
    return;
L_0898A5E0:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_0898A5E4;
L_0898A5E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_0898A5E8;
L_0898A5E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A5F4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16056));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A5F4u) goto L_0898A5F4;
    return;
L_0898A5F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A60Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A60Cu) goto L_0898A60C;
    return;
L_0898A60C:
    ctx.gpr[31] = (0x0898A614u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A614u) goto L_0898A614;
    return;
L_0898A614:
    ctx.gpr[31] = (0x0898A61Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A61Cu) goto L_0898A61C;
    return;
L_0898A61C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_0898A634;
    }
    goto L_0898A634;
L_0898A634:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x0898A640u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 672u, 0x089477C4u>(ctx, &aot_mem) && ctx.pc == 0x0898A640u) goto L_0898A640;
    return;
L_0898A640:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898A66C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A698;
    }
    goto L_0898A68C;
L_0898A68C:
    ctx.gpr[31] = (0x0898A694u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A694u) goto L_0898A694;
    return;
L_0898A694:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A698;
L_0898A698:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A6C8;
      }
      goto L_0898A6A0;
    }
L_0898A6A0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A6ACu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A6ACu) goto L_0898A6AC;
    return;
L_0898A6AC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A6C4;
      }
      goto L_0898A6B8;
    }
L_0898A6B8:
    ctx.gpr[31] = (0x0898A6C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A6C0u) goto L_0898A6C0;
    return;
L_0898A6C0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A6C4;
L_0898A6C4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A6C8;
L_0898A6C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A6D4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16056));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A6D4u) goto L_0898A6D4;
    return;
L_0898A6D4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A6F0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A6F0u) goto L_0898A6F0;
    return;
L_0898A6F0:
    ctx.gpr[31] = (0x0898A6F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A6F8u) goto L_0898A6F8;
    return;
L_0898A6F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898A704u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 672u, 0x089477C4u>(ctx, &aot_mem) && ctx.pc == 0x0898A704u) goto L_0898A704;
    return;
L_0898A704:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A72C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A758;
    }
    goto L_0898A74C;
L_0898A74C:
    ctx.gpr[31] = (0x0898A754u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A754u) goto L_0898A754;
    return;
L_0898A754:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A758;
L_0898A758:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A788;
      }
      goto L_0898A760;
    }
L_0898A760:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A76Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A76Cu) goto L_0898A76C;
    return;
L_0898A76C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A784;
      }
      goto L_0898A778;
    }
L_0898A778:
    ctx.gpr[31] = (0x0898A780u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A780u) goto L_0898A780;
    return;
L_0898A780:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A784;
L_0898A784:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A788;
L_0898A788:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A794u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16048));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A794u) goto L_0898A794;
    return;
L_0898A794:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A7B0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A7B0u) goto L_0898A7B0;
    return;
L_0898A7B0:
    ctx.gpr[31] = (0x0898A7B8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 552u, 0x08AFB8C8u>(ctx, &aot_mem) && ctx.pc == 0x0898A7B8u) goto L_0898A7B8;
    return;
L_0898A7B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A7E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A80C;
    }
    goto L_0898A800;
L_0898A800:
    ctx.gpr[31] = (0x0898A808u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A808u) goto L_0898A808;
    return;
L_0898A808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A80C;
L_0898A80C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A83C;
      }
      goto L_0898A814;
    }
L_0898A814:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A820u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A820u) goto L_0898A820;
    return;
L_0898A820:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A838;
      }
      goto L_0898A82C;
    }
L_0898A82C:
    ctx.gpr[31] = (0x0898A834u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A834u) goto L_0898A834;
    return;
L_0898A834:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A838;
L_0898A838:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A83C;
L_0898A83C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A848u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16048));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A848u) goto L_0898A848;
    return;
L_0898A848:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A864u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A864u) goto L_0898A864;
    return;
L_0898A864:
    ctx.gpr[31] = (0x0898A86Cu);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 552u, 0x08AFB8C8u>(ctx, &aot_mem) && ctx.pc == 0x0898A86Cu) goto L_0898A86C;
    return;
L_0898A86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A894:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A8C0;
    }
    goto L_0898A8B4;
L_0898A8B4:
    ctx.gpr[31] = (0x0898A8BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A8BCu) goto L_0898A8BC;
    return;
L_0898A8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A8C0;
L_0898A8C0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A8F0;
      }
      goto L_0898A8C8;
    }
L_0898A8C8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A8D4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A8D4u) goto L_0898A8D4;
    return;
L_0898A8D4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A8EC;
      }
      goto L_0898A8E0;
    }
L_0898A8E0:
    ctx.gpr[31] = (0x0898A8E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A8E8u) goto L_0898A8E8;
    return;
L_0898A8E8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A8EC;
L_0898A8EC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A8F0;
L_0898A8F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A8FCu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16048));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A8FCu) goto L_0898A8FC;
    return;
L_0898A8FC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A918u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A918u) goto L_0898A918;
    return;
L_0898A918:
    ctx.gpr[31] = (0x0898A920u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 552u, 0x08AFB8C8u>(ctx, &aot_mem) && ctx.pc == 0x0898A920u) goto L_0898A920;
    return;
L_0898A920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A948:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898A974;
    }
    goto L_0898A968;
L_0898A968:
    ctx.gpr[31] = (0x0898A970u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898A970u) goto L_0898A970;
    return;
L_0898A970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898A974;
L_0898A974:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898A9A4;
      }
      goto L_0898A97C;
    }
L_0898A97C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898A988u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898A988u) goto L_0898A988;
    return;
L_0898A988:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898A9A0;
      }
      goto L_0898A994;
    }
L_0898A994:
    ctx.gpr[31] = (0x0898A99Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898A99Cu) goto L_0898A99C;
    return;
L_0898A99C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898A9A0;
L_0898A9A0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898A9A4;
L_0898A9A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898A9B0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16048));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898A9B0u) goto L_0898A9B0;
    return;
L_0898A9B0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898A9CCu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898A9CCu) goto L_0898A9CC;
    return;
L_0898A9CC:
    ctx.gpr[31] = (0x0898A9D4u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 552u, 0x08AFB8C8u>(ctx, &aot_mem) && ctx.pc == 0x0898A9D4u) goto L_0898A9D4;
    return;
L_0898A9D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898A9FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AA28;
    }
    goto L_0898AA1C;
L_0898AA1C:
    ctx.gpr[31] = (0x0898AA24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AA24u) goto L_0898AA24;
    return;
L_0898AA24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AA28;
L_0898AA28:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898AA58;
      }
      goto L_0898AA30;
    }
L_0898AA30:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898AA3Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AA3Cu) goto L_0898AA3C;
    return;
L_0898AA3C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898AA54;
      }
      goto L_0898AA48;
    }
L_0898AA48:
    ctx.gpr[31] = (0x0898AA50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898AA50u) goto L_0898AA50;
    return;
L_0898AA50:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898AA54;
L_0898AA54:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898AA58;
L_0898AA58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898AA64u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16048));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898AA64u) goto L_0898AA64;
    return;
L_0898AA64:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898AA80u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898AA80u) goto L_0898AA80;
    return;
L_0898AA80:
    ctx.gpr[31] = (0x0898AA88u);
    ctx.gpr[4] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 552u, 0x08AFB8C8u>(ctx, &aot_mem) && ctx.pc == 0x0898AA88u) goto L_0898AA88;
    return;
L_0898AA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AAB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AADC;
    }
    goto L_0898AAD0;
L_0898AAD0:
    ctx.gpr[31] = (0x0898AAD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AAD8u) goto L_0898AAD8;
    return;
L_0898AAD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AADC;
L_0898AADC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898AB0C;
      }
      goto L_0898AAE4;
    }
L_0898AAE4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898AAF0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AAF0u) goto L_0898AAF0;
    return;
L_0898AAF0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898AB08;
      }
      goto L_0898AAFC;
    }
L_0898AAFC:
    ctx.gpr[31] = (0x0898AB04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898AB04u) goto L_0898AB04;
    return;
L_0898AB04:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898AB08;
L_0898AB08:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898AB0C;
L_0898AB0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898AB18u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898AB18u) goto L_0898AB18;
    return;
L_0898AB18:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898AB34u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898AB34u) goto L_0898AB34;
    return;
L_0898AB34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4212), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AB68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AB94;
    }
    goto L_0898AB88;
L_0898AB88:
    ctx.gpr[31] = (0x0898AB90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AB90u) goto L_0898AB90;
    return;
L_0898AB90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AB94;
L_0898AB94:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898ABC4;
      }
      goto L_0898AB9C;
    }
L_0898AB9C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898ABA8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898ABA8u) goto L_0898ABA8;
    return;
L_0898ABA8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898ABC0;
      }
      goto L_0898ABB4;
    }
L_0898ABB4:
    ctx.gpr[31] = (0x0898ABBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898ABBCu) goto L_0898ABBC;
    return;
L_0898ABBC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898ABC0;
L_0898ABC0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898ABC4;
L_0898ABC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898ABD0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898ABD0u) goto L_0898ABD0;
    return;
L_0898ABD0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898ABECu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898ABECu) goto L_0898ABEC;
    return;
L_0898ABEC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(1810)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1810), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AC20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AC4C;
    }
    goto L_0898AC40;
L_0898AC40:
    ctx.gpr[31] = (0x0898AC48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AC48u) goto L_0898AC48;
    return;
L_0898AC48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AC4C;
L_0898AC4C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898AC7C;
      }
      goto L_0898AC54;
    }
L_0898AC54:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898AC60u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AC60u) goto L_0898AC60;
    return;
L_0898AC60:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898AC78;
      }
      goto L_0898AC6C;
    }
L_0898AC6C:
    ctx.gpr[31] = (0x0898AC74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898AC74u) goto L_0898AC74;
    return;
L_0898AC74:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898AC78;
L_0898AC78:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898AC7C;
L_0898AC7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898AC88u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898AC88u) goto L_0898AC88;
    return;
L_0898AC88:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898ACA4u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898ACA4u) goto L_0898ACA4;
    return;
L_0898ACA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9200)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-9200), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898ACD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AD04;
    }
    goto L_0898ACF8;
L_0898ACF8:
    ctx.gpr[31] = (0x0898AD00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AD00u) goto L_0898AD00;
    return;
L_0898AD00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AD04;
L_0898AD04:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898AD34;
      }
      goto L_0898AD0C;
    }
L_0898AD0C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898AD18u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AD18u) goto L_0898AD18;
    return;
L_0898AD18:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898AD30;
      }
      goto L_0898AD24;
    }
L_0898AD24:
    ctx.gpr[31] = (0x0898AD2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898AD2Cu) goto L_0898AD2C;
    return;
L_0898AD2C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898AD30;
L_0898AD30:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898AD34;
L_0898AD34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898AD40u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898AD40u) goto L_0898AD40;
    return;
L_0898AD40:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898AD5Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898AD5Cu) goto L_0898AD5C;
    return;
L_0898AD5C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9199)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-9199), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AD90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898ADBC;
    }
    goto L_0898ADB0;
L_0898ADB0:
    ctx.gpr[31] = (0x0898ADB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898ADB8u) goto L_0898ADB8;
    return;
L_0898ADB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898ADBC;
L_0898ADBC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898ADEC;
      }
      goto L_0898ADC4;
    }
L_0898ADC4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898ADD0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898ADD0u) goto L_0898ADD0;
    return;
L_0898ADD0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898ADE8;
      }
      goto L_0898ADDC;
    }
L_0898ADDC:
    ctx.gpr[31] = (0x0898ADE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898ADE4u) goto L_0898ADE4;
    return;
L_0898ADE4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898ADE8;
L_0898ADE8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898ADEC;
L_0898ADEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898ADF8u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898ADF8u) goto L_0898ADF8;
    return;
L_0898ADF8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898AE14u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898AE14u) goto L_0898AE14;
    return;
L_0898AE14:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9198)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-9198), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AE48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AE74;
    }
    goto L_0898AE68;
L_0898AE68:
    ctx.gpr[31] = (0x0898AE70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AE70u) goto L_0898AE70;
    return;
L_0898AE70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AE74;
L_0898AE74:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898AEA4;
      }
      goto L_0898AE7C;
    }
L_0898AE7C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898AE88u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AE88u) goto L_0898AE88;
    return;
L_0898AE88:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898AEA0;
      }
      goto L_0898AE94;
    }
L_0898AE94:
    ctx.gpr[31] = (0x0898AE9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898AE9Cu) goto L_0898AE9C;
    return;
L_0898AE9C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898AEA0;
L_0898AEA0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898AEA4;
L_0898AEA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898AEB0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898AEB0u) goto L_0898AEB0;
    return;
L_0898AEB0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898AECCu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898AECCu) goto L_0898AECC;
    return;
L_0898AECC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9197)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-9197), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AF00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898AF2C;
    }
    goto L_0898AF20;
L_0898AF20:
    ctx.gpr[31] = (0x0898AF28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898AF28u) goto L_0898AF28;
    return;
L_0898AF28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898AF2C;
L_0898AF2C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898AF5C;
      }
      goto L_0898AF34;
    }
L_0898AF34:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898AF40u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AF40u) goto L_0898AF40;
    return;
L_0898AF40:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898AF58;
      }
      goto L_0898AF4C;
    }
L_0898AF4C:
    ctx.gpr[31] = (0x0898AF54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898AF54u) goto L_0898AF54;
    return;
L_0898AF54:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898AF58;
L_0898AF58:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898AF5C;
L_0898AF5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898AF68u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898AF68u) goto L_0898AF68;
    return;
L_0898AF68:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898AF84u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898AF84u) goto L_0898AF84;
    return;
L_0898AF84:
    ctx.gpr[31] = (0x0898AF8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898AF8Cu) goto L_0898AF8C;
    return;
L_0898AF8C:
    ctx.gpr[10] = (17530u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0898AFB0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 692u, 0x088EB674u>(ctx, &aot_mem) && ctx.pc == 0x0898AFB0u) goto L_0898AFB0;
    return;
L_0898AFB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898AFD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898B004;
    }
    goto L_0898AFF8;
L_0898AFF8:
    ctx.gpr[31] = (0x0898B000u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898B000u) goto L_0898B000;
    return;
L_0898B000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898B004;
L_0898B004:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898B034;
      }
      goto L_0898B00C;
    }
L_0898B00C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898B018u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B018u) goto L_0898B018;
    return;
L_0898B018:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B030;
      }
      goto L_0898B024;
    }
L_0898B024:
    ctx.gpr[31] = (0x0898B02Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B02Cu) goto L_0898B02C;
    return;
L_0898B02C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898B030;
L_0898B030:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898B034;
L_0898B034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898B040u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898B040u) goto L_0898B040;
    return;
L_0898B040:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898B05Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898B05Cu) goto L_0898B05C;
    return;
L_0898B05C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8160), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898B088:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898B0B4;
    }
    goto L_0898B0A8;
L_0898B0A8:
    ctx.gpr[31] = (0x0898B0B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898B0B0u) goto L_0898B0B0;
    return;
L_0898B0B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898B0B4;
L_0898B0B4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898B0E4;
      }
      goto L_0898B0BC;
    }
L_0898B0BC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898B0C8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B0C8u) goto L_0898B0C8;
    return;
L_0898B0C8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B0E0;
      }
      goto L_0898B0D4;
    }
L_0898B0D4:
    ctx.gpr[31] = (0x0898B0DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B0DCu) goto L_0898B0DC;
    return;
L_0898B0DC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898B0E0;
L_0898B0E0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898B0E4;
L_0898B0E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898B0F0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898B0F0u) goto L_0898B0F0;
    return;
L_0898B0F0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898B10Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898B10Cu) goto L_0898B10C;
    return;
L_0898B10C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(5512), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898B138:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898B164;
    }
    goto L_0898B158;
L_0898B158:
    ctx.gpr[31] = (0x0898B160u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898B160u) goto L_0898B160;
    return;
L_0898B160:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898B164;
L_0898B164:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898B194;
      }
      goto L_0898B16C;
    }
L_0898B16C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898B178u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B178u) goto L_0898B178;
    return;
L_0898B178:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B190;
      }
      goto L_0898B184;
    }
L_0898B184:
    ctx.gpr[31] = (0x0898B18Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B18Cu) goto L_0898B18C;
    return;
L_0898B18C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898B190;
L_0898B190:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898B194;
L_0898B194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898B1A0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898B1A0u) goto L_0898B1A0;
    return;
L_0898B1A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898B1BCu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898B1BCu) goto L_0898B1BC;
    return;
L_0898B1BC:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-3212), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-3211), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898B1EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898B214u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898B214u) goto L_0898B214;
    return;
L_0898B214:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B384;
      }
      goto L_0898B21C;
    }
L_0898B21C:
    ctx.gpr[31] = (0x0898B224u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898B224u) goto L_0898B224;
    return;
L_0898B224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 6u);
      if (branch_taken) {
          goto L_0898B244;
      }
      goto L_0898B230;
    }
L_0898B230:
    ctx.gpr[31] = (0x0898B238u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898B238u) goto L_0898B238;
    return;
L_0898B238:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_0898B384;
      }
      goto L_0898B244;
    }
L_0898B244:
    ctx.gpr[31] = (0x0898B24Cu);
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898B24Cu) goto L_0898B24C;
    return;
L_0898B24C:
    ctx.gpr[31] = (0x0898B254u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898B254u) goto L_0898B254;
    return;
L_0898B254:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0898B28C;
      }
      goto L_0898B260;
    }
L_0898B260:
    ctx.gpr[31] = (0x0898B268u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B268u) goto L_0898B268;
    return;
L_0898B268:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B28C;
      }
      goto L_0898B270;
    }
L_0898B270:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898B27Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B27Cu) goto L_0898B27C;
    return;
L_0898B27C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x0898B28Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x0898B28Cu) goto L_0898B28C;
    return;
L_0898B28C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (16576u << 16u);
    ctx.gpr[31] = (0x0898B2A8u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B2A8u) goto L_0898B2A8;
    return;
L_0898B2A8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x0898B2D8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 487u, 0x0889ACD0u>(ctx, &aot_mem) && ctx.pc == 0x0898B2D8u) goto L_0898B2D8;
    return;
L_0898B2D8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B384;
      }
      goto L_0898B2E4;
    }
L_0898B2E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898B384;
      }
      goto L_0898B2F4;
    }
L_0898B2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898B30C;
    }
    goto L_0898B300;
L_0898B300:
    ctx.gpr[31] = (0x0898B308u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898B308u) goto L_0898B308;
    return;
L_0898B308:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898B30C;
L_0898B30C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898B33C;
      }
      goto L_0898B314;
    }
L_0898B314:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0898B320u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B320u) goto L_0898B320;
    return;
L_0898B320:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B338;
      }
      goto L_0898B32C;
    }
L_0898B32C:
    ctx.gpr[31] = (0x0898B334u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B334u) goto L_0898B334;
    return;
L_0898B334:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_0898B338;
L_0898B338:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_0898B33C;
L_0898B33C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898B348u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898B348u) goto L_0898B348;
    return;
L_0898B348:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898B360u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898B360u) goto L_0898B360;
    return;
L_0898B360:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[31] = (0x0898B370u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x0898B370u) goto L_0898B370;
    return;
L_0898B370:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
    goto L_0898B384;
L_0898B384:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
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
L_0898B3A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_0898B3D4;
    }
    goto L_0898B3C8;
L_0898B3C8:
    ctx.gpr[31] = (0x0898B3D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898B3D0u) goto L_0898B3D0;
    return;
L_0898B3D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0898B3D4;
L_0898B3D4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_0898B404;
      }
      goto L_0898B3DC;
    }
L_0898B3DC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0898B3E8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B3E8u) goto L_0898B3E8;
    return;
L_0898B3E8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B400;
      }
      goto L_0898B3F4;
    }
L_0898B3F4:
    ctx.gpr[31] = (0x0898B3FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B3FCu) goto L_0898B3FC;
    return;
L_0898B3FC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0898B400;
L_0898B400:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0898B404;
L_0898B404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x0898B410u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898B410u) goto L_0898B410;
    return;
L_0898B410:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898B42Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898B42Cu) goto L_0898B42C;
    return;
L_0898B42C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-20331), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1000));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), ctx.gpr[4]);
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
L_0898B458:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_0898B460;
L_0898B460:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B490;
      }
      goto L_0898B468;
    }
L_0898B468:
    ctx.gpr[8] = (ctx.gpr[7] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_0898B5F0;
      }
      goto L_0898B474;
    }
L_0898B474:
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[7]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-4096)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    jump_target = ctx.gpr[1];
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B490:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B498;
    }
L_0898B498:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B4B4;
      }
      goto L_0898B4A4;
    }
L_0898B4A4:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_0898B4A8;
L_0898B4A8:
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_0898B460;
      }
      goto L_0898B4B4;
    }
L_0898B4B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B4BC;
    }
L_0898B4BC:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-5));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B4D0;
      }
      goto L_0898B4C8;
    }
L_0898B4C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B4D0;
    }
L_0898B4D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B4D8;
    }
L_0898B4D8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-10));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B4EC;
      }
      goto L_0898B4E4;
    }
L_0898B4E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B4EC;
    }
L_0898B4EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B4F4;
    }
L_0898B4F4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B508;
      }
      goto L_0898B500;
    }
L_0898B500:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B508;
    }
L_0898B508:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B510;
    }
L_0898B510:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-7));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B524;
      }
      goto L_0898B51C;
    }
L_0898B51C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B524;
    }
L_0898B524:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B52C;
    }
L_0898B52C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B540;
      }
      goto L_0898B538;
    }
L_0898B538:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B540;
    }
L_0898B540:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B548;
    }
L_0898B548:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-10));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B55C;
      }
      goto L_0898B554;
    }
L_0898B554:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B55C;
    }
L_0898B55C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B564;
    }
L_0898B564:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-11));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B578;
      }
      goto L_0898B570;
    }
L_0898B570:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B578;
    }
L_0898B578:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B580;
    }
L_0898B580:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-7));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B594;
      }
      goto L_0898B58C;
    }
L_0898B58C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B594;
    }
L_0898B594:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B59C;
    }
L_0898B59C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B5B0;
      }
      goto L_0898B5A8;
    }
L_0898B5A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B5B0;
    }
L_0898B5B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B5B8;
    }
L_0898B5B8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-3));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B5CC;
      }
      goto L_0898B5C4;
    }
L_0898B5C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B5CC;
    }
L_0898B5CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B5D4;
    }
L_0898B5D4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-8));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898B5E8;
      }
      goto L_0898B5E0;
    }
L_0898B5E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898B4A8;
      }
      goto L_0898B5E8;
    }
L_0898B5E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898B5F4;
      }
      goto L_0898B5F0;
    }
L_0898B5F0:
    ctx.gpr[2] = (0u | 1u);
    goto L_0898B5F4;
L_0898B5F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B5FC:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(46), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B660:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898B678u);
    ctx.gpr[5] = (0u | 1u);
    goto L_0898BD6C;
L_0898B678:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B68C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (2238u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-5680));
      if (branch_taken) {
          goto L_0898B6BC;
      }
      goto L_0898B6B4;
    }
L_0898B6B4:
    ctx.gpr[31] = (0x0898B6BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B6BCu) goto L_0898B6BC;
    return;
L_0898B6BC:
    ctx.gpr[31] = (0x0898B6C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 541u, 0x0889E57Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B6C4u) goto L_0898B6C4;
    return;
L_0898B6C4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[16] = (0u | 2u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_0898B6D4;
L_0898B6D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898B6E0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_0898BD6C;
L_0898B6E0:
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(216));
      if (branch_taken) {
          goto L_0898B6D4;
      }
      goto L_0898B6FC;
    }
L_0898B6FC:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9319), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9318), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9317), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16132), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16131), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (16128u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x0898B728u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_0898B760;
L_0898B728:
    ctx.gpr[5] = (16262u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] | 26214u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x0898B740u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_0898B760;
L_0898B740:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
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
L_0898B760:
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5680));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B780:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898B790u);
    ctx.gpr[4] = (0u | 0u);
    goto L_0898B760;
L_0898B790:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898B79Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 842u, 0x0898E5C0u>(ctx, &aot_mem) && ctx.pc == 0x0898B79Cu) goto L_0898B79C;
    return;
L_0898B79C:
    ctx.gpr[31] = (0x0898B7A4u);
    ctx.gpr[4] = (0u | 1u);
    goto L_0898B760;
L_0898B7A4:
    ctx.gpr[31] = (0x0898B7ACu);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    goto L_0898B5FC;
L_0898B7AC:
    ctx.gpr[31] = (0x0898B7B4u);
    ctx.gpr[4] = (0u | 1u);
    goto L_0898B760;
L_0898B7B4:
    ctx.gpr[31] = (0x0898B7BCu);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(52));
    goto L_0898B5FC;
L_0898B7BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B7C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898B7D8u);
    ctx.gpr[4] = (0u | 0u);
    goto L_0898B760;
L_0898B7D8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898B7E4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0898BB8C;
L_0898B7E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B7F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898B800u);
    // nop
    goto L_0898B780;
L_0898B800:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9319)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B81C;
      }
      goto L_0898B80C;
    }
L_0898B80C:
    ctx.gpr[31] = (0x0898B814u);
    ctx.gpr[4] = (0u | 0u);
    goto L_0898B760;
L_0898B814:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(148), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9319), static_cast<std::uint8_t>(0u));
    goto L_0898B81C;
L_0898B81C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B828:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898B830:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898B868;
      }
      goto L_0898B854;
    }
L_0898B854:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9317)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1036)));
        goto L_0898B870;
    }
    goto L_0898B860;
L_0898B860:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B9D4;
      }
      goto L_0898B868;
    }
L_0898B868:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BAFC;
      }
      goto L_0898B870;
    }
L_0898B870:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898B9D4;
      }
      goto L_0898B878;
    }
L_0898B878:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_0898B8A0;
      }
      goto L_0898B888;
    }
L_0898B888:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x0898B898u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x0898B898u) goto L_0898B898;
    return;
L_0898B898:
    ctx.gpr[31] = (0x0898B8A0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16124));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x0898B8A0u) goto L_0898B8A0;
    return;
L_0898B8A0:
    ctx.gpr[31] = (0x0898B8A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x0898B8A8u) goto L_0898B8A8;
    return;
L_0898B8A8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898B9D4;
      }
      goto L_0898B8B0;
    }
L_0898B8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20));
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16800u << 16u);
    ctx.gpr[4] = (17172u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[4] = (ctx.gpr[4] | 37450u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17184u << 16u);
    ctx.gpr[31] = (0x0898B8F4u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x0898B8F4u) goto L_0898B8F4;
    return;
L_0898B8F4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 50u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[7] = (0u | 50u);
    ctx.gpr[31] = (0x0898B910u);
    ctx.gpr[8] = (0u | 210u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B910u) goto L_0898B910;
    return;
L_0898B910:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898B920u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x0898B920u) goto L_0898B920;
    return;
L_0898B920:
    ctx.gpr[31] = (0x0898B928u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0898B928u) goto L_0898B928;
    return;
L_0898B928:
    ctx.gpr[31] = (0x0898B930u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B930u) goto L_0898B930;
    return;
L_0898B930:
    ctx.gpr[31] = (0x0898B938u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x0898B938u) goto L_0898B938;
    return;
L_0898B938:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (0u | 200u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x0898B958u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0898B958u) goto L_0898B958;
    return;
L_0898B958:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16040));
      if (branch_taken) {
          goto L_0898B990;
      }
      goto L_0898B964;
    }
L_0898B964:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0898B970u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898B970u) goto L_0898B970;
    return;
L_0898B970:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898B988;
      }
      goto L_0898B97C;
    }
L_0898B97C:
    ctx.gpr[31] = (0x0898B984u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898B984u) goto L_0898B984;
    return;
L_0898B984:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0898B988;
L_0898B988:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16040));
    goto L_0898B990;
L_0898B990:
    ctx.gpr[31] = (0x0898B998u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898B998u) goto L_0898B998;
    return;
L_0898B998:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[7] >> 31u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-40));
    ctx.gpr[31] = (0x0898B9CCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0898B9CCu) goto L_0898B9CC;
    return;
L_0898B9CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BAFC;
      }
      goto L_0898B9D4;
    }
L_0898B9D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9319)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BAFC;
      }
      goto L_0898B9E0;
    }
L_0898B9E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-20));
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (17172u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[5] = (ctx.gpr[5] | 37450u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16800u << 16u);
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17184u << 16u);
    ctx.gpr[31] = (0x0898BA24u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x0898BA24u) goto L_0898BA24;
    return;
L_0898BA24:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (0u | 50u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[7] = (0u | 50u);
    ctx.gpr[31] = (0x0898BA40u);
    ctx.gpr[8] = (0u | 210u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x0898BA40u) goto L_0898BA40;
    return;
L_0898BA40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898BA50u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x0898BA50u) goto L_0898BA50;
    return;
L_0898BA50:
    ctx.gpr[31] = (0x0898BA58u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0898BA58u) goto L_0898BA58;
    return;
L_0898BA58:
    ctx.gpr[31] = (0x0898BA60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0898BA60u) goto L_0898BA60;
    return;
L_0898BA60:
    ctx.gpr[31] = (0x0898BA68u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x0898BA68u) goto L_0898BA68;
    return;
L_0898BA68:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (0u | 200u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(47), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x0898BA88u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0898BA88u) goto L_0898BA88;
    return;
L_0898BA88:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16032));
      if (branch_taken) {
          goto L_0898BAC0;
      }
      goto L_0898BA94;
    }
L_0898BA94:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0898BAA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898BAA0u) goto L_0898BAA0;
    return;
L_0898BAA0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BAB8;
      }
      goto L_0898BAAC;
    }
L_0898BAAC:
    ctx.gpr[31] = (0x0898BAB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898BAB4u) goto L_0898BAB4;
    return;
L_0898BAB4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0898BAB8;
L_0898BAB8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16032));
    goto L_0898BAC0;
L_0898BAC0:
    ctx.gpr[31] = (0x0898BAC8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898BAC8u) goto L_0898BAC8;
    return;
L_0898BAC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[7] >> 31u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-40));
    ctx.gpr[31] = (0x0898BAFCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0898BAFCu) goto L_0898BAFC;
    return;
L_0898BAFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BB10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898BB20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 553u, 0x08AFB8D8u>(ctx, &aot_mem) && ctx.pc == 0x0898BB20u) goto L_0898BB20;
    return;
L_0898BB20:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4212), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-11828), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1808), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7704), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1809), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1810), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1811), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1812), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1813), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1814), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1815), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1816), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1817), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-3212), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-3211), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(5512), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8160), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9324), 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-20332), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-20329), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-20331), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-20330), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BB8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0898BBB8;
      }
      goto L_0898BBA4;
    }
L_0898BBA4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898BBC0;
      }
      goto L_0898BBB0;
    }
L_0898BBB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BBD4;
      }
      goto L_0898BBB8;
    }
L_0898BBB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BD5C;
      }
      goto L_0898BBC0;
    }
L_0898BBC0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BBD4;
      }
      goto L_0898BBCC;
    }
L_0898BBCC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898BBD4;
L_0898BBD4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BBE8;
      }
      goto L_0898BBDC;
    }
L_0898BBDC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BBE8u);
    ctx.gpr[5] = (0u | 84u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BBE8u) goto L_0898BBE8;
    return;
L_0898BBE8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898BC04;
      }
      goto L_0898BBF4;
    }
L_0898BBF4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BC08;
      }
      goto L_0898BC00;
    }
L_0898BC00:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898BC04;
L_0898BC04:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898BC08;
L_0898BC08:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BC1C;
      }
      goto L_0898BC10;
    }
L_0898BC10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BC1Cu);
    ctx.gpr[5] = (0u | 67u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BC1Cu) goto L_0898BC1C;
    return;
L_0898BC1C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898BC38;
      }
      goto L_0898BC28;
    }
L_0898BC28:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BC3C;
      }
      goto L_0898BC34;
    }
L_0898BC34:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898BC38;
L_0898BC38:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898BC3C;
L_0898BC3C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BC50;
      }
      goto L_0898BC44;
    }
L_0898BC44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BC50u);
    ctx.gpr[5] = (0u | 88u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BC50u) goto L_0898BC50;
    return;
L_0898BC50:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898BC6C;
      }
      goto L_0898BC5C;
    }
L_0898BC5C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BC70;
      }
      goto L_0898BC68;
    }
L_0898BC68:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898BC6C;
L_0898BC6C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898BC70;
L_0898BC70:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BC84;
      }
      goto L_0898BC78;
    }
L_0898BC78:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BC84u);
    ctx.gpr[5] = (0u | 83u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BC84u) goto L_0898BC84;
    return;
L_0898BC84:
    ctx.gpr[31] = (0x0898BC8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 1u, 0x0898C004u>(ctx, &aot_mem) && ctx.pc == 0x0898BC8Cu) goto L_0898BC8C;
    return;
L_0898BC8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BCA0;
      }
      goto L_0898BC94;
    }
L_0898BC94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BCA0u);
    ctx.gpr[5] = (0u | 85u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BCA0u) goto L_0898BCA0;
    return;
L_0898BCA0:
    ctx.gpr[31] = (0x0898BCA8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 11u, 0x0898C05Cu>(ctx, &aot_mem) && ctx.pc == 0x0898BCA8u) goto L_0898BCA8;
    return;
L_0898BCA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BCBC;
      }
      goto L_0898BCB0;
    }
L_0898BCB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BCBCu);
    ctx.gpr[5] = (0u | 68u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BCBCu) goto L_0898BCBC;
    return;
L_0898BCBC:
    ctx.gpr[31] = (0x0898BCC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 21u, 0x0898C0B4u>(ctx, &aot_mem) && ctx.pc == 0x0898BCC4u) goto L_0898BCC4;
    return;
L_0898BCC4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BCD8;
      }
      goto L_0898BCCC;
    }
L_0898BCCC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BCD8u);
    ctx.gpr[5] = (0u | 76u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BCD8u) goto L_0898BCD8;
    return;
L_0898BCD8:
    ctx.gpr[31] = (0x0898BCE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 31u, 0x0898C10Cu>(ctx, &aot_mem) && ctx.pc == 0x0898BCE0u) goto L_0898BCE0;
    return;
L_0898BCE0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BCF4;
      }
      goto L_0898BCE8;
    }
L_0898BCE8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BCF4u);
    ctx.gpr[5] = (0u | 82u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BCF4u) goto L_0898BCF4;
    return;
L_0898BCF4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898BD10;
      }
      goto L_0898BD00;
    }
L_0898BD00:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BD14;
      }
      goto L_0898BD0C;
    }
L_0898BD0C:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898BD10;
L_0898BD10:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898BD14;
L_0898BD14:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BD28;
      }
      goto L_0898BD1C;
    }
L_0898BD1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BD28u);
    ctx.gpr[5] = (0u | 49u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BD28u) goto L_0898BD28;
    return;
L_0898BD28:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898BD44;
      }
      goto L_0898BD34;
    }
L_0898BD34:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898BD48;
      }
      goto L_0898BD40;
    }
L_0898BD40:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898BD44;
L_0898BD44:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898BD48;
L_0898BD48:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BD5C;
      }
      goto L_0898BD50;
    }
L_0898BD50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898BD5Cu);
    ctx.gpr[5] = (0u | 50u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 996u, 0x0898EEF4u>(ctx, &aot_mem) && ctx.pc == 0x0898BD5Cu) goto L_0898BD5C;
    return;
L_0898BD5C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BD6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[31] = (0x0898BD90u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    goto L_0898B5FC;
L_0898BD90:
    ctx.gpr[31] = (0x0898BD98u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    goto L_0898B5FC;
L_0898BD98:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(148), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(157), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(152), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898BDAC;
L_0898BDAC:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(102), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(122), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_0898BDAC;
      }
      goto L_0898BDC4;
    }
L_0898BDC4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(144), 0u);
      if (branch_taken) {
          goto L_0898BDD0;
      }
      goto L_0898BDCC;
    }
L_0898BDCC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(0u));
    goto L_0898BDD0;
L_0898BDD0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(167), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(168), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 0u);
    goto L_0898BDDC;
L_0898BDDC:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(158), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898BDDC;
      }
      goto L_0898BDF8;
    }
L_0898BDF8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(166), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 32u);
    goto L_0898BE04;
L_0898BE04:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898BE04;
      }
      goto L_0898BE24;
    }
L_0898BE24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-10000));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(204), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BE5C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(184)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BE6C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BE74:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BE7C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BE84:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BEB8;
      }
      goto L_0898BE90;
    }
L_0898BE90:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898BEBC;
      }
      goto L_0898BEB8;
    }
L_0898BEB8:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    goto L_0898BEBC;
L_0898BEBC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BEC4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BEF8;
      }
      goto L_0898BED0;
    }
L_0898BED0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898BEFC;
      }
      goto L_0898BEF8;
    }
L_0898BEF8:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    goto L_0898BEFC;
L_0898BEFC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BF04:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BF38;
      }
      goto L_0898BF10;
    }
L_0898BF10:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(74))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(72))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898BF3C;
      }
      goto L_0898BF38;
    }
L_0898BF38:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52))))));
    goto L_0898BF3C;
L_0898BF3C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BF44:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BF78;
      }
      goto L_0898BF50;
    }
L_0898BF50:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(70))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(68))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898BF7C;
      }
      goto L_0898BF78;
    }
L_0898BF78:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(54))))));
    goto L_0898BF7C;
L_0898BF7C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BF84:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BF98;
      }
      goto L_0898BF90;
    }
L_0898BF90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(26))))));
      if (branch_taken) {
          goto L_0898BF9C;
      }
      goto L_0898BF98;
    }
L_0898BF98:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    goto L_0898BF9C;
L_0898BF9C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BFA4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BFB8;
      }
      goto L_0898BFB0;
    }
L_0898BFB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
      if (branch_taken) {
          goto L_0898BFBC;
      }
      goto L_0898BFB8;
    }
L_0898BFB8:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    goto L_0898BFBC;
L_0898BFBC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BFC4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BFD8;
      }
      goto L_0898BFD0;
    }
L_0898BFD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
      if (branch_taken) {
          goto L_0898BFDC;
      }
      goto L_0898BFD8;
    }
L_0898BFD8:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    goto L_0898BFDC;
L_0898BFDC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898BFE4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898BFF8;
      }
      goto L_0898BFF0;
    }
L_0898BFF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_0898BFFC;
      }
      goto L_0898BFF8;
    }
L_0898BFF8:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(24))))));
    goto L_0898BFFC;
L_0898BFFC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
}

void recomp_unit_0097(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0097_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_97(Runtime &runtime) {
    runtime.register_generated_unit(97u, 0x08988000u, 16384u, &recomp_unit_0097, &recomp_unit_0097_entry);
    runtime.register_function(0x08988000u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988038u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988064u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988068u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988070u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988084u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988090u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089880A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988108u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898812Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988134u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988160u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988174u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988190u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988198u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089881ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089881F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988210u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988234u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898826Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988278u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988294u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089882A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089882B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089882F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988304u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988318u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988320u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988338u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988378u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988384u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988398u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089883A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089883B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089883E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089883ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089883F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089883FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988400u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988410u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898842Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988440u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988464u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898846Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988474u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898847Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988490u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089884A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089884B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089884CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089884D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089884F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988520u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898853Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988544u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898854Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988554u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988564u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988578u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089885B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089885BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089885D0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089885FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988638u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898863Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898864Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898866Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898867Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898868Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089886A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089886B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089886ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089886F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988714u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988758u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988788u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898878Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898879Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089887D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089887ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089887F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988808u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988820u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988834u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988848u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898888Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089888F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089888FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988934u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988964u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988974u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988984u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898898Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089889A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089889B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089889E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089889FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988A18u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988A2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988A40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988A48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988A60u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988B68u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988B80u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988BC8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988BDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988BECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988BF4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988BF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C08u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C14u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C30u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C38u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C54u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988C64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CB4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CC0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CE0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CE8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988CF4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988D10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988D14u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988D20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988D64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988D70u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988D9Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988DD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988DE0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988DF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E54u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E70u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E80u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988E98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988EA8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988EB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988ECCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988EDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F30u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F38u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F58u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F60u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F88u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988F98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988FE0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08988FECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989018u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989028u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989030u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898905Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898908Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898909Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890DCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089890FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989104u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989120u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989134u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898913Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989158u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989160u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898916Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989174u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898917Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989184u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989188u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989190u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898919Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089891F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989200u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989210u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989220u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989230u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989240u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989250u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989260u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989270u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989278u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989280u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989294u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898929Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089892B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089892B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089892CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089892D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089892E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089892F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989304u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898930Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989320u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989328u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898933Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989344u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989358u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989360u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989374u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898937Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989384u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898938Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989394u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898939Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089893A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089893ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089893B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089893BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089893CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089893E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989400u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989408u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989414u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898941Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989424u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898942Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989430u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989438u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989444u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989450u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989458u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898945Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989460u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898946Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989488u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989498u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089894A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089894B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089894C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089894D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089894E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089894F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989508u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989518u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989520u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989528u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898953Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989544u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989558u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989560u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989574u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898957Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989590u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989598u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089895ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089895B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089895C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089895D0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089895E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089895ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989600u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989608u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989610u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989618u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989620u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989628u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989630u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989638u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989640u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989648u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989658u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989670u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898968Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989694u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896D0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896DCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089896F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989714u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989724u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989734u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989744u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989754u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989764u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989774u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989784u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989794u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897D0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089897ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989800u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989808u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898981Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989824u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989838u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989840u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989854u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898985Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989870u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989878u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898988Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989894u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898989Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089898FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898991Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989924u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989928u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989930u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898993Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989948u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989950u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989954u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989958u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989964u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989980u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089899B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089899D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089899E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089899ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089899F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x089899F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A18u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A1Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A44u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A5Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A74u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A7Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A84u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989A98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989AA4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989AACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989ABCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989AC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989AD4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989ADCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989AECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989AF4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B34u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B78u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B84u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989B9Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BA0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BCCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BE0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BE8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989BF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C0Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C18u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C24u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C30u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C38u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C3Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C4Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C70u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C78u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C80u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989C8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989CF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989DA0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989DB4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989DD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E3Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E74u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E78u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E80u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989E98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EA0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EA4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EA8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EB4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989ECCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EE0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989EF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F08u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F24u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F30u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F3Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F60u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F74u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989F90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FC0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FCCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FE4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x08989FF4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A000u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A018u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A02Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A03Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A044u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A048u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A058u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A060u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A08Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0C0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A0F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A10Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A114u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A13Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A144u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A170u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A190u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A198u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A19Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A1F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A228u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A248u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A250u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A254u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A25Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A268u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A274u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A27Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A280u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A284u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A290u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A2A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A2C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A2D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A300u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A320u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A328u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A32Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A334u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A340u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A34Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A354u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A358u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A35Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A368u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A380u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A39Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A3ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A3D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A3F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A400u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A404u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A40Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A418u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A424u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A42Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A430u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A434u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A440u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A45Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A4BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A4E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A4E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A4ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A4F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A500u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A50Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A514u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A518u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A51Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A528u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A544u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A55Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A58Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5C0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A5F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A60Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A614u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A61Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A634u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A640u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A66Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A68Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A694u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A698u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6C0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A6F8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A704u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A72Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A74Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A754u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A758u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A760u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A76Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A778u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A780u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A784u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A788u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A794u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A7B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A7B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A7E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A800u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A808u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A80Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A814u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A820u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A82Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A834u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A838u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A83Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A848u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A864u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A86Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A894u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8C0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A8FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A918u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A920u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A948u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A968u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A970u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A974u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A97Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A988u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A994u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A99Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A9A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A9A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A9B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A9CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A9D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898A9FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA1Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA24u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA28u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA30u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA3Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA50u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA54u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA58u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA64u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA80u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AA88u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AAB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AAD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AAD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AADCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AAE4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AAF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AAFCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB08u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB0Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB18u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB34u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB68u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB88u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB94u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AB9Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABA8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABB4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABBCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABC0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ABECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC4Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC54u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC60u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC74u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC78u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC7Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AC88u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ACA4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ACD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ACF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD00u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD0Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD18u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD24u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD30u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD34u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD5Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AD90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADBCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADE4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADE8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898ADF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE14u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE68u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE70u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE74u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE7Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE88u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE94u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AE9Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AEA0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AEA4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AEB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AECCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF00u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF28u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF2Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF34u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF4Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF54u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF58u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF5Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF68u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF84u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AF8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AFB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AFD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898AFF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B000u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B004u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B00Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B018u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B024u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B02Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B030u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B034u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B040u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B05Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B088u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0DCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B0F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B10Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B138u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B158u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B160u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B164u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B16Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B178u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B184u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B18Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B190u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B194u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B1A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B1BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B1ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B214u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B21Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B224u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B230u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B238u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B244u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B24Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B254u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B260u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B268u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B270u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B27Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B28Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B2A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B2D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B2E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B2F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B300u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B308u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B30Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B314u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B320u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B32Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B334u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B338u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B33Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B348u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B360u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B370u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B384u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3D0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3DCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B3FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B400u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B404u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B410u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B42Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B458u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B460u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B468u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B474u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B490u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B498u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4D0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4ECu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B4F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B500u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B508u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B510u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B51Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B524u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B52Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B538u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B540u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B548u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B554u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B55Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B564u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B570u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B578u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B580u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B58Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B594u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B59Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5B8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5E8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B5FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B660u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B678u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B68Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B6B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B6BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B6C4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B6D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B6E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B6FCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B728u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B740u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B760u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B780u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B790u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B79Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7A4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7ACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7B4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7BCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7C8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7D8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7E4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B7F0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B800u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B80Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B814u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B81Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B828u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B830u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B854u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B860u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B868u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B870u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B878u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B888u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B898u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B8A0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B8A8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B8B0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B8F4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B910u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B920u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B928u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B930u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B938u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B958u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B964u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B970u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B97Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B984u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B988u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B990u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B998u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B9CCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B9D4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898B9E0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA24u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA50u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA58u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA60u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA68u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA88u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BA94u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAA0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAB4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAC0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAC8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BAFCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BB10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BB20u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BB8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBA4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBC0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBCCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBD4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBE8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BBF4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC00u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC08u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC1Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC28u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC34u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC38u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC3Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC44u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC50u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC5Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC68u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC70u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC78u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC84u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC8Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BC94u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCA0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCA8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCBCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCCCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCE0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCE8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BCF4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD00u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD0Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD14u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD1Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD28u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD34u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD40u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD44u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD48u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD50u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD5Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BD98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BDACu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BDC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BDCCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BDD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BDDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BDF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE24u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE5Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE6Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE74u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE7Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE84u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BE90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BEB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BEBCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BEC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BED0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BEF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BEFCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF04u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF10u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF38u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF3Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF44u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF50u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF78u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF7Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF84u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF90u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF98u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BF9Cu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFA4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFB0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFB8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFBCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFC4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFD0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFD8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFDCu, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFE4u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFF0u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFF8u, &recomp_unit_0097, "recomp_unit_0097");
    runtime.register_function(0x0898BFFCu, &recomp_unit_0097, "recomp_unit_0097");
}
} // namespace psprecomp
