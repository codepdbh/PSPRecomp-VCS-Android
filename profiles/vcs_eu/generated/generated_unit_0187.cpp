#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0187[4096] = {
    1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 5, 0, 0, 6, 0, 7, 8,
    9, 0, 0, 0, 0, 0, 10, 0, 0, 11, 0, 12, 13, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 19, 0, 0, 20, 0, 21,
    22, 23, 0, 0, 0, 0, 0, 24, 0, 0, 25, 0, 26, 27, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 33, 0, 0, 34, 0,
    35, 36, 37, 0, 0, 0, 0, 0, 38, 0, 0, 39, 0, 40, 41, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 47, 0,
    0, 48, 0, 49, 50, 51, 0, 0, 0, 0, 0, 52, 0, 0, 53, 0, 54, 55, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 61,
    0, 0, 62, 0, 63, 64, 65, 0, 0, 0, 0, 0, 66, 0, 0, 67, 0, 68, 69, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 74, 0, 0, 75, 0, 0, 76, 0, 0, 77, 0, 78, 79, 0, 80, 0, 0, 0, 0, 81, 0, 0, 82, 0, 83, 84, 0, 0, 85, 0,
    0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 88, 0, 89, 0, 0, 0, 90, 0,
    0, 91, 0, 0, 92, 0, 0, 0, 93, 0, 0, 0, 0, 94, 0, 0, 0, 0, 0, 0, 95, 0, 0, 96, 0, 0, 0, 0, 0, 0, 97, 0,
    0, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105,
    0, 0, 0, 0, 0, 0, 0, 106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 0, 108, 0, 0, 109, 0, 0, 0, 0, 110, 0,
    0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 113, 0, 0, 114, 0, 0, 0, 0, 115, 0, 0,
    0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 117, 118, 0, 0, 0, 0, 119, 0, 0, 0, 0,
    0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 122, 0, 0, 123, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0,
    0, 0, 125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 0, 0, 127, 0, 0, 128, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 130, 0, 0, 131, 0, 0, 132, 0, 133, 134, 135, 0, 0, 0, 0, 0, 136, 0, 0, 137, 0, 138, 139, 0, 0, 140, 0, 0,
    0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 144, 0, 0, 145, 0, 0, 146, 0, 147, 148, 149, 0, 0, 0, 0, 0, 150, 0, 0, 151, 0, 152, 153, 0, 0, 154,
    0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 158, 0, 0, 159, 0, 0, 160, 0, 161, 162, 163, 0, 0, 0, 0, 164, 0, 0, 165, 0, 166, 167, 0,
    0, 168, 0, 0, 169, 0, 0, 170, 0, 0, 171, 0, 172, 173, 174, 0, 0, 0, 0, 175, 0, 0, 176, 0, 177, 178, 0, 0, 179, 0, 0, 0,
    0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 184,
    0, 0, 185, 0, 186, 187, 188, 0, 0, 0, 0, 0, 189, 0, 0, 190, 0, 191, 192, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0, 195, 0,
    0, 0, 0, 0, 0, 0, 196, 0, 0, 197, 0, 0, 198, 0, 199, 200, 201, 0, 0, 0, 0, 0, 202, 0, 0, 203, 0, 204, 205, 0, 0, 206,
    0, 207, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 211,
    0, 0, 212, 0, 0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 0, 214, 0, 0, 215, 0, 0, 216, 0, 217, 218, 219, 0, 0, 0, 0, 0, 220,
    0, 0, 221, 0, 222, 223, 0, 0, 224, 0, 0, 225, 0, 226, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 229,
    0, 230, 231, 0, 232, 0, 0, 233, 0, 234, 0, 235, 0, 0, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 240, 0, 241, 0,
    0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 244, 0, 0, 245, 0, 246, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 0, 249, 0, 0, 250, 0, 0, 251, 0, 252, 253, 254, 0, 0, 0, 0, 0, 255, 0, 0, 256,
    0, 257, 258, 0, 0, 259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 0, 261, 0,
    262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266, 0, 0, 0, 267, 0, 0, 268, 0, 0, 269, 0, 270, 271, 272, 0, 0,
    0, 0, 0, 273, 0, 0, 274, 0, 275, 276, 0, 0, 277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 278, 0, 0, 0, 279, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 282, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 285, 0, 0, 286, 0, 287, 288, 289, 0, 0, 0, 0, 0, 290, 0, 0,
    291, 0, 292, 293, 0, 0, 294, 0, 0, 295, 0, 296, 297, 0, 0, 0, 0, 298, 0, 0, 299, 0, 300, 301, 0, 302, 0, 303, 0, 0, 304, 0,
    305, 306, 0, 307, 0, 0, 0, 308, 0, 0, 0, 0, 0, 0, 309, 0, 0, 0, 310, 0, 0, 311, 0, 312, 313, 0, 0, 314, 0, 0, 0, 0,
    0, 315, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 317, 318, 0, 319, 0, 0, 320, 0, 0, 321, 0, 0, 322, 0, 323, 324, 0, 325, 0, 0,
    0, 0, 326, 0, 0, 327, 0, 328, 329, 0, 0, 330, 0, 0, 331, 0, 332, 333, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 335, 0, 0,
    0, 0, 0, 0, 0, 0, 336, 0, 337, 338, 0, 339, 0, 0, 340, 0, 0, 341, 0, 0, 342, 0, 343, 344, 0, 345, 0, 0, 0, 0, 346, 0,
    0, 347, 0, 348, 349, 0, 0, 350, 0, 0, 351, 0, 352, 353, 0, 0, 0, 0, 354, 0, 0, 0, 0, 0, 0, 355, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 356, 0, 0, 357, 0, 0, 358, 0, 359, 360, 361, 0, 0, 0, 0, 0, 362, 0, 0, 363, 0, 364, 365, 0, 0,
    366, 0, 0, 0, 0, 0, 367, 0, 0, 368, 0, 369, 0, 370, 0, 371, 0, 0, 0, 0, 0, 0, 372, 0, 373, 0, 0, 0, 0, 0, 0, 0,
    0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 377, 0, 0, 378,
    0, 379, 380, 381, 0, 0, 0, 0, 0, 382, 0, 0, 383, 0, 384, 385, 0, 0, 386, 0, 0, 0, 0, 0, 387, 0, 0, 388, 0, 389, 0, 390,
    0, 391, 0, 0, 0, 0, 0, 0, 392, 0, 393, 0, 0, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0, 0, 0, 0, 0, 0, 0, 395, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 397, 0, 0, 398, 0, 399, 400, 401, 0, 0, 0, 0, 0, 402, 0, 0, 403, 0, 404, 405, 0,
    0, 406, 0, 0, 0, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 410, 0, 0, 411, 0, 0, 412, 0, 413, 414, 415, 0, 0, 0, 0, 0, 416, 0, 0, 417, 0, 418, 419, 0, 0, 420, 0, 0,
    0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 424, 0, 0, 425, 0, 0, 426, 0, 427, 428, 429, 0, 0, 0, 0, 0, 430, 0, 0, 431, 0, 432, 433, 0, 0, 434,
    0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0, 0, 0, 0, 0, 0, 437, 0, 0,
    0, 0, 0, 0, 0, 0, 438, 0, 0, 439, 0, 0, 440, 0, 441, 442, 0, 443, 0, 0, 0, 444, 0, 0, 445, 0, 446, 447, 0, 0, 448, 0,
    0, 449, 0, 450, 0, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 454, 0, 0, 455, 0,
    456, 457, 458, 0, 0, 0, 0, 0, 459, 0, 0, 460, 0, 461, 462, 0, 0, 463, 0, 0, 464, 0, 465, 0, 0, 0, 0, 0, 466, 0, 0, 0,
    0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 469, 470, 0, 471, 0, 0, 472, 0, 0, 473, 0, 0, 474, 0, 475, 476, 0, 477,
    0, 0, 0, 0, 478, 0, 0, 479, 0, 480, 481, 0, 0, 482, 0, 0, 483, 0, 484, 485, 0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 0, 487,
    0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 489, 490, 0, 491, 0, 0, 492, 0, 0, 493, 0, 0, 494, 0, 495, 496, 0, 497, 0, 0, 0, 0,
    498, 0, 0, 499, 0, 500, 501, 0, 0, 502, 0, 0, 503, 0, 504, 505, 0, 0, 0, 0, 506, 0, 0, 0, 0, 0, 0, 507, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 509, 0, 510, 511, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 513, 514,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 0, 0, 0, 516, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    517, 0, 0, 518, 0, 519, 520, 0, 0, 0, 0, 521, 0, 0, 522, 0, 523, 524, 0, 0, 525, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 527, 0, 0, 528, 0, 0, 529, 0, 530, 531, 532, 0, 0, 0, 0, 0, 533, 0, 0, 534, 0, 535, 536, 0, 0,
    537, 0, 0, 0, 0, 538, 0, 0, 0, 0, 0, 0, 539, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 542, 0, 0, 543, 0, 0, 544, 0, 545, 546, 547, 0, 0, 0, 0, 0, 548, 0, 0, 549, 0, 550, 551, 0, 0, 552, 0,
    0, 0, 0, 0, 0, 553, 0, 0, 554, 0, 555, 0, 556, 0, 557, 0, 558, 0, 559, 0, 0, 560, 0, 561, 0, 562, 0, 563, 0, 564, 565, 0,
    566, 0, 567, 0, 568, 0, 569, 0, 570, 0, 571, 0, 572, 0, 0, 573, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 0, 579, 0, 0, 580,
    0, 581, 0, 582, 0, 583, 0, 584, 585, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 588, 0, 0, 589, 0, 0, 590, 0, 0, 591, 0, 592, 593, 0, 594, 0, 0, 0, 0, 595, 0, 0, 596, 0, 597, 598, 0, 0, 599,
    0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 601, 0, 602, 0, 603, 0, 0, 0, 604, 0,
    0, 605, 0, 0, 606, 0, 0, 0, 607, 0, 0, 0, 0, 608, 0, 0, 0, 0, 0, 0, 609, 0, 0, 610, 0, 0, 0, 0, 0, 0, 611, 0,
    0, 0, 0, 612, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 616, 0, 0, 0, 0, 0, 0, 0, 0, 0, 617, 0, 0, 618, 0, 619, 0, 620, 0, 0, 0, 0, 621, 0, 0,
    0, 0, 0, 622, 0, 623, 0, 0, 0, 624, 0, 0, 0, 0, 0, 625, 0, 0, 0, 0, 0, 0, 0, 626, 0, 627, 0, 0, 628, 0, 0, 0,
    0, 629, 0, 0, 0, 0, 0, 0, 0, 630, 0, 631, 0, 0, 0, 632, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0, 634, 0, 635, 0,
    0, 0, 636, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0,
    0, 0, 640, 0, 0, 641, 642, 0, 643, 0, 0, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 0, 0, 0, 0, 645, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 0, 0, 0, 0, 0, 647, 0, 648, 0, 0, 0, 649, 0, 0, 650, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 651, 0, 0, 0, 0, 0, 652, 0, 653, 654, 0, 655, 0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 657, 0, 0, 0, 0, 0, 0, 0, 658, 0, 659, 0, 0, 0, 660, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 0, 0, 0, 0, 662, 0,
    0, 663, 0, 664, 0, 0, 0, 0, 665, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 668, 0, 669, 0, 0,
    0, 0, 670, 0, 0, 0, 0, 0, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 673, 0, 674, 0, 0, 0, 0, 675, 0, 0, 0,
    0, 0, 676, 0, 0, 0, 0, 0, 0, 0, 0, 0, 677, 0, 0, 678, 0, 679, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 681, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 682, 0, 0, 683, 0, 684, 0, 0, 0, 0, 685, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    687, 0, 0, 688, 0, 689, 0, 0, 0, 0, 690, 0, 0, 0, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 693, 0, 694,
    0, 0, 0, 0, 695, 0, 0, 0, 0, 0, 696, 0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 698, 0, 699, 0, 0, 0, 0, 700, 0,
    0, 0, 0, 0, 701, 0, 0, 0, 0, 0, 0, 0, 0, 0, 702, 0, 0, 703, 0, 704, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 708, 0, 709, 0, 0, 0, 710, 0, 0, 711, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 0, 0, 0, 0, 713, 0, 714, 715, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 718, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 719, 0, 0, 0, 0, 720, 0, 721, 0, 0, 0, 0, 0,
    0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 0, 725, 0, 726, 0, 0, 0, 0,
    727, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 729, 0, 730, 0, 0, 0, 731, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0,
    0, 0, 733, 0, 734, 0, 0, 0, 735, 0, 0, 0, 0, 736, 0, 0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 738, 0, 739, 0, 0, 0,
    0, 740, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0, 743, 0, 744, 0, 0, 0, 0, 745, 0, 0, 0, 0,
    0, 746, 0, 0, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 748, 0, 749, 0, 0, 0, 0, 750, 0, 0, 0, 0, 0, 751, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 0, 753, 0, 754, 0, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0,
    756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 758, 0, 0, 0, 0, 0, 0, 0, 0, 0, 759, 0, 0, 0, 0, 0, 760, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 762, 0, 763, 0, 0, 0, 0, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 0,
    0, 765, 0, 0, 0, 0, 0, 0, 0, 766, 0, 767, 0, 0, 0, 768, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 770, 0, 0, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 772, 0, 0, 773, 774, 0, 0, 0, 0, 0, 775, 0, 776, 0, 777, 0, 778,
    0, 779, 780, 0, 781, 0, 0, 0, 0, 0, 0, 0, 0, 0, 782, 0, 783, 0, 0, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0,
    785, 0, 786, 0, 0, 787, 0, 0, 0, 0, 788, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 789, 0, 0, 790, 0, 791, 0, 0, 0, 792,
    0, 0, 0, 0, 0, 0, 0, 0, 793, 0, 794, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0, 796, 0, 0, 0, 0, 0, 797, 798, 0, 0, 0,
    0, 0, 0, 799, 0, 0, 0, 0, 0, 0, 0, 0, 0, 800, 0, 0, 801, 0, 802, 0, 0, 0, 803, 0, 0, 0, 0, 0, 804, 0, 0, 0,
    0, 0, 0, 0, 805, 0, 0, 806, 0, 807, 0, 0, 808, 0, 0, 0, 0, 809, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    810, 0, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 813, 0, 814, 0, 0, 0, 0, 0, 0, 0, 815, 0, 0,
    816, 0, 0, 0, 0, 0, 817, 818, 0, 0, 0, 0, 0, 0, 0, 0, 819, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 820, 0, 0, 0,
    821, 0, 0, 0, 0, 0, 0, 822, 0, 823, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 825, 0, 0, 0, 0, 0, 826, 827, 0, 0, 0, 0,
    0, 0, 828, 0, 0, 0, 0, 0, 0, 0, 829, 0, 830, 0, 0, 831, 0, 0, 0, 0, 832, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 833, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 0, 836, 0, 0, 0, 0, 0, 0, 0, 837, 0, 838, 0,
    839, 0, 840, 0, 0, 0, 841, 0, 0, 0, 0, 0, 0, 0, 0, 842, 0, 843, 0, 0, 0, 0, 0, 0, 0, 844, 0, 0, 845, 0, 0, 0,
    0, 0, 846, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0, 848, 0, 0, 0, 849, 0, 0, 0, 850, 0, 0, 0, 851, 0, 0, 0, 852, 0, 0,
    0, 853, 0, 0, 0, 854, 0, 0, 0, 855, 0, 0, 0, 856, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 857, 0, 0, 858, 0, 859, 0,
    0, 0, 0, 0, 860, 0, 861, 0, 862, 863, 0, 0, 0, 0, 0, 0, 864, 0, 865, 0, 0, 0, 0, 0, 0, 0, 866, 0, 0, 867, 0, 0,
    0, 0, 0, 868, 869, 0, 0, 0, 0, 0, 0, 870, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 871, 0, 872, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 874, 0, 0, 0, 0, 0, 0, 0, 0, 0, 875, 0, 876, 0, 0, 877, 0, 0, 0, 0,
    0, 0, 878, 0, 879, 0, 0, 0, 0, 0, 0, 0, 880, 0, 0, 881, 0, 0, 0, 0, 0, 882, 883, 0, 0, 0, 0, 0, 884, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 885, 0, 886, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 0, 0, 888, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    889, 0, 890, 0, 0, 0, 0, 0, 0, 0, 891, 0, 0, 0, 0, 0, 892, 0, 0, 0, 893, 0, 0, 0, 0, 0, 894, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 895, 0, 0, 0, 0, 0, 0, 0, 896, 0, 0, 897, 0, 0, 0, 0, 0, 898, 0, 899, 0, 0, 0, 0, 0, 900, 0, 901,
};
void recomp_unit_0187_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AF0000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0187[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AF0000;
    case 2u: goto L_08AF0008;
    case 3u: goto L_08AF002C;
    case 4u: goto L_08AF0058;
    case 5u: goto L_08AF0064;
    case 6u: goto L_08AF0070;
    case 7u: goto L_08AF0078;
    case 8u: goto L_08AF007C;
    case 9u: goto L_08AF0080;
    case 10u: goto L_08AF0098;
    case 11u: goto L_08AF00A4;
    case 12u: goto L_08AF00AC;
    case 13u: goto L_08AF00B0;
    case 14u: goto L_08AF00BC;
    case 15u: goto L_08AF00DC;
    case 16u: goto L_08AF010C;
    case 17u: goto L_08AF0130;
    case 18u: goto L_08AF015C;
    case 19u: goto L_08AF0168;
    case 20u: goto L_08AF0174;
    case 21u: goto L_08AF017C;
    case 22u: goto L_08AF0180;
    case 23u: goto L_08AF0184;
    case 24u: goto L_08AF019C;
    case 25u: goto L_08AF01A8;
    case 26u: goto L_08AF01B0;
    case 27u: goto L_08AF01B4;
    case 28u: goto L_08AF01C0;
    case 29u: goto L_08AF01E0;
    case 30u: goto L_08AF0210;
    case 31u: goto L_08AF0234;
    case 32u: goto L_08AF0260;
    case 33u: goto L_08AF026C;
    case 34u: goto L_08AF0278;
    case 35u: goto L_08AF0280;
    case 36u: goto L_08AF0284;
    case 37u: goto L_08AF0288;
    case 38u: goto L_08AF02A0;
    case 39u: goto L_08AF02AC;
    case 40u: goto L_08AF02B4;
    case 41u: goto L_08AF02B8;
    case 42u: goto L_08AF02C4;
    case 43u: goto L_08AF02E4;
    case 44u: goto L_08AF031C;
    case 45u: goto L_08AF0340;
    case 46u: goto L_08AF036C;
    case 47u: goto L_08AF0378;
    case 48u: goto L_08AF0384;
    case 49u: goto L_08AF038C;
    case 50u: goto L_08AF0390;
    case 51u: goto L_08AF0394;
    case 52u: goto L_08AF03AC;
    case 53u: goto L_08AF03B8;
    case 54u: goto L_08AF03C0;
    case 55u: goto L_08AF03C4;
    case 56u: goto L_08AF03D0;
    case 57u: goto L_08AF03F0;
    case 58u: goto L_08AF0420;
    case 59u: goto L_08AF0444;
    case 60u: goto L_08AF0470;
    case 61u: goto L_08AF047C;
    case 62u: goto L_08AF0488;
    case 63u: goto L_08AF0490;
    case 64u: goto L_08AF0494;
    case 65u: goto L_08AF0498;
    case 66u: goto L_08AF04B0;
    case 67u: goto L_08AF04BC;
    case 68u: goto L_08AF04C4;
    case 69u: goto L_08AF04C8;
    case 70u: goto L_08AF04D4;
    case 71u: goto L_08AF04F4;
    case 72u: goto L_08AF0524;
    case 73u: goto L_08AF0548;
    case 74u: goto L_08AF0588;
    case 75u: goto L_08AF0594;
    case 76u: goto L_08AF05A0;
    case 77u: goto L_08AF05AC;
    case 78u: goto L_08AF05B4;
    case 79u: goto L_08AF05B8;
    case 80u: goto L_08AF05C0;
    case 81u: goto L_08AF05D4;
    case 82u: goto L_08AF05E0;
    case 83u: goto L_08AF05E8;
    case 84u: goto L_08AF05EC;
    case 85u: goto L_08AF05F8;
    case 86u: goto L_08AF0608;
    case 87u: goto L_08AF0658;
    case 88u: goto L_08AF0660;
    case 89u: goto L_08AF0668;
    case 90u: goto L_08AF0678;
    case 91u: goto L_08AF0684;
    case 92u: goto L_08AF0690;
    case 93u: goto L_08AF06A0;
    case 94u: goto L_08AF06B4;
    case 95u: goto L_08AF06D0;
    case 96u: goto L_08AF06DC;
    case 97u: goto L_08AF06F8;
    case 98u: goto L_08AF070C;
    case 99u: goto L_08AF0718;
    case 100u: goto L_08AF073C;
    case 101u: goto L_08AF0764;
    case 102u: goto L_08AF07B0;
    case 103u: goto L_08AF07D8;
    case 104u: goto L_08AF0800;
    case 105u: goto L_08AF087C;
    case 106u: goto L_08AF089C;
    case 107u: goto L_08AF08CC;
    case 108u: goto L_08AF08D8;
    case 109u: goto L_08AF08E4;
    case 110u: goto L_08AF08F8;
    case 111u: goto L_08AF0918;
    case 112u: goto L_08AF0948;
    case 113u: goto L_08AF0954;
    case 114u: goto L_08AF0960;
    case 115u: goto L_08AF0974;
    case 116u: goto L_08AF0994;
    case 117u: goto L_08AF09D4;
    case 118u: goto L_08AF09D8;
    case 119u: goto L_08AF09EC;
    case 120u: goto L_08AF0A0C;
    case 121u: goto L_08AF0A3C;
    case 122u: goto L_08AF0A48;
    case 123u: goto L_08AF0A54;
    case 124u: goto L_08AF0A68;
    case 125u: goto L_08AF0A88;
    case 126u: goto L_08AF0AB8;
    case 127u: goto L_08AF0AC4;
    case 128u: goto L_08AF0AD0;
    case 129u: goto L_08AF0AE4;
    case 130u: goto L_08AF0B10;
    case 131u: goto L_08AF0B1C;
    case 132u: goto L_08AF0B28;
    case 133u: goto L_08AF0B30;
    case 134u: goto L_08AF0B34;
    case 135u: goto L_08AF0B38;
    case 136u: goto L_08AF0B50;
    case 137u: goto L_08AF0B5C;
    case 138u: goto L_08AF0B64;
    case 139u: goto L_08AF0B68;
    case 140u: goto L_08AF0B74;
    case 141u: goto L_08AF0B94;
    case 142u: goto L_08AF0BC8;
    case 143u: goto L_08AF0BEC;
    case 144u: goto L_08AF0C18;
    case 145u: goto L_08AF0C24;
    case 146u: goto L_08AF0C30;
    case 147u: goto L_08AF0C38;
    case 148u: goto L_08AF0C3C;
    case 149u: goto L_08AF0C40;
    case 150u: goto L_08AF0C58;
    case 151u: goto L_08AF0C64;
    case 152u: goto L_08AF0C6C;
    case 153u: goto L_08AF0C70;
    case 154u: goto L_08AF0C7C;
    case 155u: goto L_08AF0C9C;
    case 156u: goto L_08AF0CD0;
    case 157u: goto L_08AF0CF4;
    case 158u: goto L_08AF0D24;
    case 159u: goto L_08AF0D30;
    case 160u: goto L_08AF0D3C;
    case 161u: goto L_08AF0D44;
    case 162u: goto L_08AF0D48;
    case 163u: goto L_08AF0D4C;
    case 164u: goto L_08AF0D60;
    case 165u: goto L_08AF0D6C;
    case 166u: goto L_08AF0D74;
    case 167u: goto L_08AF0D78;
    case 168u: goto L_08AF0D84;
    case 169u: goto L_08AF0D90;
    case 170u: goto L_08AF0D9C;
    case 171u: goto L_08AF0DA8;
    case 172u: goto L_08AF0DB0;
    case 173u: goto L_08AF0DB4;
    case 174u: goto L_08AF0DB8;
    case 175u: goto L_08AF0DCC;
    case 176u: goto L_08AF0DD8;
    case 177u: goto L_08AF0DE0;
    case 178u: goto L_08AF0DE4;
    case 179u: goto L_08AF0DF0;
    case 180u: goto L_08AF0E10;
    case 181u: goto L_08AF0E28;
    case 182u: goto L_08AF0E50;
    case 183u: goto L_08AF0E70;
    case 184u: goto L_08AF0E7C;
    case 185u: goto L_08AF0E88;
    case 186u: goto L_08AF0E90;
    case 187u: goto L_08AF0E94;
    case 188u: goto L_08AF0E98;
    case 189u: goto L_08AF0EB0;
    case 190u: goto L_08AF0EBC;
    case 191u: goto L_08AF0EC4;
    case 192u: goto L_08AF0EC8;
    case 193u: goto L_08AF0ED4;
    case 194u: goto L_08AF0EDC;
    case 195u: goto L_08AF0EF8;
    case 196u: goto L_08AF0F18;
    case 197u: goto L_08AF0F24;
    case 198u: goto L_08AF0F30;
    case 199u: goto L_08AF0F38;
    case 200u: goto L_08AF0F3C;
    case 201u: goto L_08AF0F40;
    case 202u: goto L_08AF0F58;
    case 203u: goto L_08AF0F64;
    case 204u: goto L_08AF0F6C;
    case 205u: goto L_08AF0F70;
    case 206u: goto L_08AF0F7C;
    case 207u: goto L_08AF0F84;
    case 208u: goto L_08AF0FA0;
    case 209u: goto L_08AF0FC0;
    case 210u: goto L_08AF0FF0;
    case 211u: goto L_08AF0FFC;
    case 212u: goto L_08AF1008;
    case 213u: goto L_08AF101C;
    case 214u: goto L_08AF103C;
    case 215u: goto L_08AF1048;
    case 216u: goto L_08AF1054;
    case 217u: goto L_08AF105C;
    case 218u: goto L_08AF1060;
    case 219u: goto L_08AF1064;
    case 220u: goto L_08AF107C;
    case 221u: goto L_08AF1088;
    case 222u: goto L_08AF1090;
    case 223u: goto L_08AF1094;
    case 224u: goto L_08AF10A0;
    case 225u: goto L_08AF10AC;
    case 226u: goto L_08AF10B4;
    case 227u: goto L_08AF10CC;
    case 228u: goto L_08AF10E8;
    case 229u: goto L_08AF10FC;
    case 230u: goto L_08AF1104;
    case 231u: goto L_08AF1108;
    case 232u: goto L_08AF1110;
    case 233u: goto L_08AF111C;
    case 234u: goto L_08AF1124;
    case 235u: goto L_08AF112C;
    case 236u: goto L_08AF113C;
    case 237u: goto L_08AF114C;
    case 238u: goto L_08AF115C;
    case 239u: goto L_08AF1168;
    case 240u: goto L_08AF1170;
    case 241u: goto L_08AF1178;
    case 242u: goto L_08AF1188;
    case 243u: goto L_08AF11A8;
    case 244u: goto L_08AF11B4;
    case 245u: goto L_08AF11C0;
    case 246u: goto L_08AF11C8;
    case 247u: goto L_08AF11DC;
    case 248u: goto L_08AF1220;
    case 249u: goto L_08AF1230;
    case 250u: goto L_08AF123C;
    case 251u: goto L_08AF1248;
    case 252u: goto L_08AF1250;
    case 253u: goto L_08AF1254;
    case 254u: goto L_08AF1258;
    case 255u: goto L_08AF1270;
    case 256u: goto L_08AF127C;
    case 257u: goto L_08AF1284;
    case 258u: goto L_08AF1288;
    case 259u: goto L_08AF1294;
    case 260u: goto L_08AF12E8;
    case 261u: goto L_08AF12F8;
    case 262u: goto L_08AF1300;
    case 263u: goto L_08AF1340;
    case 264u: goto L_08AF1350;
    case 265u: goto L_08AF1378;
    case 266u: goto L_08AF13BC;
    case 267u: goto L_08AF13CC;
    case 268u: goto L_08AF13D8;
    case 269u: goto L_08AF13E4;
    case 270u: goto L_08AF13EC;
    case 271u: goto L_08AF13F0;
    case 272u: goto L_08AF13F4;
    case 273u: goto L_08AF140C;
    case 274u: goto L_08AF1418;
    case 275u: goto L_08AF1420;
    case 276u: goto L_08AF1424;
    case 277u: goto L_08AF1430;
    case 278u: goto L_08AF1484;
    case 279u: goto L_08AF1494;
    case 280u: goto L_08AF149C;
    case 281u: goto L_08AF14DC;
    case 282u: goto L_08AF14EC;
    case 283u: goto L_08AF1514;
    case 284u: goto L_08AF1534;
    case 285u: goto L_08AF1540;
    case 286u: goto L_08AF154C;
    case 287u: goto L_08AF1554;
    case 288u: goto L_08AF1558;
    case 289u: goto L_08AF155C;
    case 290u: goto L_08AF1574;
    case 291u: goto L_08AF1580;
    case 292u: goto L_08AF1588;
    case 293u: goto L_08AF158C;
    case 294u: goto L_08AF1598;
    case 295u: goto L_08AF15A4;
    case 296u: goto L_08AF15AC;
    case 297u: goto L_08AF15B0;
    case 298u: goto L_08AF15C4;
    case 299u: goto L_08AF15D0;
    case 300u: goto L_08AF15D8;
    case 301u: goto L_08AF15DC;
    case 302u: goto L_08AF15E4;
    case 303u: goto L_08AF15EC;
    case 304u: goto L_08AF15F8;
    case 305u: goto L_08AF1600;
    case 306u: goto L_08AF1604;
    case 307u: goto L_08AF160C;
    case 308u: goto L_08AF161C;
    case 309u: goto L_08AF1638;
    case 310u: goto L_08AF1648;
    case 311u: goto L_08AF1654;
    case 312u: goto L_08AF165C;
    case 313u: goto L_08AF1660;
    case 314u: goto L_08AF166C;
    case 315u: goto L_08AF1684;
    case 316u: goto L_08AF16A8;
    case 317u: goto L_08AF16B0;
    case 318u: goto L_08AF16B4;
    case 319u: goto L_08AF16BC;
    case 320u: goto L_08AF16C8;
    case 321u: goto L_08AF16D4;
    case 322u: goto L_08AF16E0;
    case 323u: goto L_08AF16E8;
    case 324u: goto L_08AF16EC;
    case 325u: goto L_08AF16F4;
    case 326u: goto L_08AF1708;
    case 327u: goto L_08AF1714;
    case 328u: goto L_08AF171C;
    case 329u: goto L_08AF1720;
    case 330u: goto L_08AF172C;
    case 331u: goto L_08AF1738;
    case 332u: goto L_08AF1740;
    case 333u: goto L_08AF1744;
    case 334u: goto L_08AF1758;
    case 335u: goto L_08AF1774;
    case 336u: goto L_08AF1798;
    case 337u: goto L_08AF17A0;
    case 338u: goto L_08AF17A4;
    case 339u: goto L_08AF17AC;
    case 340u: goto L_08AF17B8;
    case 341u: goto L_08AF17C4;
    case 342u: goto L_08AF17D0;
    case 343u: goto L_08AF17D8;
    case 344u: goto L_08AF17DC;
    case 345u: goto L_08AF17E4;
    case 346u: goto L_08AF17F8;
    case 347u: goto L_08AF1804;
    case 348u: goto L_08AF180C;
    case 349u: goto L_08AF1810;
    case 350u: goto L_08AF181C;
    case 351u: goto L_08AF1828;
    case 352u: goto L_08AF1830;
    case 353u: goto L_08AF1834;
    case 354u: goto L_08AF1848;
    case 355u: goto L_08AF1864;
    case 356u: goto L_08AF189C;
    case 357u: goto L_08AF18A8;
    case 358u: goto L_08AF18B4;
    case 359u: goto L_08AF18BC;
    case 360u: goto L_08AF18C0;
    case 361u: goto L_08AF18C4;
    case 362u: goto L_08AF18DC;
    case 363u: goto L_08AF18E8;
    case 364u: goto L_08AF18F0;
    case 365u: goto L_08AF18F4;
    case 366u: goto L_08AF1900;
    case 367u: goto L_08AF1918;
    case 368u: goto L_08AF1924;
    case 369u: goto L_08AF192C;
    case 370u: goto L_08AF1934;
    case 371u: goto L_08AF193C;
    case 372u: goto L_08AF1958;
    case 373u: goto L_08AF1960;
    case 374u: goto L_08AF1984;
    case 375u: goto L_08AF19AC;
    case 376u: goto L_08AF19E4;
    case 377u: goto L_08AF19F0;
    case 378u: goto L_08AF19FC;
    case 379u: goto L_08AF1A04;
    case 380u: goto L_08AF1A08;
    case 381u: goto L_08AF1A0C;
    case 382u: goto L_08AF1A24;
    case 383u: goto L_08AF1A30;
    case 384u: goto L_08AF1A38;
    case 385u: goto L_08AF1A3C;
    case 386u: goto L_08AF1A48;
    case 387u: goto L_08AF1A60;
    case 388u: goto L_08AF1A6C;
    case 389u: goto L_08AF1A74;
    case 390u: goto L_08AF1A7C;
    case 391u: goto L_08AF1A84;
    case 392u: goto L_08AF1AA0;
    case 393u: goto L_08AF1AA8;
    case 394u: goto L_08AF1ACC;
    case 395u: goto L_08AF1AF4;
    case 396u: goto L_08AF1B20;
    case 397u: goto L_08AF1B2C;
    case 398u: goto L_08AF1B38;
    case 399u: goto L_08AF1B40;
    case 400u: goto L_08AF1B44;
    case 401u: goto L_08AF1B48;
    case 402u: goto L_08AF1B60;
    case 403u: goto L_08AF1B6C;
    case 404u: goto L_08AF1B74;
    case 405u: goto L_08AF1B78;
    case 406u: goto L_08AF1B84;
    case 407u: goto L_08AF1BA4;
    case 408u: goto L_08AF1BC0;
    case 409u: goto L_08AF1BE4;
    case 410u: goto L_08AF1C10;
    case 411u: goto L_08AF1C1C;
    case 412u: goto L_08AF1C28;
    case 413u: goto L_08AF1C30;
    case 414u: goto L_08AF1C34;
    case 415u: goto L_08AF1C38;
    case 416u: goto L_08AF1C50;
    case 417u: goto L_08AF1C5C;
    case 418u: goto L_08AF1C64;
    case 419u: goto L_08AF1C68;
    case 420u: goto L_08AF1C74;
    case 421u: goto L_08AF1C94;
    case 422u: goto L_08AF1CC8;
    case 423u: goto L_08AF1CEC;
    case 424u: goto L_08AF1D18;
    case 425u: goto L_08AF1D24;
    case 426u: goto L_08AF1D30;
    case 427u: goto L_08AF1D38;
    case 428u: goto L_08AF1D3C;
    case 429u: goto L_08AF1D40;
    case 430u: goto L_08AF1D58;
    case 431u: goto L_08AF1D64;
    case 432u: goto L_08AF1D6C;
    case 433u: goto L_08AF1D70;
    case 434u: goto L_08AF1D7C;
    case 435u: goto L_08AF1D9C;
    case 436u: goto L_08AF1DD0;
    case 437u: goto L_08AF1DF4;
    case 438u: goto L_08AF1E18;
    case 439u: goto L_08AF1E24;
    case 440u: goto L_08AF1E30;
    case 441u: goto L_08AF1E38;
    case 442u: goto L_08AF1E3C;
    case 443u: goto L_08AF1E44;
    case 444u: goto L_08AF1E54;
    case 445u: goto L_08AF1E60;
    case 446u: goto L_08AF1E68;
    case 447u: goto L_08AF1E6C;
    case 448u: goto L_08AF1E78;
    case 449u: goto L_08AF1E84;
    case 450u: goto L_08AF1E8C;
    case 451u: goto L_08AF1EA4;
    case 452u: goto L_08AF1EC0;
    case 453u: goto L_08AF1EE0;
    case 454u: goto L_08AF1EEC;
    case 455u: goto L_08AF1EF8;
    case 456u: goto L_08AF1F00;
    case 457u: goto L_08AF1F04;
    case 458u: goto L_08AF1F08;
    case 459u: goto L_08AF1F20;
    case 460u: goto L_08AF1F2C;
    case 461u: goto L_08AF1F34;
    case 462u: goto L_08AF1F38;
    case 463u: goto L_08AF1F44;
    case 464u: goto L_08AF1F50;
    case 465u: goto L_08AF1F58;
    case 466u: goto L_08AF1F70;
    case 467u: goto L_08AF1F8C;
    case 468u: goto L_08AF1FB0;
    case 469u: goto L_08AF1FB8;
    case 470u: goto L_08AF1FBC;
    case 471u: goto L_08AF1FC4;
    case 472u: goto L_08AF1FD0;
    case 473u: goto L_08AF1FDC;
    case 474u: goto L_08AF1FE8;
    case 475u: goto L_08AF1FF0;
    case 476u: goto L_08AF1FF4;
    case 477u: goto L_08AF1FFC;
    case 478u: goto L_08AF2010;
    case 479u: goto L_08AF201C;
    case 480u: goto L_08AF2024;
    case 481u: goto L_08AF2028;
    case 482u: goto L_08AF2034;
    case 483u: goto L_08AF2040;
    case 484u: goto L_08AF2048;
    case 485u: goto L_08AF204C;
    case 486u: goto L_08AF2060;
    case 487u: goto L_08AF207C;
    case 488u: goto L_08AF20A0;
    case 489u: goto L_08AF20A8;
    case 490u: goto L_08AF20AC;
    case 491u: goto L_08AF20B4;
    case 492u: goto L_08AF20C0;
    case 493u: goto L_08AF20CC;
    case 494u: goto L_08AF20D8;
    case 495u: goto L_08AF20E0;
    case 496u: goto L_08AF20E4;
    case 497u: goto L_08AF20EC;
    case 498u: goto L_08AF2100;
    case 499u: goto L_08AF210C;
    case 500u: goto L_08AF2114;
    case 501u: goto L_08AF2118;
    case 502u: goto L_08AF2124;
    case 503u: goto L_08AF2130;
    case 504u: goto L_08AF2138;
    case 505u: goto L_08AF213C;
    case 506u: goto L_08AF2150;
    case 507u: goto L_08AF216C;
    case 508u: goto L_08AF21A0;
    case 509u: goto L_08AF21AC;
    case 510u: goto L_08AF21B4;
    case 511u: goto L_08AF21B8;
    case 512u: goto L_08AF21D8;
    case 513u: goto L_08AF21F8;
    case 514u: goto L_08AF21FC;
    case 515u: goto L_08AF2230;
    case 516u: goto L_08AF2254;
    case 517u: goto L_08AF2280;
    case 518u: goto L_08AF228C;
    case 519u: goto L_08AF2294;
    case 520u: goto L_08AF2298;
    case 521u: goto L_08AF22AC;
    case 522u: goto L_08AF22B8;
    case 523u: goto L_08AF22C0;
    case 524u: goto L_08AF22C4;
    case 525u: goto L_08AF22D0;
    case 526u: goto L_08AF22EC;
    case 527u: goto L_08AF231C;
    case 528u: goto L_08AF2328;
    case 529u: goto L_08AF2334;
    case 530u: goto L_08AF233C;
    case 531u: goto L_08AF2340;
    case 532u: goto L_08AF2344;
    case 533u: goto L_08AF235C;
    case 534u: goto L_08AF2368;
    case 535u: goto L_08AF2370;
    case 536u: goto L_08AF2374;
    case 537u: goto L_08AF2380;
    case 538u: goto L_08AF2394;
    case 539u: goto L_08AF23B0;
    case 540u: goto L_08AF23C0;
    case 541u: goto L_08AF23E4;
    case 542u: goto L_08AF2414;
    case 543u: goto L_08AF2420;
    case 544u: goto L_08AF242C;
    case 545u: goto L_08AF2434;
    case 546u: goto L_08AF2438;
    case 547u: goto L_08AF243C;
    case 548u: goto L_08AF2454;
    case 549u: goto L_08AF2460;
    case 550u: goto L_08AF2468;
    case 551u: goto L_08AF246C;
    case 552u: goto L_08AF2478;
    case 553u: goto L_08AF2494;
    case 554u: goto L_08AF24A0;
    case 555u: goto L_08AF24A8;
    case 556u: goto L_08AF24B0;
    case 557u: goto L_08AF24B8;
    case 558u: goto L_08AF24C0;
    case 559u: goto L_08AF24C8;
    case 560u: goto L_08AF24D4;
    case 561u: goto L_08AF24DC;
    case 562u: goto L_08AF24E4;
    case 563u: goto L_08AF24EC;
    case 564u: goto L_08AF24F4;
    case 565u: goto L_08AF24F8;
    case 566u: goto L_08AF2500;
    case 567u: goto L_08AF2508;
    case 568u: goto L_08AF2510;
    case 569u: goto L_08AF2518;
    case 570u: goto L_08AF2520;
    case 571u: goto L_08AF2528;
    case 572u: goto L_08AF2530;
    case 573u: goto L_08AF253C;
    case 574u: goto L_08AF2544;
    case 575u: goto L_08AF254C;
    case 576u: goto L_08AF2554;
    case 577u: goto L_08AF255C;
    case 578u: goto L_08AF2564;
    case 579u: goto L_08AF2570;
    case 580u: goto L_08AF257C;
    case 581u: goto L_08AF2584;
    case 582u: goto L_08AF258C;
    case 583u: goto L_08AF2594;
    case 584u: goto L_08AF259C;
    case 585u: goto L_08AF25A0;
    case 586u: goto L_08AF25A8;
    case 587u: goto L_08AF25CC;
    case 588u: goto L_08AF260C;
    case 589u: goto L_08AF2618;
    case 590u: goto L_08AF2624;
    case 591u: goto L_08AF2630;
    case 592u: goto L_08AF2638;
    case 593u: goto L_08AF263C;
    case 594u: goto L_08AF2644;
    case 595u: goto L_08AF2658;
    case 596u: goto L_08AF2664;
    case 597u: goto L_08AF266C;
    case 598u: goto L_08AF2670;
    case 599u: goto L_08AF267C;
    case 600u: goto L_08AF268C;
    case 601u: goto L_08AF26D8;
    case 602u: goto L_08AF26E0;
    case 603u: goto L_08AF26E8;
    case 604u: goto L_08AF26F8;
    case 605u: goto L_08AF2704;
    case 606u: goto L_08AF2710;
    case 607u: goto L_08AF2720;
    case 608u: goto L_08AF2734;
    case 609u: goto L_08AF2750;
    case 610u: goto L_08AF275C;
    case 611u: goto L_08AF2778;
    case 612u: goto L_08AF278C;
    case 613u: goto L_08AF2798;
    case 614u: goto L_08AF27BC;
    case 615u: goto L_08AF27DC;
    case 616u: goto L_08AF281C;
    case 617u: goto L_08AF2844;
    case 618u: goto L_08AF2850;
    case 619u: goto L_08AF2858;
    case 620u: goto L_08AF2860;
    case 621u: goto L_08AF2874;
    case 622u: goto L_08AF288C;
    case 623u: goto L_08AF2894;
    case 624u: goto L_08AF28A4;
    case 625u: goto L_08AF28BC;
    case 626u: goto L_08AF28DC;
    case 627u: goto L_08AF28E4;
    case 628u: goto L_08AF28F0;
    case 629u: goto L_08AF2904;
    case 630u: goto L_08AF2924;
    case 631u: goto L_08AF292C;
    case 632u: goto L_08AF293C;
    case 633u: goto L_08AF2950;
    case 634u: goto L_08AF2970;
    case 635u: goto L_08AF2978;
    case 636u: goto L_08AF2988;
    case 637u: goto L_08AF299C;
    case 638u: goto L_08AF29D0;
    case 639u: goto L_08AF29F0;
    case 640u: goto L_08AF2A08;
    case 641u: goto L_08AF2A14;
    case 642u: goto L_08AF2A18;
    case 643u: goto L_08AF2A20;
    case 644u: goto L_08AF2A40;
    case 645u: goto L_08AF2A64;
    case 646u: goto L_08AF2A9C;
    case 647u: goto L_08AF2AC0;
    case 648u: goto L_08AF2AC8;
    case 649u: goto L_08AF2AD8;
    case 650u: goto L_08AF2AE4;
    case 651u: goto L_08AF2B0C;
    case 652u: goto L_08AF2B24;
    case 653u: goto L_08AF2B2C;
    case 654u: goto L_08AF2B30;
    case 655u: goto L_08AF2B38;
    case 656u: goto L_08AF2B5C;
    case 657u: goto L_08AF2B84;
    case 658u: goto L_08AF2BA4;
    case 659u: goto L_08AF2BAC;
    case 660u: goto L_08AF2BBC;
    case 661u: goto L_08AF2BD0;
    case 662u: goto L_08AF2BF8;
    case 663u: goto L_08AF2C04;
    case 664u: goto L_08AF2C0C;
    case 665u: goto L_08AF2C20;
    case 666u: goto L_08AF2C38;
    case 667u: goto L_08AF2C60;
    case 668u: goto L_08AF2C6C;
    case 669u: goto L_08AF2C74;
    case 670u: goto L_08AF2C88;
    case 671u: goto L_08AF2CA0;
    case 672u: goto L_08AF2CC8;
    case 673u: goto L_08AF2CD4;
    case 674u: goto L_08AF2CDC;
    case 675u: goto L_08AF2CF0;
    case 676u: goto L_08AF2D08;
    case 677u: goto L_08AF2D30;
    case 678u: goto L_08AF2D3C;
    case 679u: goto L_08AF2D44;
    case 680u: goto L_08AF2D58;
    case 681u: goto L_08AF2D70;
    case 682u: goto L_08AF2D98;
    case 683u: goto L_08AF2DA4;
    case 684u: goto L_08AF2DAC;
    case 685u: goto L_08AF2DC0;
    case 686u: goto L_08AF2DD8;
    case 687u: goto L_08AF2E00;
    case 688u: goto L_08AF2E0C;
    case 689u: goto L_08AF2E14;
    case 690u: goto L_08AF2E28;
    case 691u: goto L_08AF2E40;
    case 692u: goto L_08AF2E68;
    case 693u: goto L_08AF2E74;
    case 694u: goto L_08AF2E7C;
    case 695u: goto L_08AF2E90;
    case 696u: goto L_08AF2EA8;
    case 697u: goto L_08AF2ED0;
    case 698u: goto L_08AF2EDC;
    case 699u: goto L_08AF2EE4;
    case 700u: goto L_08AF2EF8;
    case 701u: goto L_08AF2F10;
    case 702u: goto L_08AF2F38;
    case 703u: goto L_08AF2F44;
    case 704u: goto L_08AF2F4C;
    case 705u: goto L_08AF2F60;
    case 706u: goto L_08AF2F78;
    case 707u: goto L_08AF2FB0;
    case 708u: goto L_08AF2FD4;
    case 709u: goto L_08AF2FDC;
    case 710u: goto L_08AF2FEC;
    case 711u: goto L_08AF2FF8;
    case 712u: goto L_08AF3020;
    case 713u: goto L_08AF3038;
    case 714u: goto L_08AF3040;
    case 715u: goto L_08AF3044;
    case 716u: goto L_08AF304C;
    case 717u: goto L_08AF3070;
    case 718u: goto L_08AF3098;
    case 719u: goto L_08AF30CC;
    case 720u: goto L_08AF30E0;
    case 721u: goto L_08AF30E8;
    case 722u: goto L_08AF3108;
    case 723u: goto L_08AF312C;
    case 724u: goto L_08AF3158;
    case 725u: goto L_08AF3164;
    case 726u: goto L_08AF316C;
    case 727u: goto L_08AF3180;
    case 728u: goto L_08AF319C;
    case 729u: goto L_08AF31BC;
    case 730u: goto L_08AF31C4;
    case 731u: goto L_08AF31D4;
    case 732u: goto L_08AF31E8;
    case 733u: goto L_08AF3208;
    case 734u: goto L_08AF3210;
    case 735u: goto L_08AF3220;
    case 736u: goto L_08AF3234;
    case 737u: goto L_08AF325C;
    case 738u: goto L_08AF3268;
    case 739u: goto L_08AF3270;
    case 740u: goto L_08AF3284;
    case 741u: goto L_08AF329C;
    case 742u: goto L_08AF32C4;
    case 743u: goto L_08AF32D0;
    case 744u: goto L_08AF32D8;
    case 745u: goto L_08AF32EC;
    case 746u: goto L_08AF3304;
    case 747u: goto L_08AF332C;
    case 748u: goto L_08AF3338;
    case 749u: goto L_08AF3340;
    case 750u: goto L_08AF3354;
    case 751u: goto L_08AF336C;
    case 752u: goto L_08AF33A0;
    case 753u: goto L_08AF33B4;
    case 754u: goto L_08AF33BC;
    case 755u: goto L_08AF33DC;
    case 756u: goto L_08AF3400;
    case 757u: goto L_08AF3428;
    case 758u: goto L_08AF3430;
    case 759u: goto L_08AF3458;
    case 760u: goto L_08AF3470;
    case 761u: goto L_08AF34A4;
    case 762u: goto L_08AF34B8;
    case 763u: goto L_08AF34C0;
    case 764u: goto L_08AF34E0;
    case 765u: goto L_08AF3504;
    case 766u: goto L_08AF3524;
    case 767u: goto L_08AF352C;
    case 768u: goto L_08AF353C;
    case 769u: goto L_08AF3550;
    case 770u: goto L_08AF3584;
    case 771u: goto L_08AF35A4;
    case 772u: goto L_08AF35BC;
    case 773u: goto L_08AF35C8;
    case 774u: goto L_08AF35CC;
    case 775u: goto L_08AF35E4;
    case 776u: goto L_08AF35EC;
    case 777u: goto L_08AF35F4;
    case 778u: goto L_08AF35FC;
    case 779u: goto L_08AF3604;
    case 780u: goto L_08AF3608;
    case 781u: goto L_08AF3610;
    case 782u: goto L_08AF3638;
    case 783u: goto L_08AF3640;
    case 784u: goto L_08AF3660;
    case 785u: goto L_08AF3680;
    case 786u: goto L_08AF3688;
    case 787u: goto L_08AF3694;
    case 788u: goto L_08AF36A8;
    case 789u: goto L_08AF36D8;
    case 790u: goto L_08AF36E4;
    case 791u: goto L_08AF36EC;
    case 792u: goto L_08AF36FC;
    case 793u: goto L_08AF3720;
    case 794u: goto L_08AF3728;
    case 795u: goto L_08AF3748;
    case 796u: goto L_08AF3754;
    case 797u: goto L_08AF376C;
    case 798u: goto L_08AF3770;
    case 799u: goto L_08AF378C;
    case 800u: goto L_08AF37B4;
    case 801u: goto L_08AF37C0;
    case 802u: goto L_08AF37C8;
    case 803u: goto L_08AF37D8;
    case 804u: goto L_08AF37F0;
    case 805u: goto L_08AF3810;
    case 806u: goto L_08AF381C;
    case 807u: goto L_08AF3824;
    case 808u: goto L_08AF3830;
    case 809u: goto L_08AF3844;
    case 810u: goto L_08AF3880;
    case 811u: goto L_08AF3894;
    case 812u: goto L_08AF38B0;
    case 813u: goto L_08AF38CC;
    case 814u: goto L_08AF38D4;
    case 815u: goto L_08AF38F4;
    case 816u: goto L_08AF3900;
    case 817u: goto L_08AF3918;
    case 818u: goto L_08AF391C;
    case 819u: goto L_08AF3940;
    case 820u: goto L_08AF3970;
    case 821u: goto L_08AF3980;
    case 822u: goto L_08AF399C;
    case 823u: goto L_08AF39A4;
    case 824u: goto L_08AF39C4;
    case 825u: goto L_08AF39D0;
    case 826u: goto L_08AF39E8;
    case 827u: goto L_08AF39EC;
    case 828u: goto L_08AF3A08;
    case 829u: goto L_08AF3A28;
    case 830u: goto L_08AF3A30;
    case 831u: goto L_08AF3A3C;
    case 832u: goto L_08AF3A50;
    case 833u: goto L_08AF3A88;
    case 834u: goto L_08AF3A90;
    case 835u: goto L_08AF3AC0;
    case 836u: goto L_08AF3AD0;
    case 837u: goto L_08AF3AF0;
    case 838u: goto L_08AF3AF8;
    case 839u: goto L_08AF3B00;
    case 840u: goto L_08AF3B08;
    case 841u: goto L_08AF3B18;
    case 842u: goto L_08AF3B3C;
    case 843u: goto L_08AF3B44;
    case 844u: goto L_08AF3B64;
    case 845u: goto L_08AF3B70;
    case 846u: goto L_08AF3B88;
    case 847u: goto L_08AF3B8C;
    case 848u: goto L_08AF3BB4;
    case 849u: goto L_08AF3BC4;
    case 850u: goto L_08AF3BD4;
    case 851u: goto L_08AF3BE4;
    case 852u: goto L_08AF3BF4;
    case 853u: goto L_08AF3C04;
    case 854u: goto L_08AF3C14;
    case 855u: goto L_08AF3C24;
    case 856u: goto L_08AF3C34;
    case 857u: goto L_08AF3C64;
    case 858u: goto L_08AF3C70;
    case 859u: goto L_08AF3C78;
    case 860u: goto L_08AF3C90;
    case 861u: goto L_08AF3C98;
    case 862u: goto L_08AF3CA0;
    case 863u: goto L_08AF3CA4;
    case 864u: goto L_08AF3CC0;
    case 865u: goto L_08AF3CC8;
    case 866u: goto L_08AF3CE8;
    case 867u: goto L_08AF3CF4;
    case 868u: goto L_08AF3D0C;
    case 869u: goto L_08AF3D10;
    case 870u: goto L_08AF3D2C;
    case 871u: goto L_08AF3D5C;
    case 872u: goto L_08AF3D64;
    case 873u: goto L_08AF3D94;
    case 874u: goto L_08AF3DB0;
    case 875u: goto L_08AF3DD8;
    case 876u: goto L_08AF3DE0;
    case 877u: goto L_08AF3DEC;
    case 878u: goto L_08AF3E08;
    case 879u: goto L_08AF3E10;
    case 880u: goto L_08AF3E30;
    case 881u: goto L_08AF3E3C;
    case 882u: goto L_08AF3E54;
    case 883u: goto L_08AF3E58;
    case 884u: goto L_08AF3E70;
    case 885u: goto L_08AF3E98;
    case 886u: goto L_08AF3EA0;
    case 887u: goto L_08AF3EC0;
    case 888u: goto L_08AF3ED8;
    case 889u: goto L_08AF3F00;
    case 890u: goto L_08AF3F08;
    case 891u: goto L_08AF3F28;
    case 892u: goto L_08AF3F40;
    case 893u: goto L_08AF3F50;
    case 894u: goto L_08AF3F68;
    case 895u: goto L_08AF3F90;
    case 896u: goto L_08AF3FB0;
    case 897u: goto L_08AF3FBC;
    case 898u: goto L_08AF3FD4;
    case 899u: goto L_08AF3FDC;
    case 900u: goto L_08AF3FF4;
    case 901u: goto L_08AF3FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AF0000:
    ctx.gpr[31] = (0x08AF0008u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 411u, 0x08ABA17Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0008u) goto L_08AF0008;
    return;
L_08AF0008:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF002C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0080;
      }
      goto L_08AF0058;
    }
L_08AF0058:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0064u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0064u) goto L_08AF0064;
    return;
L_08AF0064:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF007C;
      }
      goto L_08AF0070;
    }
L_08AF0070:
    ctx.gpr[31] = (0x08AF0078u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0078u) goto L_08AF0078;
    return;
L_08AF0078:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF007C;
L_08AF007C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0080;
L_08AF0080:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF0098u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0098u) goto L_08AF0098;
    return;
L_08AF0098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF00AC;
    }
    goto L_08AF00A4;
L_08AF00A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF00B0;
      }
      goto L_08AF00AC;
    }
L_08AF00AC:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF00B0;
L_08AF00B0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF00BCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF00BCu) goto L_08AF00BC;
    return;
L_08AF00BC:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF00DCu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF00DCu) goto L_08AF00DC;
    return;
L_08AF00DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF010Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 417u, 0x08ABA2BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF010Cu) goto L_08AF010C;
    return;
L_08AF010C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0130:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0184;
      }
      goto L_08AF015C;
    }
L_08AF015C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0168u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0168u) goto L_08AF0168;
    return;
L_08AF0168:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0180;
      }
      goto L_08AF0174;
    }
L_08AF0174:
    ctx.gpr[31] = (0x08AF017Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF017Cu) goto L_08AF017C;
    return;
L_08AF017C:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF0180;
L_08AF0180:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0184;
L_08AF0184:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF019Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF019Cu) goto L_08AF019C;
    return;
L_08AF019C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF01B0;
    }
    goto L_08AF01A8;
L_08AF01A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF01B4;
      }
      goto L_08AF01B0;
    }
L_08AF01B0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF01B4;
L_08AF01B4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF01C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF01C0u) goto L_08AF01C0;
    return;
L_08AF01C0:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF01E0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF01E0u) goto L_08AF01E0;
    return;
L_08AF01E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF0210u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 400u, 0x08ABA008u>(ctx, &aot_mem) && ctx.pc == 0x08AF0210u) goto L_08AF0210;
    return;
L_08AF0210:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0288;
      }
      goto L_08AF0260;
    }
L_08AF0260:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF026Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF026Cu) goto L_08AF026C;
    return;
L_08AF026C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0284;
      }
      goto L_08AF0278;
    }
L_08AF0278:
    ctx.gpr[31] = (0x08AF0280u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0280u) goto L_08AF0280;
    return;
L_08AF0280:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF0284;
L_08AF0284:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0288;
L_08AF0288:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF02A0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF02A0u) goto L_08AF02A0;
    return;
L_08AF02A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF02B4;
    }
    goto L_08AF02AC;
L_08AF02AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF02B8;
      }
      goto L_08AF02B4;
    }
L_08AF02B4:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF02B8;
L_08AF02B8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF02C4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF02C4u) goto L_08AF02C4;
    return;
L_08AF02C4:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF02E4u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF02E4u) goto L_08AF02E4;
    return;
L_08AF02E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF031Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 411u, 0x08ABA17Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF031Cu) goto L_08AF031C;
    return;
L_08AF031C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0340:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0394;
      }
      goto L_08AF036C;
    }
L_08AF036C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0378u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0378u) goto L_08AF0378;
    return;
L_08AF0378:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0390;
      }
      goto L_08AF0384;
    }
L_08AF0384:
    ctx.gpr[31] = (0x08AF038Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF038Cu) goto L_08AF038C;
    return;
L_08AF038C:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF0390;
L_08AF0390:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0394;
L_08AF0394:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF03ACu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF03ACu) goto L_08AF03AC;
    return;
L_08AF03AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF03C0;
    }
    goto L_08AF03B8;
L_08AF03B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF03C4;
      }
      goto L_08AF03C0;
    }
L_08AF03C0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF03C4;
L_08AF03C4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF03D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF03D0u) goto L_08AF03D0;
    return;
L_08AF03D0:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[31] = (0x08AF03F0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF03F0u) goto L_08AF03F0;
    return;
L_08AF03F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF0420u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 400u, 0x08ABA008u>(ctx, &aot_mem) && ctx.pc == 0x08AF0420u) goto L_08AF0420;
    return;
L_08AF0420:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0444:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0498;
      }
      goto L_08AF0470;
    }
L_08AF0470:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF047Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF047Cu) goto L_08AF047C;
    return;
L_08AF047C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0494;
      }
      goto L_08AF0488;
    }
L_08AF0488:
    ctx.gpr[31] = (0x08AF0490u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0490u) goto L_08AF0490;
    return;
L_08AF0490:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF0494;
L_08AF0494:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0498;
L_08AF0498:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF04B0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF04B0u) goto L_08AF04B0;
    return;
L_08AF04B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF04C4;
    }
    goto L_08AF04BC;
L_08AF04BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF04C8;
      }
      goto L_08AF04C4;
    }
L_08AF04C4:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF04C8;
L_08AF04C8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF04D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF04D4u) goto L_08AF04D4;
    return;
L_08AF04D4:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08AF04F4u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF04F4u) goto L_08AF04F4;
    return;
L_08AF04F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF0524u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 400u, 0x08ABA008u>(ctx, &aot_mem) && ctx.pc == 0x08AF0524u) goto L_08AF0524;
    return;
L_08AF0524:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0548:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0588u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0588u) goto L_08AF0588;
    return;
L_08AF0588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF05C0;
      }
      goto L_08AF0594;
    }
L_08AF0594:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AF05A0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF05A0u) goto L_08AF05A0;
    return;
L_08AF05A0:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF05B8;
      }
      goto L_08AF05AC;
    }
L_08AF05AC:
    ctx.gpr[31] = (0x08AF05B4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF05B4u) goto L_08AF05B4;
    return;
L_08AF05B4:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08AF05B8;
L_08AF05B8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF05C0;
L_08AF05C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF05D4u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF05D4u) goto L_08AF05D4;
    return;
L_08AF05D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF05E8;
    }
    goto L_08AF05E0;
L_08AF05E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF05EC;
      }
      goto L_08AF05E8;
    }
L_08AF05E8:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF05EC;
L_08AF05EC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF05F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF05F8u) goto L_08AF05F8;
    return;
L_08AF05F8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF0660;
      }
      goto L_08AF0608;
    }
L_08AF0608:
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[18] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-33));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0668;
      }
      goto L_08AF0658;
    }
L_08AF0658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0678;
      }
      goto L_08AF0660;
    }
L_08AF0660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0718;
      }
      goto L_08AF0668;
    }
L_08AF0668:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF0668;
      }
      goto L_08AF0678;
    }
L_08AF0678:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0690;
      }
      goto L_08AF0684;
    }
L_08AF0684:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(126), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (0u | 63u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    goto L_08AF0690;
L_08AF0690:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] << 6u);
      if (branch_taken) {
          goto L_08AF06D0;
      }
      goto L_08AF06A0;
    }
L_08AF06A0:
    ctx.gpr[8] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[18]);
    goto L_08AF06B4;
L_08AF06B4:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF06B4;
      }
      goto L_08AF06D0;
    }
L_08AF06D0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
      if (branch_taken) {
          goto L_08AF070C;
      }
      goto L_08AF06DC;
    }
L_08AF06DC:
    ctx.gpr[7] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
    goto L_08AF06F8;
L_08AF06F8:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF06F8;
      }
      goto L_08AF070C;
    }
L_08AF070C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8018), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    goto L_08AF0718;
L_08AF0718:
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
L_08AF073C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0764u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0764u) goto L_08AF0764;
    return;
L_08AF0764:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF07B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF07D8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF07D8u) goto L_08AF07D8;
    return;
L_08AF07D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[31] = (0x08AF0800u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0800u) goto L_08AF0800;
    return;
L_08AF0800:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[6] = (ctx.gpr[5] << 6u);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(6)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(7)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF087C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF089Cu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF089Cu) goto L_08AF089C;
    return;
L_08AF089C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
      if (branch_taken) {
          goto L_08AF08D8;
      }
      goto L_08AF08CC;
    }
L_08AF08CC:
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF08E4;
      }
      goto L_08AF08D8;
    }
L_08AF08D8:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF08E4;
L_08AF08E4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF08F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0918u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0918u) goto L_08AF0918;
    return;
L_08AF0918:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
      if (branch_taken) {
          goto L_08AF0954;
      }
      goto L_08AF0948;
    }
L_08AF0948:
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF0960;
      }
      goto L_08AF0954;
    }
L_08AF0954:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF0960;
L_08AF0960:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF0974:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0994u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0994u) goto L_08AF0994;
    return;
L_08AF0994:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (17392u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08AF09D8;
      }
      goto L_08AF09D4;
    }
L_08AF09D4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AF09D8;
L_08AF09D8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF09EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0A0Cu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0A0Cu) goto L_08AF0A0C;
    return;
L_08AF0A0C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
      if (branch_taken) {
          goto L_08AF0A48;
      }
      goto L_08AF0A3C;
    }
L_08AF0A3C:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF0A54;
      }
      goto L_08AF0A48;
    }
L_08AF0A48:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF0A54;
L_08AF0A54:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF0A68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0A88u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0A88u) goto L_08AF0A88;
    return;
L_08AF0A88:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
      if (branch_taken) {
          goto L_08AF0AC4;
      }
      goto L_08AF0AB8;
    }
L_08AF0AB8:
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF0AD0;
      }
      goto L_08AF0AC4;
    }
L_08AF0AC4:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF0AD0;
L_08AF0AD0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF0AE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0B38;
      }
      goto L_08AF0B10;
    }
L_08AF0B10:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0B1Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0B1Cu) goto L_08AF0B1C;
    return;
L_08AF0B1C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0B34;
      }
      goto L_08AF0B28;
    }
L_08AF0B28:
    ctx.gpr[31] = (0x08AF0B30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0B30u) goto L_08AF0B30;
    return;
L_08AF0B30:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF0B34;
L_08AF0B34:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0B38;
L_08AF0B38:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF0B50u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0B50u) goto L_08AF0B50;
    return;
L_08AF0B50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF0B64;
    }
    goto L_08AF0B5C;
L_08AF0B5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0B68;
      }
      goto L_08AF0B64;
    }
L_08AF0B64:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF0B68;
L_08AF0B68:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF0B74u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF0B74u) goto L_08AF0B74;
    return;
L_08AF0B74:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF0B94u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0B94u) goto L_08AF0B94;
    return;
L_08AF0B94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF0BC8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 426u, 0x08ABA498u>(ctx, &aot_mem) && ctx.pc == 0x08AF0BC8u) goto L_08AF0BC8;
    return;
L_08AF0BC8:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0BEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0C40;
      }
      goto L_08AF0C18;
    }
L_08AF0C18:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0C24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0C24u) goto L_08AF0C24;
    return;
L_08AF0C24:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0C3C;
      }
      goto L_08AF0C30;
    }
L_08AF0C30:
    ctx.gpr[31] = (0x08AF0C38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0C38u) goto L_08AF0C38;
    return;
L_08AF0C38:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF0C3C;
L_08AF0C3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF0C40;
L_08AF0C40:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF0C58u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0C58u) goto L_08AF0C58;
    return;
L_08AF0C58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF0C6C;
    }
    goto L_08AF0C64;
L_08AF0C64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0C70;
      }
      goto L_08AF0C6C;
    }
L_08AF0C6C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF0C70;
L_08AF0C70:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF0C7Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF0C7Cu) goto L_08AF0C7C;
    return;
L_08AF0C7C:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AF0C9Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0C9Cu) goto L_08AF0C9C;
    return;
L_08AF0C9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF0CD0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 426u, 0x08ABA498u>(ctx, &aot_mem) && ctx.pc == 0x08AF0CD0u) goto L_08AF0CD0;
    return;
L_08AF0CD0:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0CF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0D4C;
      }
      goto L_08AF0D24;
    }
L_08AF0D24:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0D30u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0D30u) goto L_08AF0D30;
    return;
L_08AF0D30:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0D48;
      }
      goto L_08AF0D3C;
    }
L_08AF0D3C:
    ctx.gpr[31] = (0x08AF0D44u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0D44u) goto L_08AF0D44;
    return;
L_08AF0D44:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    goto L_08AF0D48;
L_08AF0D48:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF0D4C;
L_08AF0D4C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF0D60u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0D60u) goto L_08AF0D60;
    return;
L_08AF0D60:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF0D74;
    }
    goto L_08AF0D6C;
L_08AF0D6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0D78;
      }
      goto L_08AF0D74;
    }
L_08AF0D74:
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08AF0D78;
L_08AF0D78:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF0D84u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF0D84u) goto L_08AF0D84;
    return;
L_08AF0D84:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF0DB8;
      }
      goto L_08AF0D90;
    }
L_08AF0D90:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0D9Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0D9Cu) goto L_08AF0D9C;
    return;
L_08AF0D9C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0DB4;
      }
      goto L_08AF0DA8;
    }
L_08AF0DA8:
    ctx.gpr[31] = (0x08AF0DB0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0DB0u) goto L_08AF0DB0;
    return;
L_08AF0DB0:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    goto L_08AF0DB4;
L_08AF0DB4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF0DB8;
L_08AF0DB8:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF0DCCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0DCCu) goto L_08AF0DCC;
    return;
L_08AF0DCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF0DE0;
    }
    goto L_08AF0DD8;
L_08AF0DD8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0DE4;
      }
      goto L_08AF0DE0;
    }
L_08AF0DE0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF0DE4;
L_08AF0DE4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF0DF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF0DF0u) goto L_08AF0DF0;
    return;
L_08AF0DF0:
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(30664));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF0E10u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0E10u) goto L_08AF0E10;
    return;
L_08AF0E10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[31] = (0x08AF0E28u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 448u, 0x08ABA718u>(ctx, &aot_mem) && ctx.pc == 0x08AF0E28u) goto L_08AF0E28;
    return;
L_08AF0E28:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF0E50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0E98;
      }
      goto L_08AF0E70;
    }
L_08AF0E70:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0E7Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0E7Cu) goto L_08AF0E7C;
    return;
L_08AF0E7C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0E94;
      }
      goto L_08AF0E88;
    }
L_08AF0E88:
    ctx.gpr[31] = (0x08AF0E90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0E90u) goto L_08AF0E90;
    return;
L_08AF0E90:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF0E94;
L_08AF0E94:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AF0E98;
L_08AF0E98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF0EB0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0EB0u) goto L_08AF0EB0;
    return;
L_08AF0EB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF0EC4;
    }
    goto L_08AF0EBC;
L_08AF0EBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0EC8;
      }
      goto L_08AF0EC4;
    }
L_08AF0EC4:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF0EC8;
L_08AF0EC8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF0ED4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF0ED4u) goto L_08AF0ED4;
    return;
L_08AF0ED4:
    ctx.gpr[31] = (0x08AF0EDCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 454u, 0x08ABA7E4u>(ctx, &aot_mem) && ctx.pc == 0x08AF0EDCu) goto L_08AF0EDC;
    return;
L_08AF0EDC:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0EF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF0F40;
      }
      goto L_08AF0F18;
    }
L_08AF0F18:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0F24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0F24u) goto L_08AF0F24;
    return;
L_08AF0F24:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0F3C;
      }
      goto L_08AF0F30;
    }
L_08AF0F30:
    ctx.gpr[31] = (0x08AF0F38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF0F38u) goto L_08AF0F38;
    return;
L_08AF0F38:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF0F3C;
L_08AF0F3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AF0F40;
L_08AF0F40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF0F58u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0F58u) goto L_08AF0F58;
    return;
L_08AF0F58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF0F6C;
    }
    goto L_08AF0F64;
L_08AF0F64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0F70;
      }
      goto L_08AF0F6C;
    }
L_08AF0F6C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF0F70;
L_08AF0F70:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF0F7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF0F7Cu) goto L_08AF0F7C;
    return;
L_08AF0F7C:
    ctx.gpr[31] = (0x08AF0F84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 485u, 0x08ABAA98u>(ctx, &aot_mem) && ctx.pc == 0x08AF0F84u) goto L_08AF0F84;
    return;
L_08AF0F84:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF0FA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF0FC0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0FC0u) goto L_08AF0FC0;
    return;
L_08AF0FC0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
      if (branch_taken) {
          goto L_08AF0FFC;
      }
      goto L_08AF0FF0;
    }
L_08AF0FF0:
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF1008;
      }
      goto L_08AF0FFC;
    }
L_08AF0FFC:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF1008;
L_08AF1008:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF101C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF1064;
      }
      goto L_08AF103C;
    }
L_08AF103C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1048u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1048u) goto L_08AF1048;
    return;
L_08AF1048:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1060;
      }
      goto L_08AF1054;
    }
L_08AF1054:
    ctx.gpr[31] = (0x08AF105Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF105Cu) goto L_08AF105C;
    return;
L_08AF105C:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF1060;
L_08AF1060:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AF1064;
L_08AF1064:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF107Cu);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF107Cu) goto L_08AF107C;
    return;
L_08AF107C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1090;
    }
    goto L_08AF1088;
L_08AF1088:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1094;
      }
      goto L_08AF1090;
    }
L_08AF1090:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1094;
L_08AF1094:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF10A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF10A0u) goto L_08AF10A0;
    return;
L_08AF10A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF10B4;
      }
      goto L_08AF10AC;
    }
L_08AF10AC:
    ctx.gpr[31] = (0x08AF10B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF10B4u) goto L_08AF10B4;
    return;
L_08AF10B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF10CCu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF10CCu) goto L_08AF10CC;
    return;
L_08AF10CC:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF10E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1108;
      }
      goto L_08AF10FC;
    }
L_08AF10FC:
    ctx.gpr[31] = (0x08AF1104u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1104u) goto L_08AF1104;
    return;
L_08AF1104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF1108;
L_08AF1108:
    ctx.gpr[31] = (0x08AF1110u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 695u, 0x089BB538u>(ctx, &aot_mem) && ctx.pc == 0x08AF1110u) goto L_08AF1110;
    return;
L_08AF1110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF112C;
      }
      goto L_08AF111C;
    }
L_08AF111C:
    ctx.gpr[31] = (0x08AF1124u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1124u) goto L_08AF1124;
    return;
L_08AF1124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AF112C;
L_08AF112C:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF113Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF113Cu) goto L_08AF113C;
    return;
L_08AF113C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF114C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF115Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 287u, 0x08AB9728u>(ctx, &aot_mem) && ctx.pc == 0x08AF115Cu) goto L_08AF115C;
    return;
L_08AF115C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1170;
      }
      goto L_08AF1168;
    }
L_08AF1168:
    ctx.gpr[31] = (0x08AF1170u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1170u) goto L_08AF1170;
    return;
L_08AF1170:
    ctx.gpr[31] = (0x08AF1178u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 495u, 0x089BA994u>(ctx, &aot_mem) && ctx.pc == 0x08AF1178u) goto L_08AF1178;
    return;
L_08AF1178:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1188:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF11A8u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF11A8u) goto L_08AF11A8;
    return;
L_08AF11A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF11C0;
      }
      goto L_08AF11B4;
    }
L_08AF11B4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8020), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF11C8;
      }
      goto L_08AF11C0;
    }
L_08AF11C0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8020), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF11C8;
L_08AF11C8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF11DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF1220u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1220u) goto L_08AF1220;
    return;
L_08AF1220:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[22] = (2240u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-32512));
      if (branch_taken) {
          goto L_08AF1258;
      }
      goto L_08AF1230;
    }
L_08AF1230:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AF123Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF123Cu) goto L_08AF123C;
    return;
L_08AF123C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1254;
      }
      goto L_08AF1248;
    }
L_08AF1248:
    ctx.gpr[31] = (0x08AF1250u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1250u) goto L_08AF1250;
    return;
L_08AF1250:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08AF1254;
L_08AF1254:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    goto L_08AF1258;
L_08AF1258:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1270u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1270u) goto L_08AF1270;
    return;
L_08AF1270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1284;
    }
    goto L_08AF127C;
L_08AF127C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1288;
      }
      goto L_08AF1284;
    }
L_08AF1284:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1288;
L_08AF1288:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1294u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1294u) goto L_08AF1294;
    return;
L_08AF1294:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-33));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF12E8u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF12E8u) goto L_08AF12E8;
    return;
L_08AF12E8:
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1300;
      }
      goto L_08AF12F8;
    }
L_08AF12F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1350;
      }
      goto L_08AF1300;
    }
L_08AF1300:
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
    ctx.gpr[5] = (ctx.gpr[16] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(38));
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF1340u);
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 564u, 0x08ABB0B8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1340u) goto L_08AF1340;
    return;
L_08AF1340:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8018), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AF1350;
L_08AF1350:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1378:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF13BCu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF13BCu) goto L_08AF13BC;
    return;
L_08AF13BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[22] = (2240u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-32512));
      if (branch_taken) {
          goto L_08AF13F4;
      }
      goto L_08AF13CC;
    }
L_08AF13CC:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AF13D8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF13D8u) goto L_08AF13D8;
    return;
L_08AF13D8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF13F0;
      }
      goto L_08AF13E4;
    }
L_08AF13E4:
    ctx.gpr[31] = (0x08AF13ECu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF13ECu) goto L_08AF13EC;
    return;
L_08AF13EC:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08AF13F0;
L_08AF13F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    goto L_08AF13F4;
L_08AF13F4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF140Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF140Cu) goto L_08AF140C;
    return;
L_08AF140C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1420;
    }
    goto L_08AF1418;
L_08AF1418:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1424;
      }
      goto L_08AF1420;
    }
L_08AF1420:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1424;
L_08AF1424:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1430u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1430u) goto L_08AF1430;
    return;
L_08AF1430:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-33));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF1484u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1484u) goto L_08AF1484;
    return;
L_08AF1484:
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF149C;
      }
      goto L_08AF1494;
    }
L_08AF1494:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF14EC;
      }
      goto L_08AF149C;
    }
L_08AF149C:
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
    ctx.gpr[6] = (ctx.gpr[16] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(38));
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF14DCu);
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 564u, 0x08ABB0B8u>(ctx, &aot_mem) && ctx.pc == 0x08AF14DCu) goto L_08AF14DC;
    return;
L_08AF14DC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8018), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AF14EC;
L_08AF14EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1514:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF155C;
      }
      goto L_08AF1534;
    }
L_08AF1534:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1540u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1540u) goto L_08AF1540;
    return;
L_08AF1540:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1558;
      }
      goto L_08AF154C;
    }
L_08AF154C:
    ctx.gpr[31] = (0x08AF1554u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1554u) goto L_08AF1554;
    return;
L_08AF1554:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF1558;
L_08AF1558:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AF155C;
L_08AF155C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF1574u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1574u) goto L_08AF1574;
    return;
L_08AF1574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1588;
    }
    goto L_08AF1580;
L_08AF1580:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF158C;
      }
      goto L_08AF1588;
    }
L_08AF1588:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF158C;
L_08AF158C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1598u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1598u) goto L_08AF1598;
    return;
L_08AF1598:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF15B0;
      }
      goto L_08AF15A4;
    }
L_08AF15A4:
    ctx.gpr[31] = (0x08AF15ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF15ACu) goto L_08AF15AC;
    return;
L_08AF15AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF15B0;
L_08AF15B0:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AF15C4u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF15C4u) goto L_08AF15C4;
    return;
L_08AF15C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF15DC;
      }
      goto L_08AF15D0;
    }
L_08AF15D0:
    ctx.gpr[31] = (0x08AF15D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF15D8u) goto L_08AF15D8;
    return;
L_08AF15D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF15DC;
L_08AF15DC:
    ctx.gpr[31] = (0x08AF15E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 576u, 0x089BADB0u>(ctx, &aot_mem) && ctx.pc == 0x08AF15E4u) goto L_08AF15E4;
    return;
L_08AF15E4:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AF161C;
      }
      goto L_08AF15EC;
    }
L_08AF15EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1604;
      }
      goto L_08AF15F8;
    }
L_08AF15F8:
    ctx.gpr[31] = (0x08AF1600u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1600u) goto L_08AF1600;
    return;
L_08AF1600:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF1604;
L_08AF1604:
    ctx.gpr[31] = (0x08AF160Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 695u, 0x089BB538u>(ctx, &aot_mem) && ctx.pc == 0x08AF160Cu) goto L_08AF160C;
    return;
L_08AF160C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 180u);
    ctx.gpr[31] = (0x08AF161Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08AF161Cu) goto L_08AF161C;
    return;
L_08AF161C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1638:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF1648u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 290u, 0x08AB976Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1648u) goto L_08AF1648;
    return;
L_08AF1648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08AF1660;
    }
    goto L_08AF1654;
L_08AF1654:
    ctx.gpr[31] = (0x08AF165Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF165Cu) goto L_08AF165C;
    return;
L_08AF165C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF1660;
L_08AF1660:
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AF166Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 488u, 0x089BA93Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF166Cu) goto L_08AF166C;
    return;
L_08AF166C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17340)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17336), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1684:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF16B4;
      }
      goto L_08AF16A8;
    }
L_08AF16A8:
    ctx.gpr[31] = (0x08AF16B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF16B0u) goto L_08AF16B0;
    return;
L_08AF16B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF16B4;
L_08AF16B4:
    ctx.gpr[31] = (0x08AF16BCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 637u, 0x089BB1E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF16BCu) goto L_08AF16BC;
    return;
L_08AF16BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF16F4;
      }
      goto L_08AF16C8;
    }
L_08AF16C8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF16D4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF16D4u) goto L_08AF16D4;
    return;
L_08AF16D4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF16EC;
      }
      goto L_08AF16E0;
    }
L_08AF16E0:
    ctx.gpr[31] = (0x08AF16E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF16E8u) goto L_08AF16E8;
    return;
L_08AF16E8:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF16EC;
L_08AF16EC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF16F4;
L_08AF16F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF1708u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1708u) goto L_08AF1708;
    return;
L_08AF1708:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF171C;
    }
    goto L_08AF1714;
L_08AF1714:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1720;
      }
      goto L_08AF171C;
    }
L_08AF171C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1720;
L_08AF1720:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF172Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF172Cu) goto L_08AF172C;
    return;
L_08AF172C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF1744;
      }
      goto L_08AF1738;
    }
L_08AF1738:
    ctx.gpr[31] = (0x08AF1740u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1740u) goto L_08AF1740;
    return;
L_08AF1740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF1744;
L_08AF1744:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1758u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF1758u) goto L_08AF1758;
    return;
L_08AF1758:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1774:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF17A4;
      }
      goto L_08AF1798;
    }
L_08AF1798:
    ctx.gpr[31] = (0x08AF17A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF17A0u) goto L_08AF17A0;
    return;
L_08AF17A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF17A4;
L_08AF17A4:
    ctx.gpr[31] = (0x08AF17ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 637u, 0x089BB1E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF17ACu) goto L_08AF17AC;
    return;
L_08AF17AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF17E4;
      }
      goto L_08AF17B8;
    }
L_08AF17B8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF17C4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF17C4u) goto L_08AF17C4;
    return;
L_08AF17C4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF17DC;
      }
      goto L_08AF17D0;
    }
L_08AF17D0:
    ctx.gpr[31] = (0x08AF17D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF17D8u) goto L_08AF17D8;
    return;
L_08AF17D8:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF17DC;
L_08AF17DC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF17E4;
L_08AF17E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF17F8u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF17F8u) goto L_08AF17F8;
    return;
L_08AF17F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF180C;
    }
    goto L_08AF1804;
L_08AF1804:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1810;
      }
      goto L_08AF180C;
    }
L_08AF180C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1810;
L_08AF1810:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF181Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF181Cu) goto L_08AF181C;
    return;
L_08AF181C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF1834;
      }
      goto L_08AF1828;
    }
L_08AF1828:
    ctx.gpr[31] = (0x08AF1830u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1830u) goto L_08AF1830;
    return;
L_08AF1830:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF1834;
L_08AF1834:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1848u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF1848u) goto L_08AF1848;
    return;
L_08AF1848:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1864:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[20] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF18C4;
      }
      goto L_08AF189C;
    }
L_08AF189C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF18A8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF18A8u) goto L_08AF18A8;
    return;
L_08AF18A8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF18C0;
      }
      goto L_08AF18B4;
    }
L_08AF18B4:
    ctx.gpr[31] = (0x08AF18BCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF18BCu) goto L_08AF18BC;
    return;
L_08AF18BC:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AF18C0;
L_08AF18C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF18C4;
L_08AF18C4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF18DCu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF18DCu) goto L_08AF18DC;
    return;
L_08AF18DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF18F0;
    }
    goto L_08AF18E8;
L_08AF18E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF18F4;
      }
      goto L_08AF18F0;
    }
L_08AF18F0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF18F4;
L_08AF18F4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1900u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1900u) goto L_08AF1900;
    return;
L_08AF1900:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF1918u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1918u) goto L_08AF1918;
    return;
L_08AF1918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF192C;
      }
      goto L_08AF1924;
    }
L_08AF1924:
    ctx.gpr[31] = (0x08AF192Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AF192Cu) goto L_08AF192C;
    return;
L_08AF192C:
    ctx.gpr[31] = (0x08AF1934u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 700u, 0x089C70FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF1934u) goto L_08AF1934;
    return;
L_08AF1934:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1960;
      }
      goto L_08AF193C;
    }
L_08AF193C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1958u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 265u, 0x08AB93FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF1958u) goto L_08AF1958;
    return;
L_08AF1958:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1984;
      }
      goto L_08AF1960;
    }
L_08AF1960:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF1984u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x08AF1984u) goto L_08AF1984;
    return;
L_08AF1984:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF19AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[20] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF1A0C;
      }
      goto L_08AF19E4;
    }
L_08AF19E4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF19F0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF19F0u) goto L_08AF19F0;
    return;
L_08AF19F0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1A08;
      }
      goto L_08AF19FC;
    }
L_08AF19FC:
    ctx.gpr[31] = (0x08AF1A04u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1A04u) goto L_08AF1A04;
    return;
L_08AF1A04:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AF1A08;
L_08AF1A08:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF1A0C;
L_08AF1A0C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1A24u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1A24u) goto L_08AF1A24;
    return;
L_08AF1A24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1A38;
    }
    goto L_08AF1A30;
L_08AF1A30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1A3C;
      }
      goto L_08AF1A38;
    }
L_08AF1A38:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1A3C;
L_08AF1A3C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1A48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1A48u) goto L_08AF1A48;
    return;
L_08AF1A48:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF1A60u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1A60u) goto L_08AF1A60;
    return;
L_08AF1A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1A74;
      }
      goto L_08AF1A6C;
    }
L_08AF1A6C:
    ctx.gpr[31] = (0x08AF1A74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AF1A74u) goto L_08AF1A74;
    return;
L_08AF1A74:
    ctx.gpr[31] = (0x08AF1A7Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 700u, 0x089C70FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF1A7Cu) goto L_08AF1A7C;
    return;
L_08AF1A7C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1AA8;
      }
      goto L_08AF1A84;
    }
L_08AF1A84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1AA0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 265u, 0x08AB93FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF1AA0u) goto L_08AF1AA0;
    return;
L_08AF1AA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1ACC;
      }
      goto L_08AF1AA8;
    }
L_08AF1AA8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF1ACCu);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x08AF1ACCu) goto L_08AF1ACC;
    return;
L_08AF1ACC:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1AF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF1B48;
      }
      goto L_08AF1B20;
    }
L_08AF1B20:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1B2Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1B2Cu) goto L_08AF1B2C;
    return;
L_08AF1B2C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1B44;
      }
      goto L_08AF1B38;
    }
L_08AF1B38:
    ctx.gpr[31] = (0x08AF1B40u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1B40u) goto L_08AF1B40;
    return;
L_08AF1B40:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF1B44;
L_08AF1B44:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF1B48;
L_08AF1B48:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1B60u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1B60u) goto L_08AF1B60;
    return;
L_08AF1B60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1B74;
    }
    goto L_08AF1B6C;
L_08AF1B6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1B78;
      }
      goto L_08AF1B74;
    }
L_08AF1B74:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1B78;
L_08AF1B78:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1B84u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1B84u) goto L_08AF1B84;
    return;
L_08AF1B84:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF1BA4u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1BA4u) goto L_08AF1BA4;
    return;
L_08AF1BA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1BC0u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 265u, 0x08AB93FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF1BC0u) goto L_08AF1BC0;
    return;
L_08AF1BC0:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1BE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF1C38;
      }
      goto L_08AF1C10;
    }
L_08AF1C10:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1C1Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1C1Cu) goto L_08AF1C1C;
    return;
L_08AF1C1C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1C34;
      }
      goto L_08AF1C28;
    }
L_08AF1C28:
    ctx.gpr[31] = (0x08AF1C30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1C30u) goto L_08AF1C30;
    return;
L_08AF1C30:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF1C34;
L_08AF1C34:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF1C38;
L_08AF1C38:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF1C50u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1C50u) goto L_08AF1C50;
    return;
L_08AF1C50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1C64;
    }
    goto L_08AF1C5C;
L_08AF1C5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1C68;
      }
      goto L_08AF1C64;
    }
L_08AF1C64:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1C68;
L_08AF1C68:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1C74u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1C74u) goto L_08AF1C74;
    return;
L_08AF1C74:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AF1C94u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1C94u) goto L_08AF1C94;
    return;
L_08AF1C94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF1CC8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 411u, 0x08ABA17Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1CC8u) goto L_08AF1CC8;
    return;
L_08AF1CC8:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1CEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF1D40;
      }
      goto L_08AF1D18;
    }
L_08AF1D18:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1D24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1D24u) goto L_08AF1D24;
    return;
L_08AF1D24:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1D3C;
      }
      goto L_08AF1D30;
    }
L_08AF1D30:
    ctx.gpr[31] = (0x08AF1D38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1D38u) goto L_08AF1D38;
    return;
L_08AF1D38:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AF1D3C;
L_08AF1D3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AF1D40;
L_08AF1D40:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF1D58u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1D58u) goto L_08AF1D58;
    return;
L_08AF1D58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1D6C;
    }
    goto L_08AF1D64;
L_08AF1D64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1D70;
      }
      goto L_08AF1D6C;
    }
L_08AF1D6C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1D70;
L_08AF1D70:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1D7Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1D7Cu) goto L_08AF1D7C;
    return;
L_08AF1D7C:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF1D9Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1D9Cu) goto L_08AF1D9C;
    return;
L_08AF1D9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AF1DD0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 411u, 0x08ABA17Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1DD0u) goto L_08AF1DD0;
    return;
L_08AF1DD0:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1DF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AF1E44;
      }
      goto L_08AF1E18;
    }
L_08AF1E18:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1E24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1E24u) goto L_08AF1E24;
    return;
L_08AF1E24:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1E3C;
      }
      goto L_08AF1E30;
    }
L_08AF1E30:
    ctx.gpr[31] = (0x08AF1E38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1E38u) goto L_08AF1E38;
    return;
L_08AF1E38:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_08AF1E3C;
L_08AF1E3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    goto L_08AF1E44;
L_08AF1E44:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1E54u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1E54u) goto L_08AF1E54;
    return;
L_08AF1E54:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1E68;
    }
    goto L_08AF1E60;
L_08AF1E60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1E6C;
      }
      goto L_08AF1E68;
    }
L_08AF1E68:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08AF1E6C;
L_08AF1E6C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1E78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1E78u) goto L_08AF1E78;
    return;
L_08AF1E78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF1E8C;
      }
      goto L_08AF1E84;
    }
L_08AF1E84:
    ctx.gpr[31] = (0x08AF1E8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1E8Cu) goto L_08AF1E8C;
    return;
L_08AF1E8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1EA4u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF1EA4u) goto L_08AF1EA4;
    return;
L_08AF1EA4:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1EC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF1F08;
      }
      goto L_08AF1EE0;
    }
L_08AF1EE0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1EECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1EECu) goto L_08AF1EEC;
    return;
L_08AF1EEC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1F04;
      }
      goto L_08AF1EF8;
    }
L_08AF1EF8:
    ctx.gpr[31] = (0x08AF1F00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1F00u) goto L_08AF1F00;
    return;
L_08AF1F00:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF1F04;
L_08AF1F04:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AF1F08;
L_08AF1F08:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF1F20u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1F20u) goto L_08AF1F20;
    return;
L_08AF1F20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF1F34;
    }
    goto L_08AF1F2C;
L_08AF1F2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1F38;
      }
      goto L_08AF1F34;
    }
L_08AF1F34:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF1F38;
L_08AF1F38:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF1F44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF1F44u) goto L_08AF1F44;
    return;
L_08AF1F44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF1F58;
      }
      goto L_08AF1F50;
    }
L_08AF1F50:
    ctx.gpr[31] = (0x08AF1F58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1F58u) goto L_08AF1F58;
    return;
L_08AF1F58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AF1F70u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF1F70u) goto L_08AF1F70;
    return;
L_08AF1F70:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1F8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1FBC;
      }
      goto L_08AF1FB0;
    }
L_08AF1FB0:
    ctx.gpr[31] = (0x08AF1FB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1FB8u) goto L_08AF1FB8;
    return;
L_08AF1FB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF1FBC;
L_08AF1FBC:
    ctx.gpr[31] = (0x08AF1FC4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 637u, 0x089BB1E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF1FC4u) goto L_08AF1FC4;
    return;
L_08AF1FC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF1FFC;
      }
      goto L_08AF1FD0;
    }
L_08AF1FD0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1FDCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1FDCu) goto L_08AF1FDC;
    return;
L_08AF1FDC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1FF4;
      }
      goto L_08AF1FE8;
    }
L_08AF1FE8:
    ctx.gpr[31] = (0x08AF1FF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF1FF0u) goto L_08AF1FF0;
    return;
L_08AF1FF0:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF1FF4;
L_08AF1FF4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF1FFC;
L_08AF1FFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF2010u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2010u) goto L_08AF2010;
    return;
L_08AF2010:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF2024;
    }
    goto L_08AF201C;
L_08AF201C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2028;
      }
      goto L_08AF2024;
    }
L_08AF2024:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF2028;
L_08AF2028:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF2034u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF2034u) goto L_08AF2034;
    return;
L_08AF2034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF204C;
      }
      goto L_08AF2040;
    }
L_08AF2040:
    ctx.gpr[31] = (0x08AF2048u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2048u) goto L_08AF2048;
    return;
L_08AF2048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF204C;
L_08AF204C:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF2060u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF2060u) goto L_08AF2060;
    return;
L_08AF2060:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF207C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF20AC;
      }
      goto L_08AF20A0;
    }
L_08AF20A0:
    ctx.gpr[31] = (0x08AF20A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF20A8u) goto L_08AF20A8;
    return;
L_08AF20A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF20AC;
L_08AF20AC:
    ctx.gpr[31] = (0x08AF20B4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 637u, 0x089BB1E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF20B4u) goto L_08AF20B4;
    return;
L_08AF20B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF20EC;
      }
      goto L_08AF20C0;
    }
L_08AF20C0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AF20CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF20CCu) goto L_08AF20CC;
    return;
L_08AF20CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF20E4;
      }
      goto L_08AF20D8;
    }
L_08AF20D8:
    ctx.gpr[31] = (0x08AF20E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF20E0u) goto L_08AF20E0;
    return;
L_08AF20E0:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AF20E4;
L_08AF20E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF20EC;
L_08AF20EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF2100u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2100u) goto L_08AF2100;
    return;
L_08AF2100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF2114;
    }
    goto L_08AF210C;
L_08AF210C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2118;
      }
      goto L_08AF2114;
    }
L_08AF2114:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF2118;
L_08AF2118:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF2124u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF2124u) goto L_08AF2124;
    return;
L_08AF2124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF213C;
      }
      goto L_08AF2130;
    }
L_08AF2130:
    ctx.gpr[31] = (0x08AF2138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2138u) goto L_08AF2138;
    return;
L_08AF2138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF213C;
L_08AF213C:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AF2150u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08AF2150u) goto L_08AF2150;
    return;
L_08AF2150:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF216C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF21A0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF21A0u) goto L_08AF21A0;
    return;
L_08AF21A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF21B4;
    }
    goto L_08AF21AC;
L_08AF21AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF21B8;
      }
      goto L_08AF21B4;
    }
L_08AF21B4:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_08AF21B8;
L_08AF21B8:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AF21D8u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF21D8u) goto L_08AF21D8;
    return;
L_08AF21D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
      if (branch_taken) {
          goto L_08AF2230;
      }
      goto L_08AF21F8;
    }
L_08AF21F8:
    ctx.gpr[7] = (0u | 10u);
    goto L_08AF21FC;
L_08AF21FC:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[9] = (ctx.hi);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.gpr[9] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF21FC;
      }
      goto L_08AF2230;
    }
L_08AF2230:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF2254:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2280u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2280u) goto L_08AF2280;
    return;
L_08AF2280:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF2294;
    }
    goto L_08AF228C;
L_08AF228C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2298;
      }
      goto L_08AF2294;
    }
L_08AF2294:
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08AF2298;
L_08AF2298:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF22ACu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF22ACu) goto L_08AF22AC;
    return;
L_08AF22AC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF22C0;
    }
    goto L_08AF22B8;
L_08AF22B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF22C4;
      }
      goto L_08AF22C0;
    }
L_08AF22C0:
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08AF22C4;
L_08AF22C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF22D0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF22D0u) goto L_08AF22D0;
    return;
L_08AF22D0:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF22EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AF2344;
      }
      goto L_08AF231C;
    }
L_08AF231C:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AF2328u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2328u) goto L_08AF2328;
    return;
L_08AF2328:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2340;
      }
      goto L_08AF2334;
    }
L_08AF2334:
    ctx.gpr[31] = (0x08AF233Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF233Cu) goto L_08AF233C;
    return;
L_08AF233C:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    goto L_08AF2340;
L_08AF2340:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    goto L_08AF2344;
L_08AF2344:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF235Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF235Cu) goto L_08AF235C;
    return;
L_08AF235C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF2370;
    }
    goto L_08AF2368;
L_08AF2368:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2374;
      }
      goto L_08AF2370;
    }
L_08AF2370:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF2374;
L_08AF2374:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF2380u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF2380u) goto L_08AF2380;
    return;
L_08AF2380:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF23B0;
      }
      goto L_08AF2394;
    }
L_08AF2394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2394;
      }
      goto L_08AF23B0;
    }
L_08AF23B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF23C0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AF23C0u) goto L_08AF23C0;
    return;
L_08AF23C0:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF23E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(8984));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF243C;
      }
      goto L_08AF2414;
    }
L_08AF2414:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AF2420u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2420u) goto L_08AF2420;
    return;
L_08AF2420:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2438;
      }
      goto L_08AF242C;
    }
L_08AF242C:
    ctx.gpr[31] = (0x08AF2434u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF2434u) goto L_08AF2434;
    return;
L_08AF2434:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    goto L_08AF2438;
L_08AF2438:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AF243C;
L_08AF243C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF2454u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2454u) goto L_08AF2454;
    return;
L_08AF2454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF2468;
    }
    goto L_08AF2460;
L_08AF2460:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF246C;
      }
      goto L_08AF2468;
    }
L_08AF2468:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF246C;
L_08AF246C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF2478u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF2478u) goto L_08AF2478;
    return;
L_08AF2478:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF2494u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2494u) goto L_08AF2494;
    return;
L_08AF2494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08AF2508;
      }
      goto L_08AF24A0;
    }
L_08AF24A0:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF24B8;
      }
      goto L_08AF24A8;
    }
L_08AF24A8:
    ctx.gpr[31] = (0x08AF24B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF24B0u) goto L_08AF24B0;
    return;
L_08AF24B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF24B8;
L_08AF24B8:
    ctx.gpr[31] = (0x08AF24C0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 708u, 0x089BB5C8u>(ctx, &aot_mem) && ctx.pc == 0x08AF24C0u) goto L_08AF24C0;
    return;
L_08AF24C0:
    ctx.gpr[31] = (0x08AF24C8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 771u, 0x0895394Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF24C8u) goto L_08AF24C8;
    return;
L_08AF24C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08AF24E4;
    }
    goto L_08AF24D4;
L_08AF24D4:
    ctx.gpr[31] = (0x08AF24DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF24DCu) goto L_08AF24DC;
    return;
L_08AF24DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF24E4;
L_08AF24E4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF24F8;
      }
      goto L_08AF24EC;
    }
L_08AF24EC:
    ctx.gpr[31] = (0x08AF24F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF24F4u) goto L_08AF24F4;
    return;
L_08AF24F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF24F8;
L_08AF24F8:
    ctx.gpr[31] = (0x08AF2500u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 706u, 0x089BB5B8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2500u) goto L_08AF2500;
    return;
L_08AF2500:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF25A8;
      }
      goto L_08AF2508;
    }
L_08AF2508:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF2520;
      }
      goto L_08AF2510;
    }
L_08AF2510:
    ctx.gpr[31] = (0x08AF2518u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2518u) goto L_08AF2518;
    return;
L_08AF2518:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF2520;
L_08AF2520:
    ctx.gpr[31] = (0x08AF2528u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 708u, 0x089BB5C8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2528u) goto L_08AF2528;
    return;
L_08AF2528:
    ctx.gpr[31] = (0x08AF2530u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 771u, 0x0895394Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2530u) goto L_08AF2530;
    return;
L_08AF2530:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08AF254C;
    }
    goto L_08AF253C;
L_08AF253C:
    ctx.gpr[31] = (0x08AF2544u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2544u) goto L_08AF2544;
    return;
L_08AF2544:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF254C;
L_08AF254C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF255C;
      }
      goto L_08AF2554;
    }
L_08AF2554:
    ctx.gpr[31] = (0x08AF255Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF255Cu) goto L_08AF255C;
    return;
L_08AF255C:
    ctx.gpr[31] = (0x08AF2564u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 601u, 0x089BAEECu>(ctx, &aot_mem) && ctx.pc == 0x08AF2564u) goto L_08AF2564;
    return;
L_08AF2564:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF2570u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 707u, 0x089BB5C0u>(ctx, &aot_mem) && ctx.pc == 0x08AF2570u) goto L_08AF2570;
    return;
L_08AF2570:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08AF258C;
    }
    goto L_08AF257C;
L_08AF257C:
    ctx.gpr[31] = (0x08AF2584u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2584u) goto L_08AF2584;
    return;
L_08AF2584:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AF258C;
L_08AF258C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF25A0;
      }
      goto L_08AF2594;
    }
L_08AF2594:
    ctx.gpr[31] = (0x08AF259Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF259Cu) goto L_08AF259C;
    return;
L_08AF259C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF25A0;
L_08AF25A0:
    ctx.gpr[31] = (0x08AF25A8u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 706u, 0x089BB5B8u>(ctx, &aot_mem) && ctx.pc == 0x08AF25A8u) goto L_08AF25A8;
    return;
L_08AF25A8:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF25CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF260Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF260Cu) goto L_08AF260C;
    return;
L_08AF260C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF2644;
      }
      goto L_08AF2618;
    }
L_08AF2618:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AF2624u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2624u) goto L_08AF2624;
    return;
L_08AF2624:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF263C;
      }
      goto L_08AF2630;
    }
L_08AF2630:
    ctx.gpr[31] = (0x08AF2638u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AF2638u) goto L_08AF2638;
    return;
L_08AF2638:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08AF263C;
L_08AF263C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AF2644;
L_08AF2644:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF2658u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2658u) goto L_08AF2658;
    return;
L_08AF2658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AF266C;
    }
    goto L_08AF2664;
L_08AF2664:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2670;
      }
      goto L_08AF266C;
    }
L_08AF266C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AF2670;
L_08AF2670:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AF267Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AF267Cu) goto L_08AF267C;
    return;
L_08AF267C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF26E0;
      }
      goto L_08AF268C;
    }
L_08AF268C:
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[18] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (ctx.gpr[6] | 32u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF26E8;
      }
      goto L_08AF26D8;
    }
L_08AF26D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF26F8;
      }
      goto L_08AF26E0;
    }
L_08AF26E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2798;
      }
      goto L_08AF26E8;
    }
L_08AF26E8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF26E8;
      }
      goto L_08AF26F8;
    }
L_08AF26F8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2710;
      }
      goto L_08AF2704;
    }
L_08AF2704:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(126), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (0u | 63u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    goto L_08AF2710;
L_08AF2710:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] << 6u);
      if (branch_taken) {
          goto L_08AF2750;
      }
      goto L_08AF2720;
    }
L_08AF2720:
    ctx.gpr[8] = (ctx.gpr[4] << 3u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[18]);
    goto L_08AF2734;
L_08AF2734:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF2734;
      }
      goto L_08AF2750;
    }
L_08AF2750:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
      if (branch_taken) {
          goto L_08AF278C;
      }
      goto L_08AF275C;
    }
L_08AF275C:
    ctx.gpr[7] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
    goto L_08AF2778;
L_08AF2778:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF2778;
      }
      goto L_08AF278C;
    }
L_08AF278C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8018), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    goto L_08AF2798;
L_08AF2798:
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
L_08AF27BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF27DCu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF27DCu) goto L_08AF27DC;
    return;
L_08AF27DC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8018)));
    ctx.gpr[6] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (2240u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF281C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2844u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2844u) goto L_08AF2844;
    return;
L_08AF2844:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2858;
      }
      goto L_08AF2850;
    }
L_08AF2850:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF288C;
      }
      goto L_08AF2858;
    }
L_08AF2858:
    ctx.gpr[31] = (0x08AF2860u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AF2860u) goto L_08AF2860;
    return;
L_08AF2860:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(444)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(440)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF2874u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2874u) goto L_08AF2874;
    return;
L_08AF2874:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF288C;
      }
      goto L_08AF288C;
    }
L_08AF288C:
    ctx.gpr[31] = (0x08AF2894u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2894u) goto L_08AF2894;
    return;
L_08AF2894:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF28A4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 184u, 0x088191BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF28A4u) goto L_08AF28A4;
    return;
L_08AF28A4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF28BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF28DCu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF28DCu) goto L_08AF28DC;
    return;
L_08AF28DC:
    ctx.gpr[31] = (0x08AF28E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF28E4u) goto L_08AF28E4;
    return;
L_08AF28E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08AF28F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 191u, 0x08819248u>(ctx, &aot_mem) && ctx.pc == 0x08AF28F0u) goto L_08AF28F0;
    return;
L_08AF28F0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2904:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2924u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2924u) goto L_08AF2924;
    return;
L_08AF2924:
    ctx.gpr[31] = (0x08AF292Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF292Cu) goto L_08AF292C;
    return;
L_08AF292C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF293Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 112u, 0x08818BD4u>(ctx, &aot_mem) && ctx.pc == 0x08AF293Cu) goto L_08AF293C;
    return;
L_08AF293C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2950:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2970u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2970u) goto L_08AF2970;
    return;
L_08AF2970:
    ctx.gpr[31] = (0x08AF2978u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2978u) goto L_08AF2978;
    return;
L_08AF2978:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF2988u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 112u, 0x08818BD4u>(ctx, &aot_mem) && ctx.pc == 0x08AF2988u) goto L_08AF2988;
    return;
L_08AF2988:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF299C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF29D0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF29D0u) goto L_08AF29D0;
    return;
L_08AF29D0:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF2A08;
      }
      goto L_08AF29F0;
    }
L_08AF29F0:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF2A18;
      }
      goto L_08AF2A08;
    }
L_08AF2A08:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08AF2A14u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2A14u) goto L_08AF2A14;
    return;
L_08AF2A14:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AF2A18;
L_08AF2A18:
    ctx.gpr[31] = (0x08AF2A20u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2A20u) goto L_08AF2A20;
    return;
L_08AF2A20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF2A40u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 145u, 0x08818E30u>(ctx, &aot_mem) && ctx.pc == 0x08AF2A40u) goto L_08AF2A40;
    return;
L_08AF2A40:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2A64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2A9Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2A9Cu) goto L_08AF2A9C;
    return;
L_08AF2A9C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08AF2AC8;
      }
      goto L_08AF2AC0;
    }
L_08AF2AC0:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AF2AC8;
L_08AF2AC8:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
        goto L_08AF2AE4;
    }
    goto L_08AF2AD8;
L_08AF2AD8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08AF2AE4;
L_08AF2AE4:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[22] = ctx.fpr[13] + ctx.fpr[24];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AF2B0Cu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2B0Cu) goto L_08AF2B0C;
    return;
L_08AF2B0C:
    ctx.fpr[26] = ctx.fpr[20] - ctx.fpr[26];
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[24];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08AF2B2C;
      }
      goto L_08AF2B24;
    }
L_08AF2B24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2B30;
      }
      goto L_08AF2B2C;
    }
L_08AF2B2C:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AF2B30;
L_08AF2B30:
    ctx.gpr[31] = (0x08AF2B38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2B38u) goto L_08AF2B38;
    return;
L_08AF2B38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF2B5Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 158u, 0x08818F5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2B5Cu) goto L_08AF2B5C;
    return;
L_08AF2B5C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2B84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2BA4u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2BA4u) goto L_08AF2BA4;
    return;
L_08AF2BA4:
    ctx.gpr[31] = (0x08AF2BACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2BACu) goto L_08AF2BAC;
    return;
L_08AF2BAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF2BBCu);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 112u, 0x08818BD4u>(ctx, &aot_mem) && ctx.pc == 0x08AF2BBCu) goto L_08AF2BBC;
    return;
L_08AF2BBC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2BD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2BF8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2BF8u) goto L_08AF2BF8;
    return;
L_08AF2BF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF2C04u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C04u) goto L_08AF2C04;
    return;
L_08AF2C04:
    ctx.gpr[31] = (0x08AF2C0Cu);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C0Cu) goto L_08AF2C0C;
    return;
L_08AF2C0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08AF2C20u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C20u) goto L_08AF2C20;
    return;
L_08AF2C20:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2C38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2C60u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2C60u) goto L_08AF2C60;
    return;
L_08AF2C60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF2C6Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C6Cu) goto L_08AF2C6C;
    return;
L_08AF2C6C:
    ctx.gpr[31] = (0x08AF2C74u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C74u) goto L_08AF2C74;
    return;
L_08AF2C74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 9u);
    ctx.gpr[31] = (0x08AF2C88u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C88u) goto L_08AF2C88;
    return;
L_08AF2C88:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2CA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2CC8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2CC8u) goto L_08AF2CC8;
    return;
L_08AF2CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF2CD4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF2CD4u) goto L_08AF2CD4;
    return;
L_08AF2CD4:
    ctx.gpr[31] = (0x08AF2CDCu);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2CDCu) goto L_08AF2CDC;
    return;
L_08AF2CDC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 11u);
    ctx.gpr[31] = (0x08AF2CF0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2CF0u) goto L_08AF2CF0;
    return;
L_08AF2CF0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2D08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2D30u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2D30u) goto L_08AF2D30;
    return;
L_08AF2D30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF2D3Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF2D3Cu) goto L_08AF2D3C;
    return;
L_08AF2D3C:
    ctx.gpr[31] = (0x08AF2D44u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2D44u) goto L_08AF2D44;
    return;
L_08AF2D44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 12u);
    ctx.gpr[31] = (0x08AF2D58u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2D58u) goto L_08AF2D58;
    return;
L_08AF2D58:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2D70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2D98u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2D98u) goto L_08AF2D98;
    return;
L_08AF2D98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AF2DA4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF2DA4u) goto L_08AF2DA4;
    return;
L_08AF2DA4:
    ctx.gpr[31] = (0x08AF2DACu);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2DACu) goto L_08AF2DAC;
    return;
L_08AF2DAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF2DC0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2DC0u) goto L_08AF2DC0;
    return;
L_08AF2DC0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2DD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2E00u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2E00u) goto L_08AF2E00;
    return;
L_08AF2E00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AF2E0Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF2E0Cu) goto L_08AF2E0C;
    return;
L_08AF2E0C:
    ctx.gpr[31] = (0x08AF2E14u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2E14u) goto L_08AF2E14;
    return;
L_08AF2E14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 17u);
    ctx.gpr[31] = (0x08AF2E28u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2E28u) goto L_08AF2E28;
    return;
L_08AF2E28:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2E40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2E68u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2E68u) goto L_08AF2E68;
    return;
L_08AF2E68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AF2E74u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF2E74u) goto L_08AF2E74;
    return;
L_08AF2E74:
    ctx.gpr[31] = (0x08AF2E7Cu);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2E7Cu) goto L_08AF2E7C;
    return;
L_08AF2E7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 18u);
    ctx.gpr[31] = (0x08AF2E90u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2E90u) goto L_08AF2E90;
    return;
L_08AF2E90:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2EA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2ED0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2ED0u) goto L_08AF2ED0;
    return;
L_08AF2ED0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x08AF2EDCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x08AF2EDCu) goto L_08AF2EDC;
    return;
L_08AF2EDC:
    ctx.gpr[31] = (0x08AF2EE4u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2EE4u) goto L_08AF2EE4;
    return;
L_08AF2EE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 21u);
    ctx.gpr[31] = (0x08AF2EF8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2EF8u) goto L_08AF2EF8;
    return;
L_08AF2EF8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2F10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2F38u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2F38u) goto L_08AF2F38;
    return;
L_08AF2F38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AF2F44u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF2F44u) goto L_08AF2F44;
    return;
L_08AF2F44:
    ctx.gpr[31] = (0x08AF2F4Cu);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2F4Cu) goto L_08AF2F4C;
    return;
L_08AF2F4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 22u);
    ctx.gpr[31] = (0x08AF2F60u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF2F60u) goto L_08AF2F60;
    return;
L_08AF2F60:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2F78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2FB0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF2FB0u) goto L_08AF2FB0;
    return;
L_08AF2FB0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08AF2FDC;
      }
      goto L_08AF2FD4;
    }
L_08AF2FD4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AF2FDC;
L_08AF2FDC:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
        goto L_08AF2FF8;
    }
    goto L_08AF2FEC;
L_08AF2FEC:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08AF2FF8;
L_08AF2FF8:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[22] = ctx.fpr[13] + ctx.fpr[24];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AF3020u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3020u) goto L_08AF3020;
    return;
L_08AF3020:
    ctx.fpr[26] = ctx.fpr[20] - ctx.fpr[26];
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[24];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08AF3040;
      }
      goto L_08AF3038;
    }
L_08AF3038:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3044;
      }
      goto L_08AF3040;
    }
L_08AF3040:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AF3044;
L_08AF3044:
    ctx.gpr[31] = (0x08AF304Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF304Cu) goto L_08AF304C;
    return;
L_08AF304C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 24u);
    ctx.gpr[31] = (0x08AF3070u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 158u, 0x08818F5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3070u) goto L_08AF3070;
    return;
L_08AF3070:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3098:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF30CCu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF30CCu) goto L_08AF30CC;
    return;
L_08AF30CC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AF30E0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF30E0u) goto L_08AF30E0;
    return;
L_08AF30E0:
    ctx.gpr[31] = (0x08AF30E8u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF30E8u) goto L_08AF30E8;
    return;
L_08AF30E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 24u);
    ctx.gpr[31] = (0x08AF3108u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 145u, 0x08818E30u>(ctx, &aot_mem) && ctx.pc == 0x08AF3108u) goto L_08AF3108;
    return;
L_08AF3108:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF312C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3158u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3158u) goto L_08AF3158;
    return;
L_08AF3158:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF3164u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF3164u) goto L_08AF3164;
    return;
L_08AF3164:
    ctx.gpr[31] = (0x08AF316Cu);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF316Cu) goto L_08AF316C;
    return;
L_08AF316C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3180u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 197u, 0x088192E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF3180u) goto L_08AF3180;
    return;
L_08AF3180:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF319C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF31BCu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF31BCu) goto L_08AF31BC;
    return;
L_08AF31BC:
    ctx.gpr[31] = (0x08AF31C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF31C4u) goto L_08AF31C4;
    return;
L_08AF31C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF31D4u);
    ctx.gpr[6] = (0u | 35u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 112u, 0x08818BD4u>(ctx, &aot_mem) && ctx.pc == 0x08AF31D4u) goto L_08AF31D4;
    return;
L_08AF31D4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF31E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3208u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3208u) goto L_08AF3208;
    return;
L_08AF3208:
    ctx.gpr[31] = (0x08AF3210u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3210u) goto L_08AF3210;
    return;
L_08AF3210:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3220u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 112u, 0x08818BD4u>(ctx, &aot_mem) && ctx.pc == 0x08AF3220u) goto L_08AF3220;
    return;
L_08AF3220:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF325Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF325Cu) goto L_08AF325C;
    return;
L_08AF325C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AF3268u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AF3268u) goto L_08AF3268;
    return;
L_08AF3268:
    ctx.gpr[31] = (0x08AF3270u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3270u) goto L_08AF3270;
    return;
L_08AF3270:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 41u);
    ctx.gpr[31] = (0x08AF3284u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF3284u) goto L_08AF3284;
    return;
L_08AF3284:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF329C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF32C4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF32C4u) goto L_08AF32C4;
    return;
L_08AF32C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF32D0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF32D0u) goto L_08AF32D0;
    return;
L_08AF32D0:
    ctx.gpr[31] = (0x08AF32D8u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF32D8u) goto L_08AF32D8;
    return;
L_08AF32D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 13u);
    ctx.gpr[31] = (0x08AF32ECu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF32ECu) goto L_08AF32EC;
    return;
L_08AF32EC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3304:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF332Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF332Cu) goto L_08AF332C;
    return;
L_08AF332C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF3338u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF3338u) goto L_08AF3338;
    return;
L_08AF3338:
    ctx.gpr[31] = (0x08AF3340u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3340u) goto L_08AF3340;
    return;
L_08AF3340:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 46u);
    ctx.gpr[31] = (0x08AF3354u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 132u, 0x08818D20u>(ctx, &aot_mem) && ctx.pc == 0x08AF3354u) goto L_08AF3354;
    return;
L_08AF3354:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF336C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF33A0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF33A0u) goto L_08AF33A0;
    return;
L_08AF33A0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AF33B4u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF33B4u) goto L_08AF33B4;
    return;
L_08AF33B4:
    ctx.gpr[31] = (0x08AF33BCu);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF33BCu) goto L_08AF33BC;
    return;
L_08AF33BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 49u);
    ctx.gpr[31] = (0x08AF33DCu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 145u, 0x08818E30u>(ctx, &aot_mem) && ctx.pc == 0x08AF33DCu) goto L_08AF33DC;
    return;
L_08AF33DC:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3400:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3428u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3428u) goto L_08AF3428;
    return;
L_08AF3428:
    ctx.gpr[31] = (0x08AF3430u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3430u) goto L_08AF3430;
    return;
L_08AF3430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[4] << 16u);
    ctx.gpr[8] = (ctx.gpr[6] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3458u);
    ctx.gpr[6] = (0u | 30u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 171u, 0x08819094u>(ctx, &aot_mem) && ctx.pc == 0x08AF3458u) goto L_08AF3458;
    return;
L_08AF3458:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3470:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF34A4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF34A4u) goto L_08AF34A4;
    return;
L_08AF34A4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AF34B8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF34B8u) goto L_08AF34B8;
    return;
L_08AF34B8:
    ctx.gpr[31] = (0x08AF34C0u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF34C0u) goto L_08AF34C0;
    return;
L_08AF34C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 25u);
    ctx.gpr[31] = (0x08AF34E0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 145u, 0x08818E30u>(ctx, &aot_mem) && ctx.pc == 0x08AF34E0u) goto L_08AF34E0;
    return;
L_08AF34E0:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3504:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3524u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3524u) goto L_08AF3524;
    return;
L_08AF3524:
    ctx.gpr[31] = (0x08AF352Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF352Cu) goto L_08AF352C;
    return;
L_08AF352C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF353Cu);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 112u, 0x08818BD4u>(ctx, &aot_mem) && ctx.pc == 0x08AF353Cu) goto L_08AF353C;
    return;
L_08AF353C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3550:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[31] = (0x08AF3584u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3584u) goto L_08AF3584;
    return;
L_08AF3584:
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[22]) || std::isnan(ctx.fpr[12])) && ctx.fpr[22] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF35BC;
      }
      goto L_08AF35A4;
    }
L_08AF35A4:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AF35CC;
      }
      goto L_08AF35BC;
    }
L_08AF35BC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AF35C8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF35C8u) goto L_08AF35C8;
    return;
L_08AF35C8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AF35CC;
L_08AF35CC:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30664));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
        goto L_08AF35F4;
    }
    goto L_08AF35E4;
L_08AF35E4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AF3604;
      }
      goto L_08AF35EC;
    }
L_08AF35EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 2u);
      if (branch_taken) {
          goto L_08AF3608;
      }
      goto L_08AF35F4;
    }
L_08AF35F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3604;
      }
      goto L_08AF35FC;
    }
L_08AF35FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 4u);
      if (branch_taken) {
          goto L_08AF3608;
      }
      goto L_08AF3604;
    }
L_08AF3604:
    ctx.gpr[16] = (0u | 2u);
    goto L_08AF3608;
L_08AF3608:
    ctx.gpr[31] = (0x08AF3610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3610u) goto L_08AF3610;
    return;
L_08AF3610:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AF3638u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 211u, 0x088193FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF3638u) goto L_08AF3638;
    return;
L_08AF3638:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF3640;
      }
      goto L_08AF3640;
    }
L_08AF3640:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3660:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3680u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3680u) goto L_08AF3680;
    return;
L_08AF3680:
    ctx.gpr[31] = (0x08AF3688u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3688u) goto L_08AF3688;
    return;
L_08AF3688:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08AF3694u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 225u, 0x0881951Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3694u) goto L_08AF3694;
    return;
L_08AF3694:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF36A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF36D8u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF36D8u) goto L_08AF36D8;
    return;
L_08AF36D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF36E4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF36E4u) goto L_08AF36E4;
    return;
L_08AF36E4:
    ctx.gpr[31] = (0x08AF36ECu);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF36ECu) goto L_08AF36EC;
    return;
L_08AF36EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF36FCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 72u, 0x08818918u>(ctx, &aot_mem) && ctx.pc == 0x08AF36FCu) goto L_08AF36FC;
    return;
L_08AF36FC:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3728;
      }
      goto L_08AF3720;
    }
L_08AF3720:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3770;
      }
      goto L_08AF3728;
    }
L_08AF3728:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3754;
      }
      goto L_08AF3748;
    }
L_08AF3748:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3770;
      }
      goto L_08AF3754;
    }
L_08AF3754:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3770;
      }
      goto L_08AF376C;
    }
L_08AF376C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AF3770;
L_08AF3770:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF378C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF37B4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF37B4u) goto L_08AF37B4;
    return;
L_08AF37B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF37C0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF37C0u) goto L_08AF37C0;
    return;
L_08AF37C0:
    ctx.gpr[31] = (0x08AF37C8u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF37C8u) goto L_08AF37C8;
    return;
L_08AF37C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF37D8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 84u, 0x08818A24u>(ctx, &aot_mem) && ctx.pc == 0x08AF37D8u) goto L_08AF37D8;
    return;
L_08AF37D8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF37F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3810u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3810u) goto L_08AF3810;
    return;
L_08AF3810:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF381Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF381Cu) goto L_08AF381C;
    return;
L_08AF381C:
    ctx.gpr[31] = (0x08AF3824u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3824u) goto L_08AF3824;
    return;
L_08AF3824:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3830u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 92u, 0x08818AA8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3830u) goto L_08AF3830;
    return;
L_08AF3830:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3844:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AF3880u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3880u) goto L_08AF3880;
    return;
L_08AF3880:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AF3894u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3894u) goto L_08AF3894;
    return;
L_08AF3894:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08AF38B0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 674u, 0x088638D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF38B0u) goto L_08AF38B0;
    return;
L_08AF38B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF38D4;
      }
      goto L_08AF38CC;
    }
L_08AF38CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AF391C;
      }
      goto L_08AF38D4;
    }
L_08AF38D4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3900;
      }
      goto L_08AF38F4;
    }
L_08AF38F4:
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF391C;
      }
      goto L_08AF3900;
    }
L_08AF3900:
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF391C;
      }
      goto L_08AF3918;
    }
L_08AF3918:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AF391C;
L_08AF391C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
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
L_08AF3940:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3970u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3970u) goto L_08AF3970;
    return;
L_08AF3970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AF3980u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 719u, 0x08863B54u>(ctx, &aot_mem) && ctx.pc == 0x08AF3980u) goto L_08AF3980;
    return;
L_08AF3980:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF39A4;
      }
      goto L_08AF399C;
    }
L_08AF399C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF39EC;
      }
      goto L_08AF39A4;
    }
L_08AF39A4:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF39D0;
      }
      goto L_08AF39C4;
    }
L_08AF39C4:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF39EC;
      }
      goto L_08AF39D0;
    }
L_08AF39D0:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF39EC;
      }
      goto L_08AF39E8;
    }
L_08AF39E8:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AF39EC;
L_08AF39EC:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF3A08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3A28u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3A28u) goto L_08AF3A28;
    return;
L_08AF3A28:
    ctx.gpr[31] = (0x08AF3A30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A30u) goto L_08AF3A30;
    return;
L_08AF3A30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08AF3A3Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 80u, 0x088189B4u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A3Cu) goto L_08AF3A3C;
    return;
L_08AF3A3C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3A50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3A88u);
    ctx.gpr[7] = (ctx.gpr[21] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3A88u) goto L_08AF3A88;
    return;
L_08AF3A88:
    ctx.gpr[31] = (0x08AF3A90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A90u) goto L_08AF3A90;
    return;
L_08AF3A90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[20] + static_cast<std::uint32_t>(260));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF3B18;
      }
      goto L_08AF3AC0;
    }
L_08AF3AC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF3AD0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 96u, 0x08818B00u>(ctx, &aot_mem) && ctx.pc == 0x08AF3AD0u) goto L_08AF3AD0;
    return;
L_08AF3AD0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3B08;
      }
      goto L_08AF3AF0;
    }
L_08AF3AF0:
    ctx.gpr[31] = (0x08AF3AF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AF3AF8u) goto L_08AF3AF8;
    return;
L_08AF3AF8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3B08;
      }
      goto L_08AF3B00;
    }
L_08AF3B00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF3B18;
      }
      goto L_08AF3B08;
    }
L_08AF3B08:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3AC0;
      }
      goto L_08AF3B18;
    }
L_08AF3B18:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3B44;
      }
      goto L_08AF3B3C;
    }
L_08AF3B3C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08AF3B8C;
      }
      goto L_08AF3B44;
    }
L_08AF3B44:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3B70;
      }
      goto L_08AF3B64;
    }
L_08AF3B64:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3B8C;
      }
      goto L_08AF3B70;
    }
L_08AF3B70:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3B8C;
      }
      goto L_08AF3B88;
    }
L_08AF3B88:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AF3B8C;
L_08AF3B8C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF3BB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3BC4u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 920u, 0x08867D0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3BC4u) goto L_08AF3BC4;
    return;
L_08AF3BC4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3BD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3BE4u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 36u, 0x088681F8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3BE4u) goto L_08AF3BE4;
    return;
L_08AF3BE4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3BF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3C04u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 110u, 0x088686D4u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C04u) goto L_08AF3C04;
    return;
L_08AF3C04:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3C14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3C24u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 180u, 0x08868B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3C24u) goto L_08AF3C24;
    return;
L_08AF3C24:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3C34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3C64u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3C64u) goto L_08AF3C64;
    return;
L_08AF3C64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AF3C70u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C70u) goto L_08AF3C70;
    return;
L_08AF3C70:
    ctx.gpr[31] = (0x08AF3C78u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C78u) goto L_08AF3C78;
    return;
L_08AF3C78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF3C90u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 106u, 0x08818B84u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C90u) goto L_08AF3C90;
    return;
L_08AF3C90:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3CA0;
      }
      goto L_08AF3C98;
    }
L_08AF3C98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF3CA4;
      }
      goto L_08AF3CA0;
    }
L_08AF3CA0:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AF3CA4;
L_08AF3CA4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3CC8;
      }
      goto L_08AF3CC0;
    }
L_08AF3CC0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3D10;
      }
      goto L_08AF3CC8;
    }
L_08AF3CC8:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3CF4;
      }
      goto L_08AF3CE8;
    }
L_08AF3CE8:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3D10;
      }
      goto L_08AF3CF4;
    }
L_08AF3CF4:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3D10;
      }
      goto L_08AF3D0C;
    }
L_08AF3D0C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AF3D10;
L_08AF3D10:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF3D2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3D5Cu);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3D5Cu) goto L_08AF3D5C;
    return;
L_08AF3D5C:
    ctx.gpr[31] = (0x08AF3D64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3D64u) goto L_08AF3D64;
    return;
L_08AF3D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(260));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3D94u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AF3D94u) goto L_08AF3D94;
    return;
L_08AF3D94:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF3DB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3DD8u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3DD8u) goto L_08AF3DD8;
    return;
L_08AF3DD8:
    ctx.gpr[31] = (0x08AF3DE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3DE0u) goto L_08AF3DE0;
    return;
L_08AF3DE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08AF3DECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 244u, 0x08819688u>(ctx, &aot_mem) && ctx.pc == 0x08AF3DECu) goto L_08AF3DEC;
    return;
L_08AF3DEC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3E10;
      }
      goto L_08AF3E08;
    }
L_08AF3E08:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3E58;
      }
      goto L_08AF3E10;
    }
L_08AF3E10:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3E3C;
      }
      goto L_08AF3E30;
    }
L_08AF3E30:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF3E58;
      }
      goto L_08AF3E3C;
    }
L_08AF3E3C:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3E58;
      }
      goto L_08AF3E54;
    }
L_08AF3E54:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AF3E58;
L_08AF3E58:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3E70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3E98u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3E98u) goto L_08AF3E98;
    return;
L_08AF3E98:
    ctx.gpr[31] = (0x08AF3EA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3EA0u) goto L_08AF3EA0;
    return;
L_08AF3EA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3EC0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 235u, 0x088195BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF3EC0u) goto L_08AF3EC0;
    return;
L_08AF3EC0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3ED8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3F00u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3F00u) goto L_08AF3F00;
    return;
L_08AF3F00:
    ctx.gpr[31] = (0x08AF3F08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3F08u) goto L_08AF3F08;
    return;
L_08AF3F08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3F28u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 235u, 0x088195BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF3F28u) goto L_08AF3F28;
    return;
L_08AF3F28:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3F40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF3F50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 69u, 0x088188D8u>(ctx, &aot_mem) && ctx.pc == 0x08AF3F50u) goto L_08AF3F50;
    return;
L_08AF3F50:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3F68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3F90u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08AF3F90u) goto L_08AF3F90;
    return;
L_08AF3F90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF3FB0u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF3FB0u) goto L_08AF3FB0;
    return;
L_08AF3FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3FDC;
      }
      goto L_08AF3FBC;
    }
L_08AF3FBC:
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08AF3FD4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 970u, 0x08AA3F78u>(ctx, &aot_mem) && ctx.pc == 0x08AF3FD4u) goto L_08AF3FD4;
    return;
L_08AF3FD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3FF4;
      }
      goto L_08AF3FDC;
    }
L_08AF3FDC:
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AF3FF4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 970u, 0x08AA3F78u>(ctx, &aot_mem) && ctx.pc == 0x08AF3FF4u) goto L_08AF3FF4;
    return;
L_08AF3FF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF3FFC;
      }
      goto L_08AF3FFC;
    }
L_08AF3FFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08AF4000u; return;
}

void recomp_unit_0187(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0187_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_187(Runtime &runtime) {
    runtime.register_generated_unit(187u, 0x08AF0000u, 16384u, &recomp_unit_0187, &recomp_unit_0187_entry);
    runtime.register_function(0x08AF0000u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0008u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF002Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0058u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0064u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0070u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0078u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF007Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0080u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0098u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF010Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0130u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF015Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0168u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0174u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF017Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0180u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0184u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF019Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0210u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0234u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0260u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF026Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0278u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0280u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0284u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0288u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF031Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0340u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF036Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0378u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0384u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF038Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0390u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0394u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0420u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0444u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0470u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF047Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0488u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0490u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0494u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0498u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0524u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0548u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0588u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0594u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0608u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0658u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0660u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0668u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0678u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0684u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0690u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF070Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0718u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF073Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0764u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0800u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF087Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF089Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0918u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0948u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0954u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0960u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0974u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0994u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A48u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0AB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0AC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0AD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0AE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D48u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DCCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DD8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0ED4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1008u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF101Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF103Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1048u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1054u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF105Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1060u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1064u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF107Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1088u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1090u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1094u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1104u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1108u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1110u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF111Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1124u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF112Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF113Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF114Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF115Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1168u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1170u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1178u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1188u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1220u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1230u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF123Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1248u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1250u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1254u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1258u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1270u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF127Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1284u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1288u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1294u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1300u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1340u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1350u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1378u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF140Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1418u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1420u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1424u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1430u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1484u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1494u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF149Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1514u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1534u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1540u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF154Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1554u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1558u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF155Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1574u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1580u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1588u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF158Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1598u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1600u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1604u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF160Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF161Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1638u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1648u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1654u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF165Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1660u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF166Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1684u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF16F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1708u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1714u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF171Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1720u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF172Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1738u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1740u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1744u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1758u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1774u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1798u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1804u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF180Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1810u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF181Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1828u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1830u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1834u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1848u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1864u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF189Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1900u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1918u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1924u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF192Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1934u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF193Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1958u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1960u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1984u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A48u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1ACCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B48u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FE8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2010u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF201Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2024u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2028u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2034u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2040u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2048u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF204Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2060u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF207Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2100u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF210Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2114u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2118u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2124u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2130u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2138u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF213Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2150u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF216Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2230u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2254u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2280u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF228Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2294u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2298u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF231Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2328u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2334u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF233Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2340u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2344u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF235Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2368u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2370u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2374u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2380u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2394u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2414u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2420u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF242Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2434u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2438u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF243Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2454u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2460u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2468u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF246Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2478u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2494u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2500u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2508u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2510u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2518u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2520u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2528u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2530u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF253Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2544u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF254Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2554u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF255Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2564u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2570u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF257Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2584u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF258Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2594u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF259Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF260Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2618u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2624u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2630u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2638u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF263Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2644u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2658u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2664u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF266Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2670u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF267Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF268Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2704u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2710u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2720u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2734u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2750u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF275Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2778u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF278Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2798u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF281Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2844u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2850u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2858u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2860u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2874u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF288Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2894u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2904u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2924u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF292Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF293Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2950u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2970u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2978u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2988u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF299Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF29D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF29F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AD8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DD8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2ED0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3020u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3038u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3040u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3044u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF304Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3070u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3098u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3108u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF312Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3158u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3164u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF316Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3180u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF319Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3208u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3210u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3220u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3234u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF325Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3268u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3270u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3284u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF329Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3304u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF332Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3338u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3340u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3354u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF336Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3400u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3428u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3430u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3458u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3470u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3504u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3524u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF352Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF353Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3550u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3584u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3604u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3608u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3610u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3638u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3640u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3660u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3680u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3688u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3694u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3720u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3728u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3748u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3754u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF376Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3770u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF378Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3810u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF381Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3824u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3830u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3844u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3880u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3894u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3900u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3918u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF391Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3940u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3970u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3980u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF399Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CE8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DD8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3EA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3EC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3ED8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F40u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FFCu, &recomp_unit_0187, "recomp_unit_0187");
}
} // namespace psprecomp
