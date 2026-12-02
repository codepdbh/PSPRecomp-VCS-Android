#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0077[4092] = {
    1, 0, 2, 0, 0, 0, 0, 0, 3, 0, 0, 4, 0, 0, 0, 0, 5, 0, 6, 0, 0, 0, 7, 0, 0, 0, 8, 0, 9, 0, 10, 0,
    11, 0, 12, 0, 13, 0, 0, 14, 0, 0, 0, 15, 0, 0, 16, 0, 17, 0, 18, 0, 0, 0, 0, 0, 0, 0, 19, 0, 20, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 22, 0, 0, 0, 23, 0, 0, 0, 24, 0, 25, 0, 26, 0,
    27, 0, 28, 0, 29, 0, 30, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 33, 0, 34,
    0, 0, 0, 35, 0, 36, 0, 37, 0, 0, 38, 0, 0, 0, 39, 0, 40, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 46, 0, 0, 47,
    0, 48, 0, 49, 0, 0, 0, 50, 0, 0, 0, 51, 0, 52, 0, 53, 0, 0, 54, 0, 55, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57,
    0, 0, 0, 58, 0, 59, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0, 62, 0, 63,
    0, 64, 0, 65, 0, 66, 0, 67, 0, 68, 0, 0, 0, 0, 0, 69, 0, 0, 70, 0, 0, 0, 0, 0, 71, 0, 0, 72, 0, 0, 0, 0,
    73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0,
    75, 0, 76, 0, 77, 0, 0, 0, 78, 0, 0, 0, 79, 80, 0, 81, 0, 0, 0, 82, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 86, 0, 87, 0, 88, 0, 89, 0, 0, 90, 0, 91, 0, 92, 0, 93, 0, 0, 94,
    0, 95, 0, 96, 0, 97, 0, 0, 0, 0, 98, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 101, 102, 0, 0, 103, 0, 0, 0, 104,
    0, 105, 0, 0, 0, 0, 0, 0, 106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 0, 0, 108, 0, 0,
    0, 109, 0, 0, 110, 0, 111, 0, 0, 0, 112, 0, 113, 0, 114, 0, 115, 0, 116, 0, 0, 117, 0, 0, 118, 0, 0, 119, 0, 0, 120, 0,
    121, 0, 122, 0, 0, 123, 0, 0, 0, 124, 0, 0, 0, 125, 0, 0, 126, 0, 127, 0, 128, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 131, 0, 0, 132, 0, 0, 0, 0, 0, 0, 133, 0, 134, 135, 0, 0, 136, 0, 137, 0, 138, 0,
    139, 0, 140, 141, 0, 0, 142, 0, 0, 0, 143, 0, 144, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 146, 0, 0, 147, 0, 0, 0, 148, 0, 0, 149, 0, 0, 150, 0, 0, 151, 0, 152, 0, 153, 0, 0, 0, 154, 0, 155, 0,
    0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 0, 0, 0,
    0, 0, 0, 158, 0, 0, 0, 159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 0, 0, 0, 162, 0, 0, 0, 0, 163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 164,
    0, 0, 0, 165, 0, 0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 167, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 169, 170, 0, 0, 171, 0, 0, 0, 172, 0, 173, 0, 0, 174, 0, 0, 175, 0, 0, 176,
    0, 0, 177, 0, 178, 0, 179, 0, 0, 0, 180, 0, 181, 0, 182, 0, 183, 0, 184, 0, 185, 0, 0, 186, 0, 0, 187, 0, 0, 188, 0, 0,
    0, 0, 189, 0, 0, 0, 0, 190, 0, 0, 191, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 193, 194, 0, 0, 195, 0, 196, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 198, 0, 199, 0, 200, 0, 0, 201, 202, 0, 0, 203,
    0, 0, 0, 0, 204, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 0, 211, 0, 212, 0, 213, 0, 214, 0, 0, 0, 215, 0, 0, 0,
    0, 0, 0, 216, 0, 217, 0, 0, 0, 218, 0, 219, 0, 0, 0, 220, 0, 0, 221, 0, 222, 0, 0, 223, 0, 0, 224, 0, 225, 0, 226, 0,
    0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0, 0,
    231, 0, 0, 232, 0, 0, 0, 0, 0, 0, 233, 0, 234, 0, 0, 235, 0, 236, 0, 0, 237, 0, 0, 0, 0, 0, 0, 238, 0, 239, 0, 240,
    0, 241, 0, 242, 243, 0, 244, 0, 245, 0, 246, 0, 0, 0, 247, 0, 248, 0, 0, 249, 250, 0, 0, 251, 0, 0, 252, 0, 253, 0, 0, 254,
    255, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 257, 0, 258, 0, 259, 0, 0, 260, 261, 0, 262, 0, 0, 0, 0, 0, 0, 263, 0, 264, 0,
    0, 0, 0, 0, 0, 265, 0, 266, 0, 0, 0, 267, 0, 0, 268, 0, 269, 0, 0, 0, 270, 0, 0, 271, 0, 272, 0, 0, 0, 273, 0, 0,
    274, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 277, 0, 278, 0, 279, 0, 280, 0, 281, 282,
    0, 283, 0, 284, 0, 0, 285, 0, 286, 0, 287, 288, 0, 289, 0, 290, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 292, 0, 0,
    293, 0, 0, 0, 0, 294, 0, 295, 0, 0, 0, 296, 0, 0, 0, 297, 0, 0, 0, 298, 0, 0, 299, 0, 300, 0, 0, 301, 0, 302, 0, 0,
    303, 0, 304, 0, 0, 305, 0, 0, 306, 307, 0, 0, 308, 0, 309, 0, 0, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 0, 0, 313, 0, 0,
    0, 0, 0, 314, 0, 315, 0, 0, 316, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 319, 0, 0, 0, 0, 320, 0, 0,
    0, 0, 0, 321, 0, 0, 0, 0, 0, 322, 0, 323, 0, 0, 324, 0, 0, 0, 325, 0, 0, 0, 0, 0, 326, 0, 327, 0, 0, 328, 0, 0,
    0, 329, 0, 0, 0, 0, 0, 0, 0, 0, 0, 330, 0, 331, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 335, 0, 0, 0, 0, 0, 0, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0, 337, 0, 0, 0, 0,
    0, 338, 0, 339, 0, 0, 340, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 0, 342, 0, 343, 0, 0, 0, 344, 0, 0, 0, 0, 345, 0, 0,
    0, 0, 0, 346, 0, 347, 0, 0, 348, 0, 0, 0, 349, 0, 0, 0, 0, 0, 350, 0, 351, 0, 0, 352, 0, 0, 0, 353, 0, 0, 0, 0,
    354, 0, 355, 0, 356, 0, 0, 357, 0, 0, 0, 0, 358, 0, 359, 0, 360, 0, 0, 361, 0, 0, 0, 0, 362, 0, 363, 0, 364, 0, 0, 365,
    0, 0, 0, 0, 366, 0, 367, 0, 368, 0, 0, 369, 0, 0, 0, 0, 370, 0, 371, 0, 372, 0, 0, 373, 0, 0, 0, 0, 0, 0, 0, 374,
    0, 375, 0, 0, 0, 376, 0, 0, 0, 0, 377, 0, 0, 0, 0, 0, 0, 0, 378, 0, 379, 0, 0, 0, 380, 0, 0, 0, 0, 381, 0, 0,
    382, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 0, 384, 0, 0, 385, 0, 386, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 388, 0, 389, 0,
    0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 391, 0, 0, 0, 0, 392, 0, 0, 0, 0, 393, 0, 0, 0, 394, 0, 0, 395, 0, 0,
    396, 0, 397, 0, 0, 398, 0, 0, 0, 399, 400, 0, 401, 0, 402, 0, 403, 0, 0, 0, 0, 0, 0, 0, 0, 404, 0, 405, 0, 0, 406, 0,
    0, 0, 407, 0, 408, 0, 0, 0, 0, 409, 0, 0, 410, 0, 0, 0, 0, 411, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 412, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 414, 0, 415, 0, 416, 0, 417, 418, 0, 0, 0, 0, 419, 0, 0, 0,
    420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 423, 0, 424, 425, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 0, 0, 0, 0, 0, 0, 427, 0, 428, 0, 0, 429, 0, 430, 0, 431, 0,
    0, 432, 0, 0, 0, 433, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 435, 0, 436, 0, 0, 437, 0, 438, 439, 0, 440, 0, 0, 0, 0,
    441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 0, 0, 448, 0, 0, 0, 0, 0,
    0, 0, 449, 0, 450, 0, 0, 0, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 453, 0, 454, 0, 455, 0, 0,
    456, 0, 457, 0, 458, 0, 0, 0, 459, 0, 460, 0, 461, 0, 0, 462, 0, 0, 0, 0, 0, 0, 463, 0, 464, 0, 0, 0, 0, 0, 0, 465,
    0, 0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 467, 0, 0, 0, 0, 468, 0, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 470,
    0, 0, 0, 0, 0, 471, 0, 0, 472, 0, 0, 473, 0, 0, 474, 475, 0, 476, 0, 477, 0, 478, 0, 0, 0, 0, 0, 0, 0, 479, 0, 0,
    480, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 481, 0, 482, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 484, 0, 485, 0, 0, 0, 486, 0, 487, 0, 488, 0, 0, 489, 0, 0,
    490, 0, 0, 0, 0, 491, 0, 0, 492, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 495, 0,
    0, 496, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 498, 0, 0, 0, 499, 0, 500, 0, 0, 0, 0, 0, 501, 0, 0, 502, 0, 0, 0, 0,
    503, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 506, 0, 0, 507, 508, 0, 0, 0, 0, 509, 0, 510, 0, 511, 0,
    512, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 514, 0, 0, 0, 0, 0, 0, 0, 515, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 516, 0, 0, 0, 0, 0, 517, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519,
    0, 520, 0, 0, 0, 0, 0, 521, 0, 0, 0, 0, 0, 0, 0, 0, 0, 522, 523, 0, 0, 0, 0, 524, 0, 0, 0, 0, 525, 0, 0, 0,
    0, 526, 0, 0, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0, 0, 0, 529, 0, 0, 0, 530, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 534, 0, 0, 535, 0, 536, 0, 0, 0, 0, 0, 0, 0, 537,
    0, 0, 0, 538, 0, 539, 0, 0, 540, 0, 541, 542, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 544, 0, 545, 546,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 548, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0,
    550, 0, 0, 0, 0, 551, 0, 0, 552, 0, 0, 553, 0, 554, 0, 0, 555, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0,
    0, 557, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 559, 0, 560, 0, 0, 561, 0, 562, 0, 563, 0, 0, 564, 0, 565, 0, 0, 566, 0, 567,
    0, 0, 568, 569, 0, 0, 0, 570, 0, 0, 571, 0, 572, 0, 573, 0, 574, 0, 0, 575, 0, 0, 0, 576, 0, 577, 0, 578, 0, 0, 579, 0,
    580, 581, 0, 0, 582, 0, 0, 583, 0, 584, 0, 0, 585, 0, 586, 0, 0, 587, 0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 0, 589, 0, 0,
    0, 590, 591, 0, 0, 592, 0, 593, 0, 594, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 597, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0,
    601, 0, 0, 0, 0, 602, 0, 0, 0, 0, 603, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 605, 0, 0, 606, 0, 0, 0, 0, 0, 0, 607, 0, 0, 608, 0, 609, 0, 610, 0, 0, 0, 0, 611, 0, 612, 0,
    0, 613, 0, 0, 0, 614, 0, 0, 615, 0, 0, 0, 0, 0, 0, 0, 0, 0, 616, 0, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 0, 618,
    619, 0, 0, 620, 0, 621, 0, 622, 0, 0, 0, 0, 623, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 625, 0, 0, 626, 0, 0,
    0, 627, 0, 628, 0, 0, 629, 0, 0, 0, 630, 0, 0, 0, 0, 631, 632, 0, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 636, 0, 0, 0, 637, 0, 638, 639, 0, 0, 0, 0, 0, 0,
    0, 640, 0, 0, 641, 0, 642, 0, 0, 643, 0, 644, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 645, 0, 0, 0, 0, 0, 0, 0, 646, 0,
    647, 0, 0, 0, 0, 0, 0, 648, 0, 0, 0, 0, 649, 0, 0, 0, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 0, 652, 0, 653, 0, 0,
    654, 0, 0, 0, 0, 655, 656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 0, 658, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0,
    660, 0, 0, 0, 661, 0, 662, 0, 0, 663, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 664, 0, 0, 0, 665, 0, 0, 0, 0, 0, 0, 0, 666, 0, 667, 0, 0, 668, 0, 0, 0, 0,
    0, 669, 0, 0, 670, 0, 671, 672, 0, 673, 0, 674, 0, 0, 675, 0, 676, 677, 0, 678, 0, 0, 679, 0, 0, 680, 0, 681, 682, 0, 683, 0,
    0, 684, 0, 685, 0, 686, 0, 0, 0, 0, 687, 0, 0, 0, 0, 0, 688, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 690, 0,
    0, 0, 0, 0, 0, 0, 691, 0, 0, 0, 692, 0, 693, 0, 694, 0, 0, 0, 695, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 0, 697, 0,
    0, 0, 0, 0, 0, 698, 699, 0, 700, 0, 0, 0, 701, 0, 702, 0, 703, 0, 704, 0, 0, 0, 0, 0, 705, 706, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 707, 0, 708, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 710, 0, 711, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 712, 0, 0, 0, 713, 0, 714, 0, 715, 0, 0, 0, 0, 0, 0, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 0, 718, 0, 0, 719, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 722, 0, 723, 0, 724, 0, 0, 0, 0, 0, 0, 0, 0, 725, 0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 729, 0, 0, 730, 0, 731, 0, 732, 0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 0, 0, 735, 0, 0, 736, 737, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 740, 0, 741, 0, 0, 0, 0,
    0, 0, 0, 0, 742, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 745, 0,
    0, 0, 0, 0, 0, 0, 746, 0, 0, 747, 748, 0, 0, 0, 749, 0, 0, 0, 0, 0, 750, 0, 0, 0, 0, 751, 0, 0, 0, 0, 0, 0,
    0, 0, 752, 0, 0, 0, 753, 0, 0, 754, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 756, 0, 757, 0, 758, 759, 0, 0, 760, 0, 0, 0,
    0, 0, 0, 761, 0, 762, 0, 0, 763, 0, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 765, 0, 766, 0, 0, 767,
    0, 0, 768, 0, 769, 0, 0, 0, 0, 0, 770, 0, 0, 0, 771, 0, 0, 0, 0, 0, 772, 0, 0, 773, 0, 0, 0, 0, 0, 0, 0, 0,
    774, 0, 0, 0, 0, 0, 0, 775, 0, 0, 776, 777, 0, 778, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 781,
    0, 0, 0, 782, 0, 0, 0, 783, 0, 0, 0, 0, 0, 0, 784, 0, 0, 0, 785, 0, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 0, 0, 788, 0, 789, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 790, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0, 792, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    793, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 796, 0, 0, 0, 0, 797, 798, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 799, 0, 800, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 801, 0, 0, 0, 802, 0,
    0, 0, 803, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 0, 0, 807, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 808, 0, 809, 0, 0, 810, 0, 0, 0, 811, 0, 0, 0, 812, 0, 813, 0, 814, 0, 0, 0, 0, 815, 0, 0, 0, 0, 0,
    0, 816, 0, 0, 0, 0, 0, 0, 0, 0, 817, 0, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 819, 0, 0, 0, 0, 0, 0, 820, 0, 0, 0, 821, 0, 0, 0, 822, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0,
    824, 0, 825, 0, 826, 827, 0, 828, 0, 0, 0, 829, 0, 830, 0, 831, 0, 832, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834,
    0, 0, 0, 835, 0, 836, 0, 0, 837, 0, 0, 838, 0, 0, 0, 839, 0, 840, 0, 0, 841, 0, 842, 0, 0, 0, 0, 843, 0, 0, 0, 844,
    0, 845, 0, 0, 846, 0, 847, 0, 0, 0, 848, 0, 0, 849, 0, 0, 0, 0, 0, 0, 0, 850, 0, 0, 0, 0, 0, 0, 0, 0, 0, 851,
    0, 0, 0, 0, 0, 852, 0, 0, 0, 0, 0, 0, 0, 853, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 854, 0, 0, 855, 0, 856, 0, 0,
    857, 0, 0, 0, 858, 0, 859, 0, 860, 0, 0, 861, 0, 862, 0, 0, 0, 863, 0, 0, 0, 864, 0, 0, 0, 0, 0, 865, 0, 0, 0, 0,
    0, 0, 0, 0, 866, 0, 0, 0, 0, 867, 0, 0, 0, 0, 0, 868, 0, 0, 869, 0, 0, 870, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 873, 0, 0, 874, 0, 0, 0, 0, 0, 875, 0, 0, 0, 0, 876,
    0, 0, 0, 0, 877, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 878, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    879, 0, 880, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 881, 0, 0, 0, 882, 0, 0, 0, 0, 0, 883, 884,
};
void recomp_unit_0077_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08938004u;
        entry_id = (entry_delta < 16368u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0077[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08938004;
    case 2u: goto L_0893800C;
    case 3u: goto L_08938024;
    case 4u: goto L_08938030;
    case 5u: goto L_08938044;
    case 6u: goto L_0893804C;
    case 7u: goto L_0893805C;
    case 8u: goto L_0893806C;
    case 9u: goto L_08938074;
    case 10u: goto L_0893807C;
    case 11u: goto L_08938084;
    case 12u: goto L_0893808C;
    case 13u: goto L_08938094;
    case 14u: goto L_089380A0;
    case 15u: goto L_089380B0;
    case 16u: goto L_089380BC;
    case 17u: goto L_089380C4;
    case 18u: goto L_089380CC;
    case 19u: goto L_089380EC;
    case 20u: goto L_089380F4;
    case 21u: goto L_08938144;
    case 22u: goto L_0893814C;
    case 23u: goto L_0893815C;
    case 24u: goto L_0893816C;
    case 25u: goto L_08938174;
    case 26u: goto L_0893817C;
    case 27u: goto L_08938184;
    case 28u: goto L_0893818C;
    case 29u: goto L_08938194;
    case 30u: goto L_0893819C;
    case 31u: goto L_089381A4;
    case 32u: goto L_089381F0;
    case 33u: goto L_089381F8;
    case 34u: goto L_08938200;
    case 35u: goto L_08938210;
    case 36u: goto L_08938218;
    case 37u: goto L_08938220;
    case 38u: goto L_0893822C;
    case 39u: goto L_0893823C;
    case 40u: goto L_08938244;
    case 41u: goto L_0893824C;
    case 42u: goto L_08938254;
    case 43u: goto L_0893825C;
    case 44u: goto L_08938264;
    case 45u: goto L_0893826C;
    case 46u: goto L_08938274;
    case 47u: goto L_08938280;
    case 48u: goto L_08938288;
    case 49u: goto L_08938290;
    case 50u: goto L_089382A0;
    case 51u: goto L_089382B0;
    case 52u: goto L_089382B8;
    case 53u: goto L_089382C0;
    case 54u: goto L_089382CC;
    case 55u: goto L_089382D4;
    case 56u: goto L_089382D8;
    case 57u: goto L_08938300;
    case 58u: goto L_08938310;
    case 59u: goto L_08938318;
    case 60u: goto L_08938324;
    case 61u: goto L_0893835C;
    case 62u: goto L_08938378;
    case 63u: goto L_08938380;
    case 64u: goto L_08938388;
    case 65u: goto L_08938390;
    case 66u: goto L_08938398;
    case 67u: goto L_089383A0;
    case 68u: goto L_089383A8;
    case 69u: goto L_089383C0;
    case 70u: goto L_089383CC;
    case 71u: goto L_089383E4;
    case 72u: goto L_089383F0;
    case 73u: goto L_08938404;
    case 74u: goto L_0893847C;
    case 75u: goto L_08938484;
    case 76u: goto L_0893848C;
    case 77u: goto L_08938494;
    case 78u: goto L_089384A4;
    case 79u: goto L_089384B4;
    case 80u: goto L_089384B8;
    case 81u: goto L_089384C0;
    case 82u: goto L_089384D0;
    case 83u: goto L_089384E0;
    case 84u: goto L_0893850C;
    case 85u: goto L_08938530;
    case 86u: goto L_08938538;
    case 87u: goto L_08938540;
    case 88u: goto L_08938548;
    case 89u: goto L_08938550;
    case 90u: goto L_0893855C;
    case 91u: goto L_08938564;
    case 92u: goto L_0893856C;
    case 93u: goto L_08938574;
    case 94u: goto L_08938580;
    case 95u: goto L_08938588;
    case 96u: goto L_08938590;
    case 97u: goto L_08938598;
    case 98u: goto L_089385AC;
    case 99u: goto L_089385BC;
    case 100u: goto L_089385D8;
    case 101u: goto L_089385E0;
    case 102u: goto L_089385E4;
    case 103u: goto L_089385F0;
    case 104u: goto L_08938600;
    case 105u: goto L_08938608;
    case 106u: goto L_08938624;
    case 107u: goto L_08938668;
    case 108u: goto L_08938678;
    case 109u: goto L_08938688;
    case 110u: goto L_08938694;
    case 111u: goto L_0893869C;
    case 112u: goto L_089386AC;
    case 113u: goto L_089386B4;
    case 114u: goto L_089386BC;
    case 115u: goto L_089386C4;
    case 116u: goto L_089386CC;
    case 117u: goto L_089386D8;
    case 118u: goto L_089386E4;
    case 119u: goto L_089386F0;
    case 120u: goto L_089386FC;
    case 121u: goto L_08938704;
    case 122u: goto L_0893870C;
    case 123u: goto L_08938718;
    case 124u: goto L_08938728;
    case 125u: goto L_08938738;
    case 126u: goto L_08938744;
    case 127u: goto L_0893874C;
    case 128u: goto L_08938754;
    case 129u: goto L_08938768;
    case 130u: goto L_089387A4;
    case 131u: goto L_089387AC;
    case 132u: goto L_089387B8;
    case 133u: goto L_089387D4;
    case 134u: goto L_089387DC;
    case 135u: goto L_089387E0;
    case 136u: goto L_089387EC;
    case 137u: goto L_089387F4;
    case 138u: goto L_089387FC;
    case 139u: goto L_08938804;
    case 140u: goto L_0893880C;
    case 141u: goto L_08938810;
    case 142u: goto L_0893881C;
    case 143u: goto L_0893882C;
    case 144u: goto L_08938834;
    case 145u: goto L_08938850;
    case 146u: goto L_08938894;
    case 147u: goto L_089388A0;
    case 148u: goto L_089388B0;
    case 149u: goto L_089388BC;
    case 150u: goto L_089388C8;
    case 151u: goto L_089388D4;
    case 152u: goto L_089388DC;
    case 153u: goto L_089388E4;
    case 154u: goto L_089388F4;
    case 155u: goto L_089388FC;
    case 156u: goto L_08938910;
    case 157u: goto L_0893896C;
    case 158u: goto L_08938990;
    case 159u: goto L_089389A0;
    case 160u: goto L_089389E4;
    case 161u: goto L_08938A30;
    case 162u: goto L_08938A44;
    case 163u: goto L_08938A58;
    case 164u: goto L_08938A80;
    case 165u: goto L_08938A90;
    case 166u: goto L_08938AA0;
    case 167u: goto L_08938AE4;
    case 168u: goto L_08938B2C;
    case 169u: goto L_08938B34;
    case 170u: goto L_08938B38;
    case 171u: goto L_08938B44;
    case 172u: goto L_08938B54;
    case 173u: goto L_08938B5C;
    case 174u: goto L_08938B68;
    case 175u: goto L_08938B74;
    case 176u: goto L_08938B80;
    case 177u: goto L_08938B8C;
    case 178u: goto L_08938B94;
    case 179u: goto L_08938B9C;
    case 180u: goto L_08938BAC;
    case 181u: goto L_08938BB4;
    case 182u: goto L_08938BBC;
    case 183u: goto L_08938BC4;
    case 184u: goto L_08938BCC;
    case 185u: goto L_08938BD4;
    case 186u: goto L_08938BE0;
    case 187u: goto L_08938BEC;
    case 188u: goto L_08938BF8;
    case 189u: goto L_08938C0C;
    case 190u: goto L_08938C20;
    case 191u: goto L_08938C2C;
    case 192u: goto L_08938C44;
    case 193u: goto L_08938C5C;
    case 194u: goto L_08938C60;
    case 195u: goto L_08938C6C;
    case 196u: goto L_08938C74;
    case 197u: goto L_08938CCC;
    case 198u: goto L_08938CD4;
    case 199u: goto L_08938CDC;
    case 200u: goto L_08938CE4;
    case 201u: goto L_08938CF0;
    case 202u: goto L_08938CF4;
    case 203u: goto L_08938D00;
    case 204u: goto L_08938D14;
    case 205u: goto L_08938D18;
    case 206u: goto L_08938D20;
    case 207u: goto L_08938D28;
    case 208u: goto L_08938D30;
    case 209u: goto L_08938D38;
    case 210u: goto L_08938D40;
    case 211u: goto L_08938D4C;
    case 212u: goto L_08938D54;
    case 213u: goto L_08938D5C;
    case 214u: goto L_08938D64;
    case 215u: goto L_08938D74;
    case 216u: goto L_08938D90;
    case 217u: goto L_08938D98;
    case 218u: goto L_08938DA8;
    case 219u: goto L_08938DB0;
    case 220u: goto L_08938DC0;
    case 221u: goto L_08938DCC;
    case 222u: goto L_08938DD4;
    case 223u: goto L_08938DE0;
    case 224u: goto L_08938DEC;
    case 225u: goto L_08938DF4;
    case 226u: goto L_08938DFC;
    case 227u: goto L_08938E10;
    case 228u: goto L_08938E4C;
    case 229u: goto L_08938E54;
    case 230u: goto L_08938E74;
    case 231u: goto L_08938E84;
    case 232u: goto L_08938E90;
    case 233u: goto L_08938EAC;
    case 234u: goto L_08938EB4;
    case 235u: goto L_08938EC0;
    case 236u: goto L_08938EC8;
    case 237u: goto L_08938ED4;
    case 238u: goto L_08938EF0;
    case 239u: goto L_08938EF8;
    case 240u: goto L_08938F00;
    case 241u: goto L_08938F08;
    case 242u: goto L_08938F10;
    case 243u: goto L_08938F14;
    case 244u: goto L_08938F1C;
    case 245u: goto L_08938F24;
    case 246u: goto L_08938F2C;
    case 247u: goto L_08938F3C;
    case 248u: goto L_08938F44;
    case 249u: goto L_08938F50;
    case 250u: goto L_08938F54;
    case 251u: goto L_08938F60;
    case 252u: goto L_08938F6C;
    case 253u: goto L_08938F74;
    case 254u: goto L_08938F80;
    case 255u: goto L_08938F84;
    case 256u: goto L_08938FA0;
    case 257u: goto L_08938FB0;
    case 258u: goto L_08938FB8;
    case 259u: goto L_08938FC0;
    case 260u: goto L_08938FCC;
    case 261u: goto L_08938FD0;
    case 262u: goto L_08938FD8;
    case 263u: goto L_08938FF4;
    case 264u: goto L_08938FFC;
    case 265u: goto L_08939018;
    case 266u: goto L_08939020;
    case 267u: goto L_08939030;
    case 268u: goto L_0893903C;
    case 269u: goto L_08939044;
    case 270u: goto L_08939054;
    case 271u: goto L_08939060;
    case 272u: goto L_08939068;
    case 273u: goto L_08939078;
    case 274u: goto L_08939084;
    case 275u: goto L_089390A8;
    case 276u: goto L_089390CC;
    case 277u: goto L_089390DC;
    case 278u: goto L_089390E4;
    case 279u: goto L_089390EC;
    case 280u: goto L_089390F4;
    case 281u: goto L_089390FC;
    case 282u: goto L_08939100;
    case 283u: goto L_08939108;
    case 284u: goto L_08939110;
    case 285u: goto L_0893911C;
    case 286u: goto L_08939124;
    case 287u: goto L_0893912C;
    case 288u: goto L_08939130;
    case 289u: goto L_08939138;
    case 290u: goto L_08939140;
    case 291u: goto L_0893915C;
    case 292u: goto L_08939178;
    case 293u: goto L_08939184;
    case 294u: goto L_08939198;
    case 295u: goto L_089391A0;
    case 296u: goto L_089391B0;
    case 297u: goto L_089391C0;
    case 298u: goto L_089391D0;
    case 299u: goto L_089391DC;
    case 300u: goto L_089391E4;
    case 301u: goto L_089391F0;
    case 302u: goto L_089391F8;
    case 303u: goto L_08939204;
    case 304u: goto L_0893920C;
    case 305u: goto L_08939218;
    case 306u: goto L_08939224;
    case 307u: goto L_08939228;
    case 308u: goto L_08939234;
    case 309u: goto L_0893923C;
    case 310u: goto L_08939254;
    case 311u: goto L_0893925C;
    case 312u: goto L_08939268;
    case 313u: goto L_08939278;
    case 314u: goto L_08939290;
    case 315u: goto L_08939298;
    case 316u: goto L_089392A4;
    case 317u: goto L_089392B4;
    case 318u: goto L_089392DC;
    case 319u: goto L_089392E4;
    case 320u: goto L_089392F8;
    case 321u: goto L_08939310;
    case 322u: goto L_08939328;
    case 323u: goto L_08939330;
    case 324u: goto L_0893933C;
    case 325u: goto L_0893934C;
    case 326u: goto L_08939364;
    case 327u: goto L_0893936C;
    case 328u: goto L_08939378;
    case 329u: goto L_08939388;
    case 330u: goto L_089393B0;
    case 331u: goto L_089393B8;
    case 332u: goto L_089393CC;
    case 333u: goto L_089393E4;
    case 334u: goto L_08939424;
    case 335u: goto L_0893942C;
    case 336u: goto L_0893944C;
    case 337u: goto L_08939470;
    case 338u: goto L_08939488;
    case 339u: goto L_08939490;
    case 340u: goto L_0893949C;
    case 341u: goto L_089394AC;
    case 342u: goto L_089394CC;
    case 343u: goto L_089394D4;
    case 344u: goto L_089394E4;
    case 345u: goto L_089394F8;
    case 346u: goto L_08939510;
    case 347u: goto L_08939518;
    case 348u: goto L_08939524;
    case 349u: goto L_08939534;
    case 350u: goto L_0893954C;
    case 351u: goto L_08939554;
    case 352u: goto L_08939560;
    case 353u: goto L_08939570;
    case 354u: goto L_08939584;
    case 355u: goto L_0893958C;
    case 356u: goto L_08939594;
    case 357u: goto L_089395A0;
    case 358u: goto L_089395B4;
    case 359u: goto L_089395BC;
    case 360u: goto L_089395C4;
    case 361u: goto L_089395D0;
    case 362u: goto L_089395E4;
    case 363u: goto L_089395EC;
    case 364u: goto L_089395F4;
    case 365u: goto L_08939600;
    case 366u: goto L_08939614;
    case 367u: goto L_0893961C;
    case 368u: goto L_08939624;
    case 369u: goto L_08939630;
    case 370u: goto L_08939644;
    case 371u: goto L_0893964C;
    case 372u: goto L_08939654;
    case 373u: goto L_08939660;
    case 374u: goto L_08939680;
    case 375u: goto L_08939688;
    case 376u: goto L_08939698;
    case 377u: goto L_089396AC;
    case 378u: goto L_089396CC;
    case 379u: goto L_089396D4;
    case 380u: goto L_089396E4;
    case 381u: goto L_089396F8;
    case 382u: goto L_08939704;
    case 383u: goto L_08939728;
    case 384u: goto L_08939734;
    case 385u: goto L_08939740;
    case 386u: goto L_08939748;
    case 387u: goto L_08939754;
    case 388u: goto L_08939774;
    case 389u: goto L_0893977C;
    case 390u: goto L_08939798;
    case 391u: goto L_089397B4;
    case 392u: goto L_089397C8;
    case 393u: goto L_089397DC;
    case 394u: goto L_089397EC;
    case 395u: goto L_089397F8;
    case 396u: goto L_08939804;
    case 397u: goto L_0893980C;
    case 398u: goto L_08939818;
    case 399u: goto L_08939828;
    case 400u: goto L_0893982C;
    case 401u: goto L_08939834;
    case 402u: goto L_0893983C;
    case 403u: goto L_08939844;
    case 404u: goto L_08939868;
    case 405u: goto L_08939870;
    case 406u: goto L_0893987C;
    case 407u: goto L_0893988C;
    case 408u: goto L_08939894;
    case 409u: goto L_089398A8;
    case 410u: goto L_089398B4;
    case 411u: goto L_089398C8;
    case 412u: goto L_0893990C;
    case 413u: goto L_0893992C;
    case 414u: goto L_08939944;
    case 415u: goto L_0893994C;
    case 416u: goto L_08939954;
    case 417u: goto L_0893995C;
    case 418u: goto L_08939960;
    case 419u: goto L_08939974;
    case 420u: goto L_08939984;
    case 421u: goto L_089399AC;
    case 422u: goto L_089399B4;
    case 423u: goto L_08939A08;
    case 424u: goto L_08939A10;
    case 425u: goto L_08939A14;
    case 426u: goto L_08939A3C;
    case 427u: goto L_08939A58;
    case 428u: goto L_08939A60;
    case 429u: goto L_08939A6C;
    case 430u: goto L_08939A74;
    case 431u: goto L_08939A7C;
    case 432u: goto L_08939A88;
    case 433u: goto L_08939A98;
    case 434u: goto L_08939AA0;
    case 435u: goto L_08939AC8;
    case 436u: goto L_08939AD0;
    case 437u: goto L_08939ADC;
    case 438u: goto L_08939AE4;
    case 439u: goto L_08939AE8;
    case 440u: goto L_08939AF0;
    case 441u: goto L_08939B04;
    case 442u: goto L_08939B30;
    case 443u: goto L_08939B3C;
    case 444u: goto L_08939B44;
    case 445u: goto L_08939B4C;
    case 446u: goto L_08939B54;
    case 447u: goto L_08939B5C;
    case 448u: goto L_08939B6C;
    case 449u: goto L_08939B8C;
    case 450u: goto L_08939B94;
    case 451u: goto L_08939BB4;
    case 452u: goto L_08939BD8;
    case 453u: goto L_08939BE8;
    case 454u: goto L_08939BF0;
    case 455u: goto L_08939BF8;
    case 456u: goto L_08939C04;
    case 457u: goto L_08939C0C;
    case 458u: goto L_08939C14;
    case 459u: goto L_08939C24;
    case 460u: goto L_08939C2C;
    case 461u: goto L_08939C34;
    case 462u: goto L_08939C40;
    case 463u: goto L_08939C5C;
    case 464u: goto L_08939C64;
    case 465u: goto L_08939C80;
    case 466u: goto L_08939C9C;
    case 467u: goto L_08939CB0;
    case 468u: goto L_08939CC4;
    case 469u: goto L_08939CDC;
    case 470u: goto L_08939D00;
    case 471u: goto L_08939D18;
    case 472u: goto L_08939D24;
    case 473u: goto L_08939D30;
    case 474u: goto L_08939D3C;
    case 475u: goto L_08939D40;
    case 476u: goto L_08939D48;
    case 477u: goto L_08939D50;
    case 478u: goto L_08939D58;
    case 479u: goto L_08939D78;
    case 480u: goto L_08939D84;
    case 481u: goto L_08939E10;
    case 482u: goto L_08939E18;
    case 483u: goto L_08939E24;
    case 484u: goto L_08939E44;
    case 485u: goto L_08939E4C;
    case 486u: goto L_08939E5C;
    case 487u: goto L_08939E64;
    case 488u: goto L_08939E6C;
    case 489u: goto L_08939E78;
    case 490u: goto L_08939E84;
    case 491u: goto L_08939E98;
    case 492u: goto L_08939EA4;
    case 493u: goto L_08939ED0;
    case 494u: goto L_08939EDC;
    case 495u: goto L_08939EFC;
    case 496u: goto L_08939F08;
    case 497u: goto L_08939F28;
    case 498u: goto L_08939F34;
    case 499u: goto L_08939F44;
    case 500u: goto L_08939F4C;
    case 501u: goto L_08939F64;
    case 502u: goto L_08939F70;
    case 503u: goto L_08939F84;
    case 504u: goto L_08939F90;
    case 505u: goto L_08939FB8;
    case 506u: goto L_08939FC8;
    case 507u: goto L_08939FD4;
    case 508u: goto L_08939FD8;
    case 509u: goto L_08939FEC;
    case 510u: goto L_08939FF4;
    case 511u: goto L_08939FFC;
    case 512u: goto L_0893A004;
    case 513u: goto L_0893A01C;
    case 514u: goto L_0893A05C;
    case 515u: goto L_0893A07C;
    case 516u: goto L_0893A0B0;
    case 517u: goto L_0893A0C8;
    case 518u: goto L_0893A0D8;
    case 519u: goto L_0893A100;
    case 520u: goto L_0893A108;
    case 521u: goto L_0893A120;
    case 522u: goto L_0893A148;
    case 523u: goto L_0893A14C;
    case 524u: goto L_0893A160;
    case 525u: goto L_0893A174;
    case 526u: goto L_0893A188;
    case 527u: goto L_0893A1A4;
    case 528u: goto L_0893A1C0;
    case 529u: goto L_0893A1E4;
    case 530u: goto L_0893A1F4;
    case 531u: goto L_0893A21C;
    case 532u: goto L_0893A234;
    case 533u: goto L_0893A2BC;
    case 534u: goto L_0893A2CC;
    case 535u: goto L_0893A2D8;
    case 536u: goto L_0893A2E0;
    case 537u: goto L_0893A300;
    case 538u: goto L_0893A310;
    case 539u: goto L_0893A318;
    case 540u: goto L_0893A324;
    case 541u: goto L_0893A32C;
    case 542u: goto L_0893A330;
    case 543u: goto L_0893A354;
    case 544u: goto L_0893A374;
    case 545u: goto L_0893A37C;
    case 546u: goto L_0893A380;
    case 547u: goto L_0893A3B8;
    case 548u: goto L_0893A3C4;
    case 549u: goto L_0893A3F4;
    case 550u: goto L_0893A404;
    case 551u: goto L_0893A418;
    case 552u: goto L_0893A424;
    case 553u: goto L_0893A430;
    case 554u: goto L_0893A438;
    case 555u: goto L_0893A444;
    case 556u: goto L_0893A470;
    case 557u: goto L_0893A488;
    case 558u: goto L_0893A4A0;
    case 559u: goto L_0893A4B4;
    case 560u: goto L_0893A4BC;
    case 561u: goto L_0893A4C8;
    case 562u: goto L_0893A4D0;
    case 563u: goto L_0893A4D8;
    case 564u: goto L_0893A4E4;
    case 565u: goto L_0893A4EC;
    case 566u: goto L_0893A4F8;
    case 567u: goto L_0893A500;
    case 568u: goto L_0893A50C;
    case 569u: goto L_0893A510;
    case 570u: goto L_0893A520;
    case 571u: goto L_0893A52C;
    case 572u: goto L_0893A534;
    case 573u: goto L_0893A53C;
    case 574u: goto L_0893A544;
    case 575u: goto L_0893A550;
    case 576u: goto L_0893A560;
    case 577u: goto L_0893A568;
    case 578u: goto L_0893A570;
    case 579u: goto L_0893A57C;
    case 580u: goto L_0893A584;
    case 581u: goto L_0893A588;
    case 582u: goto L_0893A594;
    case 583u: goto L_0893A5A0;
    case 584u: goto L_0893A5A8;
    case 585u: goto L_0893A5B4;
    case 586u: goto L_0893A5BC;
    case 587u: goto L_0893A5C8;
    case 588u: goto L_0893A5D8;
    case 589u: goto L_0893A5F8;
    case 590u: goto L_0893A608;
    case 591u: goto L_0893A60C;
    case 592u: goto L_0893A618;
    case 593u: goto L_0893A620;
    case 594u: goto L_0893A628;
    case 595u: goto L_0893A648;
    case 596u: goto L_0893A670;
    case 597u: goto L_0893A678;
    case 598u: goto L_0893A6C0;
    case 599u: goto L_0893A6D4;
    case 600u: goto L_0893A6F0;
    case 601u: goto L_0893A704;
    case 602u: goto L_0893A718;
    case 603u: goto L_0893A72C;
    case 604u: goto L_0893A734;
    case 605u: goto L_0893A79C;
    case 606u: goto L_0893A7A8;
    case 607u: goto L_0893A7C4;
    case 608u: goto L_0893A7D0;
    case 609u: goto L_0893A7D8;
    case 610u: goto L_0893A7E0;
    case 611u: goto L_0893A7F4;
    case 612u: goto L_0893A7FC;
    case 613u: goto L_0893A808;
    case 614u: goto L_0893A818;
    case 615u: goto L_0893A824;
    case 616u: goto L_0893A84C;
    case 617u: goto L_0893A868;
    case 618u: goto L_0893A880;
    case 619u: goto L_0893A884;
    case 620u: goto L_0893A890;
    case 621u: goto L_0893A898;
    case 622u: goto L_0893A8A0;
    case 623u: goto L_0893A8B4;
    case 624u: goto L_0893A8BC;
    case 625u: goto L_0893A8EC;
    case 626u: goto L_0893A8F8;
    case 627u: goto L_0893A908;
    case 628u: goto L_0893A910;
    case 629u: goto L_0893A91C;
    case 630u: goto L_0893A92C;
    case 631u: goto L_0893A940;
    case 632u: goto L_0893A944;
    case 633u: goto L_0893A95C;
    case 634u: goto L_0893AA0C;
    case 635u: goto L_0893AA44;
    case 636u: goto L_0893AA4C;
    case 637u: goto L_0893AA5C;
    case 638u: goto L_0893AA64;
    case 639u: goto L_0893AA68;
    case 640u: goto L_0893AA88;
    case 641u: goto L_0893AA94;
    case 642u: goto L_0893AA9C;
    case 643u: goto L_0893AAA8;
    case 644u: goto L_0893AAB0;
    case 645u: goto L_0893AADC;
    case 646u: goto L_0893AAFC;
    case 647u: goto L_0893AB04;
    case 648u: goto L_0893AB20;
    case 649u: goto L_0893AB34;
    case 650u: goto L_0893AB4C;
    case 651u: goto L_0893AB5C;
    case 652u: goto L_0893AB70;
    case 653u: goto L_0893AB78;
    case 654u: goto L_0893AB84;
    case 655u: goto L_0893AB98;
    case 656u: goto L_0893AB9C;
    case 657u: goto L_0893ABCC;
    case 658u: goto L_0893ABD8;
    case 659u: goto L_0893ABF0;
    case 660u: goto L_0893AC04;
    case 661u: goto L_0893AC14;
    case 662u: goto L_0893AC1C;
    case 663u: goto L_0893AC28;
    case 664u: goto L_0893ACAC;
    case 665u: goto L_0893ACBC;
    case 666u: goto L_0893ACDC;
    case 667u: goto L_0893ACE4;
    case 668u: goto L_0893ACF0;
    case 669u: goto L_0893AD08;
    case 670u: goto L_0893AD14;
    case 671u: goto L_0893AD1C;
    case 672u: goto L_0893AD20;
    case 673u: goto L_0893AD28;
    case 674u: goto L_0893AD30;
    case 675u: goto L_0893AD3C;
    case 676u: goto L_0893AD44;
    case 677u: goto L_0893AD48;
    case 678u: goto L_0893AD50;
    case 679u: goto L_0893AD5C;
    case 680u: goto L_0893AD68;
    case 681u: goto L_0893AD70;
    case 682u: goto L_0893AD74;
    case 683u: goto L_0893AD7C;
    case 684u: goto L_0893AD88;
    case 685u: goto L_0893AD90;
    case 686u: goto L_0893AD98;
    case 687u: goto L_0893ADAC;
    case 688u: goto L_0893ADC4;
    case 689u: goto L_0893ADD4;
    case 690u: goto L_0893ADFC;
    case 691u: goto L_0893AE1C;
    case 692u: goto L_0893AE2C;
    case 693u: goto L_0893AE34;
    case 694u: goto L_0893AE3C;
    case 695u: goto L_0893AE4C;
    case 696u: goto L_0893AE68;
    case 697u: goto L_0893AE7C;
    case 698u: goto L_0893AE98;
    case 699u: goto L_0893AE9C;
    case 700u: goto L_0893AEA4;
    case 701u: goto L_0893AEB4;
    case 702u: goto L_0893AEBC;
    case 703u: goto L_0893AEC4;
    case 704u: goto L_0893AECC;
    case 705u: goto L_0893AEE4;
    case 706u: goto L_0893AEE8;
    case 707u: goto L_0893AF18;
    case 708u: goto L_0893AF20;
    case 709u: goto L_0893AF2C;
    case 710u: goto L_0893AF4C;
    case 711u: goto L_0893AF54;
    case 712u: goto L_0893AF9C;
    case 713u: goto L_0893AFAC;
    case 714u: goto L_0893AFB4;
    case 715u: goto L_0893AFBC;
    case 716u: goto L_0893AFDC;
    case 717u: goto L_0893B02C;
    case 718u: goto L_0893B03C;
    case 719u: goto L_0893B048;
    case 720u: goto L_0893B04C;
    case 721u: goto L_0893B0D4;
    case 722u: goto L_0893B120;
    case 723u: goto L_0893B128;
    case 724u: goto L_0893B130;
    case 725u: goto L_0893B154;
    case 726u: goto L_0893B164;
    case 727u: goto L_0893B194;
    case 728u: goto L_0893B224;
    case 729u: goto L_0893B22C;
    case 730u: goto L_0893B238;
    case 731u: goto L_0893B240;
    case 732u: goto L_0893B248;
    case 733u: goto L_0893B268;
    case 734u: goto L_0893B2D0;
    case 735u: goto L_0893B2E4;
    case 736u: goto L_0893B2F0;
    case 737u: goto L_0893B2F4;
    case 738u: goto L_0893B37C;
    case 739u: goto L_0893B3E0;
    case 740u: goto L_0893B3E8;
    case 741u: goto L_0893B3F0;
    case 742u: goto L_0893B414;
    case 743u: goto L_0893B424;
    case 744u: goto L_0893B454;
    case 745u: goto L_0893B47C;
    case 746u: goto L_0893B49C;
    case 747u: goto L_0893B4A8;
    case 748u: goto L_0893B4AC;
    case 749u: goto L_0893B4BC;
    case 750u: goto L_0893B4D4;
    case 751u: goto L_0893B4E8;
    case 752u: goto L_0893B50C;
    case 753u: goto L_0893B51C;
    case 754u: goto L_0893B528;
    case 755u: goto L_0893B540;
    case 756u: goto L_0893B554;
    case 757u: goto L_0893B55C;
    case 758u: goto L_0893B564;
    case 759u: goto L_0893B568;
    case 760u: goto L_0893B574;
    case 761u: goto L_0893B590;
    case 762u: goto L_0893B598;
    case 763u: goto L_0893B5A4;
    case 764u: goto L_0893B5B8;
    case 765u: goto L_0893B5EC;
    case 766u: goto L_0893B5F4;
    case 767u: goto L_0893B600;
    case 768u: goto L_0893B60C;
    case 769u: goto L_0893B614;
    case 770u: goto L_0893B62C;
    case 771u: goto L_0893B63C;
    case 772u: goto L_0893B654;
    case 773u: goto L_0893B660;
    case 774u: goto L_0893B684;
    case 775u: goto L_0893B6A0;
    case 776u: goto L_0893B6AC;
    case 777u: goto L_0893B6B0;
    case 778u: goto L_0893B6B8;
    case 779u: goto L_0893B6CC;
    case 780u: goto L_0893B6E4;
    case 781u: goto L_0893B700;
    case 782u: goto L_0893B710;
    case 783u: goto L_0893B720;
    case 784u: goto L_0893B73C;
    case 785u: goto L_0893B74C;
    case 786u: goto L_0893B760;
    case 787u: goto L_0893B798;
    case 788u: goto L_0893B7B4;
    case 789u: goto L_0893B7BC;
    case 790u: goto L_0893B7FC;
    case 791u: goto L_0893B840;
    case 792u: goto L_0893B84C;
    case 793u: goto L_0893B884;
    case 794u: goto L_0893B898;
    case 795u: goto L_0893B8D4;
    case 796u: goto L_0893B8DC;
    case 797u: goto L_0893B8F0;
    case 798u: goto L_0893B8F4;
    case 799u: goto L_0893B934;
    case 800u: goto L_0893B93C;
    case 801u: goto L_0893B96C;
    case 802u: goto L_0893B97C;
    case 803u: goto L_0893B98C;
    case 804u: goto L_0893B9A8;
    case 805u: goto L_0893B9C0;
    case 806u: goto L_0893B9CC;
    case 807u: goto L_0893B9DC;
    case 808u: goto L_0893BA14;
    case 809u: goto L_0893BA1C;
    case 810u: goto L_0893BA28;
    case 811u: goto L_0893BA38;
    case 812u: goto L_0893BA48;
    case 813u: goto L_0893BA50;
    case 814u: goto L_0893BA58;
    case 815u: goto L_0893BA6C;
    case 816u: goto L_0893BA88;
    case 817u: goto L_0893BAAC;
    case 818u: goto L_0893BAC0;
    case 819u: goto L_0893BB1C;
    case 820u: goto L_0893BB38;
    case 821u: goto L_0893BB48;
    case 822u: goto L_0893BB58;
    case 823u: goto L_0893BB78;
    case 824u: goto L_0893BB84;
    case 825u: goto L_0893BB8C;
    case 826u: goto L_0893BB94;
    case 827u: goto L_0893BB98;
    case 828u: goto L_0893BBA0;
    case 829u: goto L_0893BBB0;
    case 830u: goto L_0893BBB8;
    case 831u: goto L_0893BBC0;
    case 832u: goto L_0893BBC8;
    case 833u: goto L_0893BBD0;
    case 834u: goto L_0893BC00;
    case 835u: goto L_0893BC10;
    case 836u: goto L_0893BC18;
    case 837u: goto L_0893BC24;
    case 838u: goto L_0893BC30;
    case 839u: goto L_0893BC40;
    case 840u: goto L_0893BC48;
    case 841u: goto L_0893BC54;
    case 842u: goto L_0893BC5C;
    case 843u: goto L_0893BC70;
    case 844u: goto L_0893BC80;
    case 845u: goto L_0893BC88;
    case 846u: goto L_0893BC94;
    case 847u: goto L_0893BC9C;
    case 848u: goto L_0893BCAC;
    case 849u: goto L_0893BCB8;
    case 850u: goto L_0893BCD8;
    case 851u: goto L_0893BD00;
    case 852u: goto L_0893BD18;
    case 853u: goto L_0893BD38;
    case 854u: goto L_0893BD64;
    case 855u: goto L_0893BD70;
    case 856u: goto L_0893BD78;
    case 857u: goto L_0893BD84;
    case 858u: goto L_0893BD94;
    case 859u: goto L_0893BD9C;
    case 860u: goto L_0893BDA4;
    case 861u: goto L_0893BDB0;
    case 862u: goto L_0893BDB8;
    case 863u: goto L_0893BDC8;
    case 864u: goto L_0893BDD8;
    case 865u: goto L_0893BDF0;
    case 866u: goto L_0893BE14;
    case 867u: goto L_0893BE28;
    case 868u: goto L_0893BE40;
    case 869u: goto L_0893BE4C;
    case 870u: goto L_0893BE58;
    case 871u: goto L_0893BE70;
    case 872u: goto L_0893BE98;
    case 873u: goto L_0893BEC8;
    case 874u: goto L_0893BED4;
    case 875u: goto L_0893BEEC;
    case 876u: goto L_0893BF00;
    case 877u: goto L_0893BF14;
    case 878u: goto L_0893BF5C;
    case 879u: goto L_0893BF84;
    case 880u: goto L_0893BF8C;
    case 881u: goto L_0893BFC4;
    case 882u: goto L_0893BFD4;
    case 883u: goto L_0893BFEC;
    case 884u: goto L_0893BFF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08938004:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893826C;
      }
      goto L_0893800C;
    }
L_0893800C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-19681), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-19656), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08938024u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x08938024u) goto L_08938024;
    return;
L_08938024:
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(1948), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.gpr[31] = (0x08938030u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 139u, 0x08A1CC64u>(ctx, &aot_mem) && ctx.pc == 0x08938030u) goto L_08938030;
    return;
L_08938030:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08938044u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08938044u) goto L_08938044;
    return;
L_08938044:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089382D8;
      }
      goto L_0893804C;
    }
L_0893804C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08938074;
      }
      goto L_0893805C;
    }
L_0893805C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893806Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x0893806Cu) goto L_0893806C;
    return;
L_0893806C:
    ctx.gpr[31] = (0x08938074u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-19644));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08938074u) goto L_08938074;
    return;
L_08938074:
    ctx.gpr[31] = (0x0893807Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x0893807Cu) goto L_0893807C;
    return;
L_0893807C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893819C;
      }
      goto L_08938084;
    }
L_08938084:
    ctx.gpr[31] = (0x0893808Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 122u, 0x08A1CB04u>(ctx, &aot_mem) && ctx.pc == 0x0893808Cu) goto L_0893808C;
    return;
L_0893808C:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_0893819C;
      }
      goto L_08938094;
    }
L_08938094:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089380B0;
      }
      goto L_089380A0;
    }
L_089380A0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893819C;
      }
      goto L_089380B0;
    }
L_089380B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8624)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
        goto L_089380F4;
    }
    goto L_089380BC;
L_089380BC:
    ctx.gpr[31] = (0x089380C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 604u, 0x08AAED58u>(ctx, &aot_mem) && ctx.pc == 0x089380C4u) goto L_089380C4;
    return;
L_089380C4:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
        goto L_089380F4;
    }
    goto L_089380CC;
L_089380CC:
    ctx.gpr[4] = (0u | 255u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[9] = (0u | 255u);
    ctx.gpr[31] = (0x089380ECu);
    ctx.gpr[10] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 161u, 0x08934AC8u>(ctx, &aot_mem) && ctx.pc == 0x089380ECu) goto L_089380EC;
    return;
L_089380EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938144;
      }
      goto L_089380F4;
    }
L_089380F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(11068)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(11072)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(11076)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(11080)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(11084)));
    ctx.gpr[8] = (ctx.gpr[8] << 16u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(11088)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.gpr[8] = (ctx.gpr[9] << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[9] = (ctx.gpr[10] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 16u));
    ctx.gpr[31] = (0x08938144u);
    ctx.gpr[10] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 161u, 0x08934AC8u>(ctx, &aot_mem) && ctx.pc == 0x08938144u) goto L_08938144;
    return;
L_08938144:
    ctx.gpr[31] = (0x0893814Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 579u, 0x0889E7C4u>(ctx, &aot_mem) && ctx.pc == 0x0893814Cu) goto L_0893814C;
    return;
L_0893814C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11148)));
    ctx.gpr[31] = (0x0893815Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 117u, 0x088907E8u>(ctx, &aot_mem) && ctx.pc == 0x0893815Cu) goto L_0893815C;
    return;
L_0893815C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11152)));
    ctx.gpr[31] = (0x0893816Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 137u, 0x08890970u>(ctx, &aot_mem) && ctx.pc == 0x0893816Cu) goto L_0893816C;
    return;
L_0893816C:
    ctx.gpr[31] = (0x08938174u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 522u, 0x08935FB8u>(ctx, &aot_mem) && ctx.pc == 0x08938174u) goto L_08938174;
    return;
L_08938174:
    ctx.gpr[31] = (0x0893817Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 542u, 0x08936064u>(ctx, &aot_mem) && ctx.pc == 0x0893817Cu) goto L_0893817C;
    return;
L_0893817C:
    ctx.gpr[31] = (0x08938184u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 541u, 0x0893605Cu>(ctx, &aot_mem) && ctx.pc == 0x08938184u) goto L_08938184;
    return;
L_08938184:
    ctx.gpr[31] = (0x0893818Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 155u, 0x08A1CD78u>(ctx, &aot_mem) && ctx.pc == 0x0893818Cu) goto L_0893818C;
    return;
L_0893818C:
    ctx.gpr[31] = (0x08938194u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 571u, 0x0893617Cu>(ctx, &aot_mem) && ctx.pc == 0x08938194u) goto L_08938194;
    return;
L_08938194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938210;
      }
      goto L_0893819C;
    }
L_0893819C:
    ctx.gpr[31] = (0x089381A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 481u, 0x08976084u>(ctx, &aot_mem) && ctx.pc == 0x089381A4u) goto L_089381A4;
    return;
L_089381A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16976)));
    ctx.gpr[4] = (15374u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 64053u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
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
    ctx.execute_vfpu_vrot(1u, 64u, 2u, 4u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<33u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] / vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    ctx.gpr[5] = (16355u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 36409u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x089381F0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0893AADC;
L_089381F0:
    ctx.gpr[31] = (0x089381F8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 409u, 0x08946490u>(ctx, &aot_mem) && ctx.pc == 0x089381F8u) goto L_089381F8;
    return;
L_089381F8:
    ctx.gpr[31] = (0x08938200u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 324u, 0x089E19D4u>(ctx, &aot_mem) && ctx.pc == 0x08938200u) goto L_08938200;
    return;
L_08938200:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8924));
    ctx.gpr[31] = (0x08938210u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 130u, 0x088908D4u>(ctx, &aot_mem) && ctx.pc == 0x08938210u) goto L_08938210;
    return;
L_08938210:
    ctx.gpr[31] = (0x08938218u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 631u, 0x089364E8u>(ctx, &aot_mem) && ctx.pc == 0x08938218u) goto L_08938218;
    return;
L_08938218:
    ctx.gpr[31] = (0x08938220u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 935u, 0x08937290u>(ctx, &aot_mem) && ctx.pc == 0x08938220u) goto L_08938220;
    return;
L_08938220:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19683)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893823C;
      }
      goto L_0893822C;
    }
L_0893822C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893825C;
      }
      goto L_0893823C;
    }
L_0893823C:
    ctx.gpr[31] = (0x08938244u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 649u, 0x08936604u>(ctx, &aot_mem) && ctx.pc == 0x08938244u) goto L_08938244;
    return;
L_08938244:
    ctx.gpr[31] = (0x0893824Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 781u, 0x0897F168u>(ctx, &aot_mem) && ctx.pc == 0x0893824Cu) goto L_0893824C;
    return;
L_0893824C:
    ctx.gpr[31] = (0x08938254u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 222u, 0x08934E54u>(ctx, &aot_mem) && ctx.pc == 0x08938254u) goto L_08938254;
    return;
L_08938254:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938274;
      }
      goto L_0893825C;
    }
L_0893825C:
    ctx.gpr[31] = (0x08938264u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 222u, 0x08934E54u>(ctx, &aot_mem) && ctx.pc == 0x08938264u) goto L_08938264;
    return;
L_08938264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089382D8;
      }
      goto L_0893826C;
    }
L_0893826C:
    ctx.gpr[31] = (0x08938274u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08938274u) goto L_08938274;
    return;
L_08938274:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19683)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089382B0;
      }
      goto L_08938280;
    }
L_08938280:
    ctx.gpr[31] = (0x08938288u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 310u, 0x089352CCu>(ctx, &aot_mem) && ctx.pc == 0x08938288u) goto L_08938288;
    return;
L_08938288:
    ctx.gpr[31] = (0x08938290u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 250u, 0x08934FC8u>(ctx, &aot_mem) && ctx.pc == 0x08938290u) goto L_08938290;
    return;
L_08938290:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089382A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x089382A0u) goto L_089382A0;
    return;
L_089382A0:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-19683), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(1948), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16965), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089382B0;
L_089382B0:
    ctx.gpr[31] = (0x089382B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 144u, 0x08A115A8u>(ctx, &aot_mem) && ctx.pc == 0x089382B8u) goto L_089382B8;
    return;
L_089382B8:
    ctx.gpr[31] = (0x089382C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 469u, 0x08935D4Cu>(ctx, &aot_mem) && ctx.pc == 0x089382C0u) goto L_089382C0;
    return;
L_089382C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16160)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089382D4;
      }
      goto L_089382CC;
    }
L_089382CC:
    ctx.gpr[31] = (0x089382D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 434u, 0x08935B88u>(ctx, &aot_mem) && ctx.pc == 0x089382D4u) goto L_089382D4;
    return;
L_089382D4:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    goto L_089382D8;
L_089382D8:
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
L_08938300:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08938310u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-19652));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 76u, 0x08AF46A4u>(ctx, &aot_mem) && ctx.pc == 0x08938310u) goto L_08938310;
    return;
L_08938310:
    ctx.gpr[31] = (0x08938318u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-19316));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08938318u) goto L_08938318;
    return;
L_08938318:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08938324:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[7] = (ctx.gpr[6] ^ 13u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 15u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08938388;
      }
      goto L_0893835C;
    }
L_0893835C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938388;
      }
      goto L_08938378;
    }
L_08938378:
    ctx.gpr[31] = (0x08938380u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08938380u) goto L_08938380;
    return;
L_08938380:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089383A0;
      }
      goto L_08938388;
    }
L_08938388:
    ctx.gpr[31] = (0x08938390u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08938390u) goto L_08938390;
    return;
L_08938390:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
        goto L_089383A8;
    }
    goto L_08938398;
L_08938398:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089383F0;
      }
      goto L_089383A0;
    }
L_089383A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089383F0;
      }
      goto L_089383A8;
    }
L_089383A8:
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089383F0;
      }
      goto L_089383C0;
    }
L_089383C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089383CCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 746u, 0x089AB8E0u>(ctx, &aot_mem) && ctx.pc == 0x089383CCu) goto L_089383CC;
    return;
L_089383CC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089383E4u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x089383E4u) goto L_089383E4;
    return;
L_089383E4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089383F0u);
    ctx.gpr[5] = (0u | 700u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x089383F0u) goto L_089383F0;
    return;
L_089383F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08938404:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893847Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x0893847Cu) goto L_0893847C;
    return;
L_0893847C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_08938484;
    }
L_08938484:
    ctx.gpr[31] = (0x0893848Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x0893848Cu) goto L_0893848C;
    return;
L_0893848C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_08938494;
    }
L_08938494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
        goto L_089384B8;
    }
    goto L_089384A4;
L_089384A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_089384B4;
    }
L_089384B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    goto L_089384B8;
L_089384B8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_089384C0;
    }
L_089384C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[20] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_089384D0;
    }
L_089384D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_089384E0;
    }
L_089384E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17249u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08938538;
      }
      goto L_0893850C;
    }
L_0893850C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (ctx.gpr[4] ^ 13u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 15u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938540;
      }
      goto L_08938530;
    }
L_08938530:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938550;
      }
      goto L_08938538;
    }
L_08938538:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_08938540;
    }
L_08938540:
    ctx.gpr[31] = (0x08938548u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08938548u) goto L_08938548;
    return;
L_08938548:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08938564;
      }
      goto L_08938550;
    }
L_08938550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893856C;
      }
      goto L_0893855C;
    }
L_0893855C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938598;
      }
      goto L_08938564;
    }
L_08938564:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_0893856C;
    }
L_0893856C:
    ctx.gpr[31] = (0x08938574u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08938574u) goto L_08938574;
    return;
L_08938574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08938590;
      }
      goto L_08938580;
    }
L_08938580:
    ctx.gpr[31] = (0x08938588u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0031_entry, 31u, 452u, 0x08882930u>(ctx, &aot_mem) && ctx.pc == 0x08938588u) goto L_08938588;
    return;
L_08938588:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938598;
      }
      goto L_08938590;
    }
L_08938590:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_08938598;
    }
L_08938598:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893869C;
      }
      goto L_089385AC;
    }
L_089385AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_089385E4;
    }
    goto L_089385BC;
L_089385BC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x089385D8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x089385D8u) goto L_089385D8;
    return;
L_089385D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893869C;
      }
      goto L_089385E0;
    }
L_089385E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    goto L_089385E4;
L_089385E4:
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893869C;
      }
      goto L_089385F0;
    }
L_089385F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893869C;
      }
      goto L_08938600;
    }
L_08938600:
    ctx.gpr[31] = (0x08938608u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08938608u) goto L_08938608;
    return;
L_08938608:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19292)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19296)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08938624u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08938624u) goto L_08938624;
    return;
L_08938624:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08938668u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08938668u) goto L_08938668;
    return;
L_08938668:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[31] = (0x08938678u);
    ctx.gpr[6] = (0u | 1500u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 294u, 0x0891108Cu>(ctx, &aot_mem) && ctx.pc == 0x08938678u) goto L_08938678;
    return;
L_08938678:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1716), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1716));
    ctx.gpr[31] = (0x08938688u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08938688u) goto L_08938688;
    return;
L_08938688:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938694u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08938694u) goto L_08938694;
    return;
L_08938694:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_0893869C;
    }
L_0893869C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089386C4;
      }
      goto L_089386AC;
    }
L_089386AC:
    ctx.gpr[31] = (0x089386B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x089386B4u) goto L_089386B4;
    return;
L_089386B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[21] = (0u | 6u);
      if (branch_taken) {
          goto L_089386E4;
      }
      goto L_089386BC;
    }
L_089386BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
      if (branch_taken) {
          goto L_089386CC;
      }
      goto L_089386C4;
    }
L_089386C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_089386CC;
    }
L_089386CC:
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089386E4;
      }
      goto L_089386D8;
    }
L_089386D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089386F0;
      }
      goto L_089386E4;
    }
L_089386E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089386F0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 175u, 0x089B495Cu>(ctx, &aot_mem) && ctx.pc == 0x089386F0u) goto L_089386F0;
    return;
L_089386F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08938738;
      }
      goto L_089386FC;
    }
L_089386FC:
    ctx.gpr[31] = (0x08938704u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08938704u) goto L_08938704;
    return;
L_08938704:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938738;
      }
      goto L_0893870C;
    }
L_0893870C:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(2288));
    ctx.gpr[31] = (0x08938718u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 25u, 0x08AB4148u>(ctx, &aot_mem) && ctx.pc == 0x08938718u) goto L_08938718;
    return;
L_08938718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 4096u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893874C;
      }
      goto L_08938728;
    }
L_08938728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893874C;
      }
      goto L_08938738;
    }
L_08938738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    if (ctx.gpr[4] != ctx.gpr[21]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_089387AC;
    }
    goto L_08938744;
L_08938744:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_0893874C;
    }
L_0893874C:
    ctx.gpr[31] = (0x08938754u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08938754u) goto L_08938754;
    return;
L_08938754:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19284)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19288)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08938768u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08938768u) goto L_08938768;
    return;
L_08938768:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19276)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19280)));
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089387A4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 692u, 0x089AB528u>(ctx, &aot_mem) && ctx.pc == 0x089387A4u) goto L_089387A4;
    return;
L_089387A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_089387AC;
    }
L_089387AC:
    ctx.gpr[5] = (0u | 16u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_089387E0;
    }
    goto L_089387B8;
L_089387B8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x089387D4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x089387D4u) goto L_089387D4;
    return;
L_089387D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_089387DC;
    }
L_089387DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    goto L_089387E0;
L_089387E0:
    ctx.gpr[20] = (0u | 9u);
    if (ctx.gpr[4] != ctx.gpr[20]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_08938810;
    }
    goto L_089387EC;
L_089387EC:
    ctx.gpr[31] = (0x089387F4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089387F4u) goto L_089387F4;
    return;
L_089387F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_089387FC;
    }
L_089387FC:
    ctx.gpr[31] = (0x08938804u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 20u, 0x08910150u>(ctx, &aot_mem) && ctx.pc == 0x08938804u) goto L_08938804;
    return;
L_08938804:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_0893880C;
    }
L_0893880C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    goto L_08938810;
L_08938810:
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_0893881C;
    }
L_0893881C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_0893882C;
    }
L_0893882C:
    ctx.gpr[31] = (0x08938834u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08938834u) goto L_08938834;
    return;
L_08938834:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19292)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19296)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08938850u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08938850u) goto L_08938850;
    return;
L_08938850:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[22] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08938894u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08938894u) goto L_08938894;
    return;
L_08938894:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089388A0u);
    ctx.gpr[5] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x089388A0u) goto L_089388A0;
    return;
L_089388A0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1716), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1716));
    ctx.gpr[31] = (0x089388B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x089388B0u) goto L_089388B0;
    return;
L_089388B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089388BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089388BCu) goto L_089388BC;
    return;
L_089388BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089388D4;
      }
      goto L_089388C8;
    }
L_089388C8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089388D4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 60u, 0x089103CCu>(ctx, &aot_mem) && ctx.pc == 0x089388D4u) goto L_089388D4;
    return;
L_089388D4:
    ctx.gpr[31] = (0x089388DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089388DCu) goto L_089388DC;
    return;
L_089388DC:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_089388E4;
    }
L_089388E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938AA0;
      }
      goto L_089388F4;
    }
L_089388F4:
    ctx.gpr[31] = (0x089388FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089388FCu) goto L_089388FC;
    return;
L_089388FC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19268)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19272)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08938910u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08938910u) goto L_08938910;
    return;
L_08938910:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19260)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19264)));
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 40u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[18] = (ctx.lo);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[18]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    ctx.gpr[19] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15561u << 16u);
      if (branch_taken) {
          goto L_08938A90;
      }
      goto L_0893896C;
    }
L_0893896C:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (16128u << 16u);
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08938990;
L_08938990:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[31] = (0x089389A0u);
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089389A0u) goto L_089389A0;
    return;
L_089389A0:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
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
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[26] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089389E4u);
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089389E4u) goto L_089389E4;
    return;
L_089389E4:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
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
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[28] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08938A30u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08938A30u) goto L_08938A30;
    return;
L_08938A30:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[24];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938A80;
      }
      goto L_08938A44;
    }
L_08938A44:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (0x08938A58u);
    ctx.gpr[30] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08938A58u) goto L_08938A58;
    return;
L_08938A58:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[7] = (ctx.gpr[4] & 7u);
    ctx.gpr[7] = (ctx.gpr[19] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08938A80u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0060_entry, 60u, 409u, 0x088F5A3Cu>(ctx, &aot_mem) && ctx.pc == 0x08938A80u) goto L_08938A80;
    return;
L_08938A80:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938990;
      }
      goto L_08938A90;
    }
L_08938A90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08938AA0;
L_08938AA0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08938AE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[6] & 14u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 6u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[20] = (0u | 17u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08938B34;
      }
      goto L_08938B2C;
    }
L_08938B2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08938B38;
      }
      goto L_08938B34;
    }
L_08938B34:
    ctx.gpr[18] = (0u | 0u);
    goto L_08938B38;
L_08938B38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08938B80;
      }
      goto L_08938B44;
    }
L_08938B44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08938B80;
      }
      goto L_08938B54;
    }
L_08938B54:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938B80;
      }
      goto L_08938B5C;
    }
L_08938B5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08938B80;
      }
      goto L_08938B68;
    }
L_08938B68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938B74u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08938B74u) goto L_08938B74;
    return;
L_08938B74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938B80u);
    ctx.gpr[5] = (0u | 20000u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08938B80u) goto L_08938B80;
    return;
L_08938B80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08938BBC;
      }
      goto L_08938B8C;
    }
L_08938B8C:
    ctx.gpr[31] = (0x08938B94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08938B94u) goto L_08938B94;
    return;
L_08938B94:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938BB4;
      }
      goto L_08938B9C;
    }
L_08938B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[21] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08938BC4;
      }
      goto L_08938BAC;
    }
L_08938BAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938CD4;
      }
      goto L_08938BB4;
    }
L_08938BB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938BBC;
    }
L_08938BBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938BC4;
    }
L_08938BC4:
    ctx.gpr[31] = (0x08938BCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08938BCCu) goto L_08938BCC;
    return;
L_08938BCC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938CD4;
      }
      goto L_08938BD4;
    }
L_08938BD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938CD4;
      }
      goto L_08938BE0;
    }
L_08938BE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08938C20;
      }
      goto L_08938BEC;
    }
L_08938BEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938CD4;
      }
      goto L_08938BF8;
    }
L_08938BF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2228));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08938CD4;
      }
      goto L_08938C0C;
    }
L_08938C0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (0u | 38u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08938CD4;
      }
      goto L_08938C20;
    }
L_08938C20:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(612)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08938CCC;
      }
      goto L_08938C2C;
    }
L_08938C2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
      if (branch_taken) {
          goto L_08938C60;
      }
      goto L_08938C44;
    }
L_08938C44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08938CCC;
      }
      goto L_08938C5C;
    }
L_08938C5C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    goto L_08938C60;
L_08938C60:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(149))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08938CCC;
      }
      goto L_08938C6C;
    }
L_08938C6C:
    ctx.gpr[31] = (0x08938C74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 396u, 0x08B419E8u>(ctx, &aot_mem) && ctx.pc == 0x08938C74u) goto L_08938C74;
    return;
L_08938C74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(148), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] << 24u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(151), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] | 48u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    goto L_08938CCC;
L_08938CCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938CD4;
    }
L_08938CD4:
    ctx.gpr[31] = (0x08938CDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08938CDCu) goto L_08938CDC;
    return;
L_08938CDC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
        goto L_08938CF4;
    }
    goto L_08938CE4;
L_08938CE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08938D30;
      }
      goto L_08938CF0;
    }
L_08938CF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    goto L_08938CF4;
L_08938CF4:
    ctx.gpr[21] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[21]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
        goto L_08938D18;
    }
    goto L_08938D00;
L_08938D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938D30;
      }
      goto L_08938D14;
    }
L_08938D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    goto L_08938D18;
L_08938D18:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08938D30;
      }
      goto L_08938D20;
    }
L_08938D20:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938D38;
      }
      goto L_08938D28;
    }
L_08938D28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938D4C;
      }
      goto L_08938D30;
    }
L_08938D30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938D38;
    }
L_08938D38:
    ctx.gpr[31] = (0x08938D40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08938D40u) goto L_08938D40;
    return;
L_08938D40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08938D5C;
      }
      goto L_08938D4C;
    }
L_08938D4C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938D64;
      }
      goto L_08938D54;
    }
L_08938D54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938D5C;
    }
L_08938D5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938D64;
    }
L_08938D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (ctx.gpr[4] & 2048u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938DE0;
      }
      goto L_08938D74;
    }
L_08938D74:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08938D90u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08938D90u) goto L_08938D90;
    return;
L_08938D90:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938DD4;
      }
      goto L_08938D98;
    }
L_08938D98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[5] = (0u | 31u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1364)));
        goto L_08938E54;
    }
    goto L_08938DA8;
L_08938DA8:
    ctx.gpr[31] = (0x08938DB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 396u, 0x08929C28u>(ctx, &aot_mem) && ctx.pc == 0x08938DB0u) goto L_08938DB0;
    return;
L_08938DB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x08938DC0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08938DC0u) goto L_08938DC0;
    return;
L_08938DC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938DCCu);
    ctx.gpr[5] = (0u | 20000u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08938DCCu) goto L_08938DCC;
    return;
L_08938DCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938DD4;
    }
L_08938DD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1764), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938DE0;
    }
L_08938DE0:
    ctx.gpr[5] = (ctx.gpr[4] & 4096u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
      if (branch_taken) {
          goto L_08938DF4;
      }
      goto L_08938DEC;
    }
L_08938DEC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938D98;
      }
      goto L_08938DF4;
    }
L_08938DF4:
    ctx.gpr[31] = (0x08938DFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08938DFCu) goto L_08938DFC;
    return;
L_08938DFC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19284)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19288)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08938E10u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08938E10u) goto L_08938E10;
    return;
L_08938E10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19276)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-19280)));
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938E4Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 692u, 0x089AB528u>(ctx, &aot_mem) && ctx.pc == 0x08938E4Cu) goto L_08938E4C;
    return;
L_08938E4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938E54;
    }
L_08938E54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(23))))));
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938EC8;
      }
      goto L_08938E74;
    }
L_08938E74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08938E84u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08938E84u) goto L_08938E84;
    return;
L_08938E84:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938E90u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08938E90u) goto L_08938E90;
    return;
L_08938E90:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08938EACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08938EACu) goto L_08938EAC;
    return;
L_08938EAC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938EB4;
    }
L_08938EB4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938EC0u);
    ctx.gpr[5] = (0u | 142u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08938EC0u) goto L_08938EC0;
    return;
L_08938EC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938EC8;
    }
L_08938EC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1364)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08938EF8;
      }
      goto L_08938ED4;
    }
L_08938ED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(1948)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7));
    ctx.gpr[4] = (ctx.gpr[19] << (ctx.gpr[4] & 31u));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938F14;
      }
      goto L_08938EF0;
    }
L_08938EF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08938F00;
      }
      goto L_08938EF8;
    }
L_08938EF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08938F00;
    }
L_08938F00:
    ctx.gpr[31] = (0x08938F08u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 514u, 0x08906558u>(ctx, &aot_mem) && ctx.pc == 0x08938F08u) goto L_08938F08;
    return;
L_08938F08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938F14;
      }
      goto L_08938F10;
    }
L_08938F10:
    ctx.gpr[4] = (0u | 0u);
    goto L_08938F14;
L_08938F14:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939068;
      }
      goto L_08938F1C;
    }
L_08938F1C:
    ctx.gpr[31] = (0x08938F24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08938F24u) goto L_08938F24;
    return;
L_08938F24:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08938F44;
      }
      goto L_08938F2C;
    }
L_08938F2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08938F44;
      }
      goto L_08938F3C;
    }
L_08938F3C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08938F54;
      }
      goto L_08938F44;
    }
L_08938F44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08938F50u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 175u, 0x089B495Cu>(ctx, &aot_mem) && ctx.pc == 0x08938F50u) goto L_08938F50;
    return;
L_08938F50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    goto L_08938F54;
L_08938F54:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08938F74;
      }
      goto L_08938F60;
    }
L_08938F60:
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08938F80;
      }
      goto L_08938F6C;
    }
L_08938F6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938F84;
      }
      goto L_08938F74;
    }
L_08938F74:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938F84;
      }
      goto L_08938F80;
    }
L_08938F80:
    ctx.gpr[5] = (0u | 1u);
    goto L_08938F84;
L_08938F84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938FD0;
      }
      goto L_08938FA0;
    }
L_08938FA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u | 6u);
      if (branch_taken) {
          goto L_08938FC0;
      }
      goto L_08938FB0;
    }
L_08938FB0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08938FCC;
      }
      goto L_08938FB8;
    }
L_08938FB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08938FD0;
      }
      goto L_08938FC0;
    }
L_08938FC0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08938FD0;
      }
      goto L_08938FCC;
    }
L_08938FCC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    goto L_08938FD0;
L_08938FD0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08939044;
      }
      goto L_08938FD8;
    }
L_08938FD8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08938FF4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08938FF4u) goto L_08938FF4;
    return;
L_08938FF4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939020;
      }
      goto L_08938FFC;
    }
L_08938FFC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08939018u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08939018u) goto L_08939018;
    return;
L_08939018:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939044;
      }
      goto L_08939020;
    }
L_08939020:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x08939030u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08939030u) goto L_08939030;
    return;
L_08939030:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893903Cu);
    ctx.gpr[5] = (0u | 20000u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x0893903Cu) goto L_0893903C;
    return;
L_0893903C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939060;
      }
      goto L_08939044;
    }
L_08939044:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08939054u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08939054u) goto L_08939054;
    return;
L_08939054:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08939060u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08939060u) goto L_08939060;
    return;
L_08939060:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939084;
      }
      goto L_08939068;
    }
L_08939068:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08939078u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08939078u) goto L_08939078;
    return;
L_08939078:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08939084u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08939084u) goto L_08939084;
    return;
L_08939084:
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
L_089390A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08939140;
      }
      goto L_089390CC;
    }
L_089390CC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08939108;
      }
      goto L_089390DC;
    }
L_089390DC:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
        goto L_08939100;
    }
    goto L_089390E4;
L_089390E4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089390FC;
      }
      goto L_089390EC;
    }
L_089390EC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
        goto L_08939100;
    }
    goto L_089390F4;
L_089390F4:
    ctx.gpr[31] = (0x089390FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089390FCu) goto L_089390FC;
    return;
L_089390FC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    goto L_08939100;
L_08939100:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089390DC;
      }
      goto L_08939108;
    }
L_08939108:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08939130;
      }
      goto L_08939110;
    }
L_08939110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08939130;
    }
    goto L_0893911C;
L_0893911C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08939130;
    }
    goto L_08939124;
L_08939124:
    ctx.gpr[31] = (0x0893912Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x0893912Cu) goto L_0893912C;
    return;
L_0893912C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08939130;
L_08939130:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939140;
      }
      goto L_08939138;
    }
L_08939138:
    ctx.gpr[31] = (0x08939140u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08939140u) goto L_08939140;
    return;
L_08939140:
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
L_0893915C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7808), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7812), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7816), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939178u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18576));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08939178u) goto L_08939178;
    return;
L_08939178:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939184:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089391A0;
      }
      goto L_08939198;
    }
L_08939198:
    ctx.gpr[31] = (0x089391A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089391A0u) goto L_089391A0;
    return;
L_089391A0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089391B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089391C0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_0893A444;
L_089391C0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089391D0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08939234;
      }
      goto L_089391DC;
    }
L_089391DC:
    ctx.gpr[7] = (0u | 92u);
    ctx.gpr[6] = (0u | 32u);
    goto L_089391E4;
L_089391E4:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089391F8;
      }
      goto L_089391F0;
    }
L_089391F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (0u | 47u);
      if (branch_taken) {
          goto L_08939218;
      }
      goto L_089391F8;
    }
L_089391F8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < 97 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < 123 ? 1u : 0u);
      if (branch_taken) {
          goto L_08939218;
      }
      goto L_08939204;
    }
L_08939204:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939218;
      }
      goto L_0893920C;
    }
L_0893920C:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[8] << 24u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 24u));
    goto L_08939218;
L_08939218:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08939228;
      }
      goto L_08939224;
    }
L_08939224:
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    goto L_08939228;
L_08939228:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_089391E4;
      }
      goto L_08939234;
    }
L_08939234:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893923C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893925C;
      }
      goto L_08939254;
    }
L_08939254:
    ctx.gpr[31] = (0x0893925Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x0893925Cu) goto L_0893925C;
    return;
L_0893925C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x08939268u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08939704;
L_08939268:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939278:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08939298;
      }
      goto L_08939290;
    }
L_08939290:
    ctx.gpr[31] = (0x08939298u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x08939298u) goto L_08939298;
    return;
L_08939298:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x089392A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08939798;
L_089392A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089392B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089392E4;
      }
      goto L_089392DC;
    }
L_089392DC:
    ctx.gpr[31] = (0x089392E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089392E4u) goto L_089392E4;
    return;
L_089392E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089392F8u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    goto L_089397DC;
L_089392F8:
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
L_08939310:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08939330;
      }
      goto L_08939328;
    }
L_08939328:
    ctx.gpr[31] = (0x08939330u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x08939330u) goto L_08939330;
    return;
L_08939330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x0893933Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08939834;
L_0893933C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893934C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893936C;
      }
      goto L_08939364;
    }
L_08939364:
    ctx.gpr[31] = (0x0893936Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x0893936Cu) goto L_0893936C;
    return;
L_0893936C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x08939378u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893983C;
L_08939378:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939388:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089393B8;
      }
      goto L_089393B0;
    }
L_089393B0:
    ctx.gpr[31] = (0x089393B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089393B8u) goto L_089393B8;
    return;
L_089393B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089393CCu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    goto L_08939844;
L_089393CC:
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
L_089393E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[9] & 255u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[16] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_0893942C;
      }
      goto L_08939424;
    }
L_08939424:
    ctx.gpr[31] = (0x0893942Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x0893942Cu) goto L_0893942C;
    return;
L_0893942C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[9] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893944Cu);
    ctx.gpr[10] = (ctx.gpr[21] | 0u);
    goto L_089398C8;
L_0893944C:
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
L_08939470:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08939490;
      }
      goto L_08939488;
    }
L_08939488:
    ctx.gpr[31] = (0x08939490u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x08939490u) goto L_08939490;
    return;
L_08939490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x0893949Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08939A3C;
L_0893949C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089394AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089394D4;
      }
      goto L_089394CC;
    }
L_089394CC:
    ctx.gpr[31] = (0x089394D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089394D4u) goto L_089394D4;
    return;
L_089394D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089394E4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08939B04;
L_089394E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089394F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08939518;
      }
      goto L_08939510;
    }
L_08939510:
    ctx.gpr[31] = (0x08939518u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x08939518u) goto L_08939518;
    return;
L_08939518:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x08939524u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08939BB4;
L_08939524:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939534:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08939554;
      }
      goto L_0893954C;
    }
L_0893954C:
    ctx.gpr[31] = (0x08939554u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x08939554u) goto L_08939554;
    return;
L_08939554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[31] = (0x08939560u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08939C80;
L_08939560:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939570:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893958C;
      }
      goto L_08939584;
    }
L_08939584:
    ctx.gpr[31] = (0x0893958Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x0893958Cu) goto L_0893958C;
    return;
L_0893958C:
    ctx.gpr[31] = (0x08939594u);
    // nop
    goto L_08939184;
L_08939594:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089395A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089395BC;
      }
      goto L_089395B4;
    }
L_089395B4:
    ctx.gpr[31] = (0x089395BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089395BCu) goto L_089395BC;
    return;
L_089395BC:
    ctx.gpr[31] = (0x089395C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    goto L_08939CC4;
L_089395C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089395D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089395EC;
      }
      goto L_089395E4;
    }
L_089395E4:
    ctx.gpr[31] = (0x089395ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089395ECu) goto L_089395EC;
    return;
L_089395EC:
    ctx.gpr[31] = (0x089395F4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    goto L_08939D18;
L_089395F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939600:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893961C;
      }
      goto L_08939614;
    }
L_08939614:
    ctx.gpr[31] = (0x0893961Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x0893961Cu) goto L_0893961C;
    return;
L_0893961C:
    ctx.gpr[31] = (0x08939624u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    goto L_08939D50;
L_08939624:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939630:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893964C;
      }
      goto L_08939644;
    }
L_08939644:
    ctx.gpr[31] = (0x0893964Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x0893964Cu) goto L_0893964C;
    return;
L_0893964C:
    ctx.gpr[31] = (0x08939654u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    goto L_08939D58;
L_08939654:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939660:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08939688;
      }
      goto L_08939680;
    }
L_08939680:
    ctx.gpr[31] = (0x08939688u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x08939688u) goto L_08939688;
    return;
L_08939688:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08939698u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08939D48;
L_08939698:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089396AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089396D4;
      }
      goto L_089396CC;
    }
L_089396CC:
    ctx.gpr[31] = (0x089396D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 716u, 0x08B6BA30u>(ctx, &aot_mem) && ctx.pc == 0x089396D4u) goto L_089396D4;
    return;
L_089396D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5940)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089396E4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08939F90;
L_089396E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089396F8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939704:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-528));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939728u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08939F4C;
L_08939728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(6896)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939774;
      }
      goto L_08939734;
    }
L_08939734:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08939740u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_089391D0;
L_08939740:
    ctx.gpr[31] = (0x08939748u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 196u, 0x088B53C4u>(ctx, &aot_mem) && ctx.pc == 0x08939748u) goto L_08939748;
    return;
L_08939748:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939774;
      }
      goto L_08939754;
    }
L_08939754:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(6896)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(6896), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08939774;
L_08939774:
    ctx.gpr[31] = (0x0893977Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08939F70;
L_0893977C:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939798:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089397B4u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_08939F4C;
L_089397B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(6896)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x089397C8u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6896), ctx.gpr[17]);
    goto L_08939F70;
L_089397C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089397DC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089397F8;
      }
      goto L_089397EC;
    }
L_089397EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_0893980C;
      }
      goto L_089397F8;
    }
L_089397F8:
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0893980C;
      }
      goto L_08939804;
    }
L_08939804:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    goto L_0893980C;
L_0893980C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0893982C;
      }
      goto L_08939818;
    }
L_08939818:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
        goto L_08939828;
    }
    goto L_08939828;
L_08939828:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_0893982C;
L_0893982C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939834:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893983C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939844:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939868u);
    ctx.gpr[10] = (0u | 0u);
    goto L_089398C8;
L_08939868:
    ctx.gpr[31] = (0x08939870u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7385Cu;
    return;
L_08939870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08939894;
      }
      goto L_0893987C;
    }
L_0893987C:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18548));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893988Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08939D48;
L_0893988C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089398A8;
      }
      goto L_08939894;
    }
L_08939894:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089398A8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9880));
    goto L_08939D48;
L_089398A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089398B4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08939BB4;
L_089398B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089398C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[9] | 0u);
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893990Cu);
    ctx.gpr[22] = (ctx.gpr[10] & 255u);
    goto L_08939F4C;
L_0893990C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(6900)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(6900));
    ctx.gpr[5] = (ctx.gpr[5] - 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893994C;
      }
      goto L_0893992C;
    }
L_0893992C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893995C;
      }
      goto L_08939944;
    }
L_08939944:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939960;
      }
      goto L_0893994C;
    }
L_0893994C:
    ctx.gpr[31] = (0x08939954u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08939F70;
L_08939954:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08939A14;
      }
      goto L_0893995C;
    }
L_0893995C:
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    goto L_08939960;
L_08939960:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08939984;
      }
      goto L_08939974;
    }
L_08939974:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08939984u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08939984u) goto L_08939984;
    return;
L_08939984:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), 0u);
      if (branch_taken) {
          goto L_089399B4;
      }
      goto L_089399AC;
    }
L_089399AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[20]);
    goto L_089399B4;
L_089399B4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(6908));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (0x08939A08u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.pc = 0x08B73804u;
    return;
L_08939A08:
    ctx.gpr[31] = (0x08939A10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08939F70;
L_08939A10:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08939A14;
L_08939A14:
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
L_08939A3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939A58u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08939F4C;
L_08939A58:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939AE8;
      }
      goto L_08939A60;
    }
L_08939A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08939A74;
      }
      goto L_08939A6C;
    }
L_08939A6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08939A74;
      }
      goto L_08939A74;
    }
L_08939A74:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939AE8;
      }
      goto L_08939A7C;
    }
L_08939A7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(6916)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08939AE4;
      }
      goto L_08939A88;
    }
L_08939A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
        goto L_08939AA0;
    }
    goto L_08939A98;
L_08939A98:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    goto L_08939AA0;
L_08939AA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939AE8;
      }
      goto L_08939AC8;
    }
L_08939AC8:
    ctx.gpr[31] = (0x08939AD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08939F70;
L_08939AD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08939ADCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08939ADCu) goto L_08939ADC;
    return;
L_08939ADC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939AF0;
      }
      goto L_08939AE4;
    }
L_08939AE4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    goto L_08939AE8;
L_08939AE8:
    ctx.gpr[31] = (0x08939AF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08939F70;
L_08939AF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939B04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939B30u);
    ctx.gpr[19] = (0u | 0u);
    goto L_08939F4C;
L_08939B30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08939B44;
      }
      goto L_08939B3C;
    }
L_08939B3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08939B44;
      }
      goto L_08939B44;
    }
L_08939B44:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939B8C;
      }
      goto L_08939B4C;
    }
L_08939B4C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08939B5C;
      }
      goto L_08939B54;
    }
L_08939B54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08939B5C;
L_08939B5C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08939B6Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08939B6Cu) goto L_08939B6C;
    return;
L_08939B6C:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(6900));
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    goto L_08939B8C;
L_08939B8C:
    ctx.gpr[31] = (0x08939B94u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08939F70;
L_08939B94:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08939BB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939BD8u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08939F4C;
L_08939BD8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08939BE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08939F70;
L_08939BE8:
    ctx.gpr[19] = (0u | 1000u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08939BF0;
L_08939BF0:
    ctx.gpr[31] = (0x08939BF8u);
    // nop
    ctx.pc = 0x08B7385Cu;
    return;
L_08939BF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08939C14;
      }
      goto L_08939C04;
    }
L_08939C04:
    ctx.gpr[31] = (0x08939C0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08939C0Cu) goto L_08939C0C;
    return;
L_08939C0C:
    ctx.gpr[31] = (0x08939C14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 187u, 0x08934CDCu>(ctx, &aot_mem) && ctx.pc == 0x08939C14u) goto L_08939C14;
    return;
L_08939C14:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08939C24u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08939B04;
L_08939C24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939C34;
      }
      goto L_08939C2C;
    }
L_08939C2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08939C64;
      }
      goto L_08939C34;
    }
L_08939C34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08939C40u);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73804u;
    return;
L_08939C40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08939C5Cu);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B7388Cu;
    return;
L_08939C5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939BF0;
      }
      goto L_08939C64;
    }
L_08939C64:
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
L_08939C80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939C9Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_08939F4C;
L_08939C9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[31] = (0x08939CB0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6920), ctx.gpr[17]);
    goto L_08939F70;
L_08939CB0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939CC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939CDCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08939F4C;
L_08939CDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(6908)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(6908));
    ctx.gpr[5] = (ctx.gpr[5] - 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[17] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08939D00u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08939F70;
L_08939D00:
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
L_08939D18:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08939D3C;
      }
      goto L_08939D24;
    }
L_08939D24:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(45)));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08939D40;
    }
    goto L_08939D30;
L_08939D30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(43)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939D40;
      }
      goto L_08939D3C;
    }
L_08939D3C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08939D40;
L_08939D40:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939D48:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939D50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(46)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939D58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939D78u);
    ctx.gpr[8] = (0u | 0u);
    ctx.pc = 0x08B7388Cu;
    return;
L_08939D78:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939D84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(36)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18524)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18528)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[10]);
    ctx.gpr[7] = (ctx.gpr[8] < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[7] + ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[1] = (ctx.gpr[9] << 21u);
    ctx.gpr[10] = (ctx.gpr[8] >> 11u);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 11u));
    ctx.gpr[10] = (ctx.gpr[1] | ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[11] >> 21u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[10]);
    ctx.gpr[7] = (ctx.gpr[8] < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[1] = (ctx.gpr[9] << 21u);
    ctx.gpr[8] = (ctx.gpr[8] >> 11u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 11u));
    ctx.gpr[8] = (ctx.gpr[1] | ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[3] - ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[2] - ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < -32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939E24;
      }
      goto L_08939E10;
    }
L_08939E10:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08939E64;
      }
      goto L_08939E18;
    }
L_08939E18:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 65 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08939E4C;
      }
      goto L_08939E24;
    }
L_08939E24:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 150u);
      if (branch_taken) {
          goto L_08939E6C;
      }
      goto L_08939E44;
    }
L_08939E44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 200u);
      if (branch_taken) {
          goto L_08939E78;
      }
      goto L_08939E4C;
    }
L_08939E4C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08939E5Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08939E84;
L_08939E5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08939E78;
      }
      goto L_08939E64;
    }
L_08939E64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08939E78;
      }
      goto L_08939E6C;
    }
L_08939E6C:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(300));
    goto L_08939E78;
L_08939E78:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939E84:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08939EA4;
      }
      goto L_08939E98;
    }
L_08939E98:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    goto L_08939EA4;
L_08939EA4:
    ctx.gpr[4] = (13747u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52830u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16295u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 3293u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
      if (branch_taken) {
          goto L_08939EDC;
      }
      goto L_08939ED0;
    }
L_08939ED0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    goto L_08939EDC;
L_08939EDC:
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (18749u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 29536u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_08939F08;
      }
      goto L_08939EFC;
    }
L_08939EFC:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    goto L_08939F08;
L_08939F08:
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (14976u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
        goto L_08939F34;
    }
    goto L_08939F28;
L_08939F28:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08939F44;
      }
      goto L_08939F34;
    }
L_08939F34:
    ctx.gpr[2] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
    goto L_08939F44;
L_08939F44:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939F4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939F64u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B7389Cu;
    return;
L_08939F64:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939F70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08939F84u);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73884u;
    return;
L_08939F84:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08939F90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] & 255u);
    ctx.gpr[31] = (0x08939FB8u);
    // nop
    goto L_08939F4C;
L_08939FB8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(41)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08939FD8;
      }
      goto L_08939FC8;
    }
L_08939FC8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(42)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08939FD8;
      }
      goto L_08939FD4;
    }
L_08939FD4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08939FD8;
L_08939FD8:
    ctx.gpr[5] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08939FECu);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73804u;
    return;
L_08939FEC:
    ctx.gpr[31] = (0x08939FF4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08939F70;
L_08939FF4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A004;
      }
      goto L_08939FFC;
    }
L_08939FFC:
    ctx.gpr[31] = (0x0893A004u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08939D58;
L_0893A004:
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
L_0893A01C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(6900));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[16]);
    ctx.gpr[17] = (ctx.gpr[17] - 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26356));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(240));
    ctx.gpr[7] = (2196u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-26888));
    ctx.gpr[5] = (0u | 128u);
    ctx.gpr[31] = (0x0893A05Cu);
    ctx.gpr[6] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x0893A05Cu) goto L_0893A05C;
    return;
L_0893A05C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6904), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6900), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(6908));
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6912), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6908), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893A07Cu);
    // nop
    ctx.pc = 0x08B7385Cu;
    return;
L_0893A07C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6896), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(60));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    goto L_0893A0B0;
L_0893A0B0:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 15 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_0893A0B0;
      }
      goto L_0893A0C8;
    }
L_0893A0C8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(228));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(240));
    goto L_0893A0D8;
L_0893A0D8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(52));
      if (branch_taken) {
          goto L_0893A0D8;
      }
      goto L_0893A100;
    }
L_0893A100:
    ctx.gpr[31] = (0x0893A108u);
    ctx.gpr[17] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 209u, 0x088B5488u>(ctx, &aot_mem) && ctx.pc == 0x0893A108u) goto L_0893A108;
    return;
L_0893A108:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0893A160;
      }
      goto L_0893A120;
    }
L_0893A120:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2047));
    ctx.gpr[8] = (ctx.gpr[8] >> 11u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A14C;
      }
      goto L_0893A148;
    }
L_0893A148:
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    goto L_0893A14C;
L_0893A14C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_0893A120;
      }
      goto L_0893A160;
    }
L_0893A160:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893A174u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9856));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0893A174u) goto L_0893A174;
    return;
L_0893A174:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(6916), 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x0893A188u);
    ctx.gpr[6] = (0u | 511u);
    ctx.pc = 0x08B73A74u;
    return;
L_0893A188:
    ctx.gpr[4] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[5] = (0u | 512u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0893A1A4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9824));
    ctx.pc = 0x08B738A4u;
    return;
L_0893A1A4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18520));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x0893A1C0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.pc = 0x08B737FCu;
    return;
L_0893A1C0:
    ctx.gpr[5] = (2196u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18504));
    ctx.gpr[7] = (0u | 32768u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[8] = (0u | 16384u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x0893A1E4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28240));
    ctx.pc = 0x08B73894u;
    return;
L_0893A1E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[31] = (0x0893A1F4u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_0893A1F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18476)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18480)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x0893A21Cu);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73844u;
    return;
L_0893A21C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893A234:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[4] + static_cast<std::uint32_t>(6908));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[21] = (ctx.gpr[21] - 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(6908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893A3B8;
      }
      goto L_0893A2BC;
    }
L_0893A2BC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A2E0;
      }
      goto L_0893A2CC;
    }
L_0893A2CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(41)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A2E0;
      }
      goto L_0893A2D8;
    }
L_0893A2D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0893A380;
      }
      goto L_0893A2E0;
    }
L_0893A2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(20)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] >> 11u);
    ctx.gpr[23] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893A300u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08939D84;
L_0893A300:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A318;
      }
      goto L_0893A310;
    }
L_0893A310:
    ctx.gpr[18] = (ctx.gpr[22] | 0u);
    ctx.gpr[17] = (ctx.gpr[30] | 0u);
    goto L_0893A318;
L_0893A318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
        goto L_0893A330;
    }
    goto L_0893A324;
L_0893A324:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0893A380;
      }
      goto L_0893A32C;
    }
L_0893A32C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    goto L_0893A330;
L_0893A330:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2047));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 11u));
    ctx.gpr[5] = (ctx.gpr[5] >> 21u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(2047));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 11u));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893A354u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08939E84;
L_0893A354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[30]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A37C;
      }
      goto L_0893A374;
    }
L_0893A374:
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[22] | 0u);
    goto L_0893A37C;
L_0893A37C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_0893A380;
L_0893A380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A2BC;
      }
      goto L_0893A3B8;
    }
L_0893A3B8:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
        goto L_0893A3C4;
    }
    goto L_0893A3C4;
L_0893A3C4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893A3F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A438;
      }
      goto L_0893A404;
    }
L_0893A404:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26372));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5940), 0u);
      if (branch_taken) {
          goto L_0893A424;
      }
      goto L_0893A418;
    }
L_0893A418:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_0893A424;
L_0893A424:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A438;
      }
      goto L_0893A430;
    }
L_0893A430:
    ctx.gpr[31] = (0x0893A438u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x0893A438u) goto L_0893A438;
    return;
L_0893A438:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893A444:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    goto L_0893A470;
L_0893A470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893A488u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.pc = 0x08B737BCu;
    return;
L_0893A488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0893A4A0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.pc = 0x08B7388Cu;
    return;
L_0893A4A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552)));
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893A4B4u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.pc = 0x08B737BCu;
    return;
L_0893A4B4:
    ctx.gpr[31] = (0x0893A4BCu);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_0893A4BC:
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A568;
      }
      goto L_0893A4C8;
    }
L_0893A4C8:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(6916), 0u);
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(0u));
    goto L_0893A4D0;
L_0893A4D0:
    ctx.gpr[31] = (0x0893A4D8u);
    ctx.gpr[16] = (0u | 0u);
    ctx.pc = 0x08B734F4u;
    return;
L_0893A4D8:
    ctx.gpr[4] = (ctx.gpr[2] & 1u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (0u | 1u);
        goto L_0893A510;
    }
    goto L_0893A4E4;
L_0893A4E4:
    ctx.gpr[31] = (0x0893A4ECu);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_0893A4EC:
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (0u | 1u);
        goto L_0893A510;
    }
    goto L_0893A4F8;
L_0893A4F8:
    ctx.gpr[31] = (0x0893A500u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_0893A500:
    ctx.gpr[4] = (ctx.gpr[2] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A510;
      }
      goto L_0893A50C;
    }
L_0893A50C:
    ctx.gpr[16] = (0u | 1u);
    goto L_0893A510;
L_0893A510:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[31] = (0x0893A520u);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = 0x08B73804u;
    return;
L_0893A520:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0893A52Cu);
    ctx.gpr[5] = (0u | 1000u);
    ctx.pc = 0x08B734ECu;
    return;
L_0893A52C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0893A53C;
      }
      goto L_0893A534;
    }
L_0893A534:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A560;
      }
      goto L_0893A53C;
    }
L_0893A53C:
    ctx.gpr[31] = (0x0893A544u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_0893A544:
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A560;
      }
      goto L_0893A550;
    }
L_0893A550:
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0893A568;
      }
      goto L_0893A560;
    }
L_0893A560:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A4D0;
      }
      goto L_0893A568;
    }
L_0893A568:
    ctx.gpr[31] = (0x0893A570u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F4C;
L_0893A570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A588;
      }
      goto L_0893A57C;
    }
L_0893A57C:
    ctx.gpr[31] = (0x0893A584u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_0893A234;
L_0893A584:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(6916), ctx.gpr[2]);
    goto L_0893A588;
L_0893A588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A5BC;
      }
      goto L_0893A594;
    }
L_0893A594:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x0893A5A0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.pc = 0x08B738DCu;
    return;
L_0893A5A0:
    ctx.gpr[31] = (0x0893A5A8u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F70;
L_0893A5A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x0893A5B4u);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = 0x08B73804u;
    return;
L_0893A5B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AAA8;
      }
      goto L_0893A5BC;
    }
L_0893A5BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A5F8;
      }
      goto L_0893A5C8;
    }
L_0893A5C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A5F8;
      }
      goto L_0893A5D8;
    }
L_0893A5D8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x0893A5F8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x0893A5F8u) goto L_0893A5F8;
    return;
L_0893A5F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6920)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893A60C;
      }
      goto L_0893A608;
    }
L_0893A608:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(6920), 0u);
    goto L_0893A60C;
L_0893A60C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x0893A618u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.pc = 0x08B738DCu;
    return;
L_0893A618:
    ctx.gpr[31] = (0x0893A620u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F70;
L_0893A620:
    ctx.gpr[31] = (0x0893A628u);
    // nop
    ctx.pc = 0x08B73874u;
    return;
L_0893A628:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18468)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18472)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0893A648u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x0893A648u) goto L_0893A648;
    return;
L_0893A648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[16] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[3]);
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0893A678;
      }
      goto L_0893A670;
    }
L_0893A670:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893A6F0;
      }
      goto L_0893A678;
    }
L_0893A678:
    ctx.gpr[1] = (ctx.gpr[17] << 21u);
    ctx.gpr[4] = (ctx.gpr[16] >> 11u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 11u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] >> 21u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[1] = (ctx.gpr[5] << 21u);
    ctx.gpr[4] = (ctx.gpr[4] >> 11u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 11u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x0893A6C0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939D84;
L_0893A6C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893A6D4u);
    ctx.gpr[8] = (0u | 0u);
    ctx.pc = 0x08B73A7Cu;
    return;
L_0893A6D4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0893A7D8;
      }
      goto L_0893A6F0;
    }
L_0893A6F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] & 2047u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (1u << 16u);
      if (branch_taken) {
          goto L_0893A718;
      }
      goto L_0893A704;
    }
L_0893A704:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[16] = (0u | 2048u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] & 2047u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_0893A718;
L_0893A718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A734;
      }
      goto L_0893A72C;
    }
L_0893A72C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    goto L_0893A734;
L_0893A734:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(32)));
    ctx.gpr[1] = (ctx.gpr[5] << 21u);
    ctx.gpr[6] = (ctx.gpr[4] >> 11u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 11u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] >> 21u);
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[9] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2047));
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 11u));
    ctx.gpr[1] = (ctx.gpr[7] << 21u);
    ctx.gpr[6] = (ctx.gpr[6] >> 11u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 11u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] >> 21u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(2047));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 11u));
    ctx.gpr[31] = (0x0893A79Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939E84;
L_0893A79C:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 31u));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0893A7D0;
      }
      goto L_0893A7A8;
    }
L_0893A7A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[31] = (0x0893A7C4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73A04u;
    return;
L_0893A7C4:
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0893A7D8;
      }
      goto L_0893A7D0;
    }
L_0893A7D0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18476)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18480)));
    goto L_0893A7D8;
L_0893A7D8:
    ctx.gpr[31] = (0x0893A7E0u);
    // nop
    ctx.pc = 0x08B73874u;
    return;
L_0893A7E0:
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[23]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x0893A7F4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_0893A7F4:
    ctx.gpr[31] = (0x0893A7FCu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F4C;
L_0893A7FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(42)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A884;
      }
      goto L_0893A808;
    }
L_0893A808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A868;
      }
      goto L_0893A818;
    }
L_0893A818:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A868;
      }
      goto L_0893A824;
    }
L_0893A824:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18460)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18464)));
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A868;
      }
      goto L_0893A84C;
    }
L_0893A84C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (21845u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(21845));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] ^ ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_0893A868;
L_0893A868:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x0893A880u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x0893A880u) goto L_0893A880;
    return;
L_0893A880:
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(0u));
    goto L_0893A884;
L_0893A884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x0893A890u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_0893A890:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_0893A8A0;
      }
      goto L_0893A898;
    }
L_0893A898:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_0893A910;
      }
      goto L_0893A8A0;
    }
L_0893A8A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552)));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893A8B4u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.pc = 0x08B737BCu;
    return;
L_0893A8B4:
    ctx.gpr[31] = (0x0893A8BCu);
    ctx.gpr[4] = (0u | 5000u);
    ctx.pc = 0x08B737ECu;
    return;
L_0893A8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18452)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18456)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A8F8;
      }
      goto L_0893A8EC;
    }
L_0893A8EC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0893A908;
      }
      goto L_0893A8F8;
    }
L_0893A8F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_0893A908;
L_0893A908:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(6916), 0u);
      if (branch_taken) {
          goto L_0893AA68;
      }
      goto L_0893A910;
    }
L_0893A910:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A92C;
      }
      goto L_0893A91C;
    }
L_0893A91C:
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
      if (branch_taken) {
          goto L_0893AA68;
      }
      goto L_0893A92C;
    }
L_0893A92C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893A944;
      }
      goto L_0893A940;
    }
L_0893A940:
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    goto L_0893A944;
L_0893A944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-18552), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893A95Cu);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.pc = 0x08B737BCu;
    return;
L_0893A95C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[5] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[5] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[7] - ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_0893AA64;
      }
      goto L_0893AA0C;
    }
L_0893AA0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AA64;
      }
      goto L_0893AA44;
    }
L_0893AA44:
    ctx.gpr[31] = (0x0893AA4Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F70;
L_0893AA4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6916)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x0893AA5Cu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0893AA5Cu) goto L_0893AA5C;
    return;
L_0893AA5C:
    ctx.gpr[31] = (0x0893AA64u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F4C;
L_0893AA64:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(6916), 0u);
    goto L_0893AA68;
L_0893AA68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(6908)));
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(6908));
    ctx.gpr[5] = (ctx.gpr[5] - 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AA94;
      }
      goto L_0893AA88;
    }
L_0893AA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x0893AA94u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.pc = 0x08B738DCu;
    return;
L_0893AA94:
    ctx.gpr[31] = (0x0893AA9Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08939F70;
L_0893AA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x0893AAA8u);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = 0x08B73804u;
    return;
L_0893AAA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893A470;
      }
      goto L_0893AAB0;
    }
L_0893AAB0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893AADC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_0893AB4C;
      }
      goto L_0893AAFC;
    }
L_0893AAFC:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AB20;
      }
      goto L_0893AB04;
    }
L_0893AB04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    goto L_0893AB20;
L_0893AB20:
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0893AB34u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 102u, 0x088906E4u>(ctx, &aot_mem) && ctx.pc == 0x0893AB34u) goto L_0893AB34;
    return;
L_0893AB34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (2247u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1056));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_0893AB4C;
L_0893AB4C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893AB5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893AB70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 98u, 0x08890624u>(ctx, &aot_mem) && ctx.pc == 0x0893AB70u) goto L_0893AB70;
    return;
L_0893AB70:
    ctx.gpr[31] = (0x0893AB78u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 663u, 0x089730DCu>(ctx, &aot_mem) && ctx.pc == 0x0893AB78u) goto L_0893AB78;
    return;
L_0893AB78:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893AB84u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 110u, 0x0889078Cu>(ctx, &aot_mem) && ctx.pc == 0x0893AB84u) goto L_0893AB84;
    return;
L_0893AB84:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893AB98:
    ctx.gpr[5] = (0u | 0u);
    goto L_0893AB9C;
L_0893AB9C:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AB9C;
      }
      goto L_0893ABCC;
    }
L_0893ABCC:
    ctx.gpr[5] = (0u | 25u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893ABD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0893ACDC;
      }
      goto L_0893ABF0;
    }
L_0893ABF0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893ACDC;
      }
      goto L_0893AC04;
    }
L_0893AC04:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893AC14;
L_0893AC14:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ACAC;
      }
      goto L_0893AC1C;
    }
L_0893AC1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0893ACAC;
      }
      goto L_0893AC28;
    }
L_0893AC28:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 7 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_0893AC14;
      }
      goto L_0893ACAC;
    }
L_0893ACAC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ACDC;
      }
      goto L_0893ACBC;
    }
L_0893ACBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x0893ACDCu);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x0893ACDCu) goto L_0893ACDC;
    return;
L_0893ACDC:
    ctx.gpr[31] = (0x0893ACE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893ADD4;
L_0893ACE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ADC4;
      }
      goto L_0893ACF0;
    }
L_0893ACF0:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2052)));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0893AD88;
      }
      goto L_0893AD08;
    }
L_0893AD08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AD20;
      }
      goto L_0893AD14;
    }
L_0893AD14:
    ctx.gpr[31] = (0x0893AD1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0893AD1Cu) goto L_0893AD1C;
    return;
L_0893AD1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0893AD20;
L_0893AD20:
    ctx.gpr[31] = (0x0893AD28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 600u, 0x089BAEE4u>(ctx, &aot_mem) && ctx.pc == 0x0893AD28u) goto L_0893AD28;
    return;
L_0893AD28:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AD88;
      }
      goto L_0893AD30;
    }
L_0893AD30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AD48;
      }
      goto L_0893AD3C;
    }
L_0893AD3C:
    ctx.gpr[31] = (0x0893AD44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0893AD44u) goto L_0893AD44;
    return;
L_0893AD44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0893AD48;
L_0893AD48:
    ctx.gpr[31] = (0x0893AD50u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 572u, 0x089BAD84u>(ctx, &aot_mem) && ctx.pc == 0x0893AD50u) goto L_0893AD50;
    return;
L_0893AD50:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AD88;
      }
      goto L_0893AD5C;
    }
L_0893AD5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AD74;
      }
      goto L_0893AD68;
    }
L_0893AD68:
    ctx.gpr[31] = (0x0893AD70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0893AD70u) goto L_0893AD70;
    return;
L_0893AD70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0893AD74;
L_0893AD74:
    ctx.gpr[31] = (0x0893AD7Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 572u, 0x089BAD84u>(ctx, &aot_mem) && ctx.pc == 0x0893AD7Cu) goto L_0893AD7C;
    return;
L_0893AD7C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AD98;
      }
      goto L_0893AD88;
    }
L_0893AD88:
    ctx.gpr[31] = (0x0893AD90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893AF20;
L_0893AD90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ADC4;
      }
      goto L_0893AD98;
    }
L_0893AD98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893ADC4;
      }
      goto L_0893ADAC;
    }
L_0893ADAC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_0893ADC4;
L_0893ADC4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893ADD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1040));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_0893AEA4;
      }
      goto L_0893ADFC;
    }
L_0893ADFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x0893AE1Cu);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 564u, 0x08ABB0B8u>(ctx, &aot_mem) && ctx.pc == 0x0893AE1Cu) goto L_0893AE1C;
    return;
L_0893AE1C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    goto L_0893AE2C;
L_0893AE2C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AEA4;
      }
      goto L_0893AE34;
    }
L_0893AE34:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AEA4;
      }
      goto L_0893AE3C;
    }
L_0893AE3C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0893AE68;
      }
      goto L_0893AE4C;
    }
L_0893AE4C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(512), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[29] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_0893AE9C;
      }
      goto L_0893AE68;
    }
L_0893AE68:
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[29] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AE98;
      }
      goto L_0893AE7C;
    }
L_0893AE7C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(512), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[29] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_0893AE9C;
      }
      goto L_0893AE98;
    }
L_0893AE98:
    ctx.gpr[4] = (0u | 1u);
    goto L_0893AE9C;
L_0893AE9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AE2C;
      }
      goto L_0893AEA4;
    }
L_0893AEA4:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(512), static_cast<std::uint16_t>(0u));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
      if (branch_taken) {
          goto L_0893AEC4;
      }
      goto L_0893AEB4;
    }
L_0893AEB4:
    ctx.gpr[31] = (0x0893AEBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0893AEBCu) goto L_0893AEBC;
    return;
L_0893AEBC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    goto L_0893AEC4;
L_0893AEC4:
    ctx.gpr[31] = (0x0893AECCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 655u, 0x089BB2E8u>(ctx, &aot_mem) && ctx.pc == 0x0893AECCu) goto L_0893AECC;
    return;
L_0893AECC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893AEE4:
    ctx.gpr[5] = (0u | 0u);
    goto L_0893AEE8;
L_0893AEE8:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893AEE8;
      }
      goto L_0893AF18;
    }
L_0893AF18:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893AF20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893AF4C;
      }
      goto L_0893AF2C;
    }
L_0893AF2C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    goto L_0893AF4C;
L_0893AF4C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893AF54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[19] = (ctx.gpr[7] & 65535u);
    ctx.gpr[20] = (ctx.gpr[8] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893AF9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 193u, 0x08AB8DC8u>(ctx, &aot_mem) && ctx.pc == 0x0893AF9Cu) goto L_0893AF9C;
    return;
L_0893AF9C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-1));
    goto L_0893AFAC;
L_0893AFAC:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893B164;
      }
      goto L_0893AFB4;
    }
L_0893AFB4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B164;
      }
      goto L_0893AFBC;
    }
L_0893AFBC:
    ctx.gpr[4] = (ctx.gpr[22] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[22]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893B02C;
      }
      goto L_0893AFDC;
    }
L_0893AFDC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[19]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[30]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_0893B120;
      }
      goto L_0893B02C;
    }
L_0893B02C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B120;
      }
      goto L_0893B03C;
    }
L_0893B03C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[22]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_0893B0D4;
      }
      goto L_0893B048;
    }
L_0893B048:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    goto L_0893B04C;
L_0893B04C:
    ctx.gpr[7] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-40));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(24), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(28), ctx.gpr[9]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[10]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(36), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
      if (branch_taken) {
          goto L_0893B04C;
      }
      goto L_0893B0D4;
    }
L_0893B0D4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[19]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[30]);
    ctx.gpr[23] = (0u | 1u);
    goto L_0893B120;
L_0893B120:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B154;
      }
      goto L_0893B128;
    }
L_0893B128:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893B154;
      }
      goto L_0893B130;
    }
L_0893B130:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x0893B154u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x0893B154u) goto L_0893B154;
    return;
L_0893B154:
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[22]) >> 16u));
      if (branch_taken) {
          goto L_0893AFAC;
      }
      goto L_0893B164;
    }
L_0893B164:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B194:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1104));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1068), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1104)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1064), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1080), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[9] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1108)));
    ctx.gpr[4] = (ctx.gpr[20] & 65535u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1112)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1084), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1072), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1076), ctx.gpr[22]);
    ctx.gpr[21] = (ctx.gpr[11] | 0u);
    ctx.gpr[22] = (ctx.gpr[10] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[30] | 0u);
    ctx.gpr[8] = (ctx.gpr[23] | 0u);
    ctx.gpr[9] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (ctx.gpr[21] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1088), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B224u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 564u, 0x08ABB0B8u>(ctx, &aot_mem) && ctx.pc == 0x0893B224u) goto L_0893B224;
    return;
L_0893B224:
    ctx.gpr[31] = (0x0893B22Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 193u, 0x08AB8DC8u>(ctx, &aot_mem) && ctx.pc == 0x0893B22Cu) goto L_0893B22C;
    return;
L_0893B22C:
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(1036), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[18] = (0u | 0u);
    goto L_0893B238;
L_0893B238:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_0893B424;
      }
      goto L_0893B240;
    }
L_0893B240:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B424;
      }
      goto L_0893B248;
    }
L_0893B248:
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893B2D0;
      }
      goto L_0893B268;
    }
L_0893B268:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[20]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[19]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_0893B3E0;
      }
      goto L_0893B2D0;
    }
L_0893B2D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B3E0;
      }
      goto L_0893B2E4;
    }
L_0893B2E4:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_0893B37C;
      }
      goto L_0893B2F0;
    }
L_0893B2F0:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    goto L_0893B2F4;
L_0893B2F4:
    ctx.gpr[7] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-40));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(24), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(28), ctx.gpr[9]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[10]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(36), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
      if (branch_taken) {
          goto L_0893B2F4;
      }
      goto L_0893B37C;
    }
L_0893B37C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[20]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[19]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    ctx.gpr[18] = (0u | 1u);
    goto L_0893B3E0;
L_0893B3E0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B414;
      }
      goto L_0893B3E8;
    }
L_0893B3E8:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893B414;
      }
      goto L_0893B3F0;
    }
L_0893B3F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x0893B414u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x0893B414u) goto L_0893B414;
    return;
L_0893B414:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
      if (branch_taken) {
          goto L_0893B238;
      }
      goto L_0893B424;
    }
L_0893B424:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1064)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1068)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1076)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1080)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1084)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1088)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1104));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B454:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 288u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0893B49C;
      }
      goto L_0893B47C;
    }
L_0893B47C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0893B4AC;
      }
      goto L_0893B49C;
    }
L_0893B49C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x0893B4A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 212u, 0x089FCFD0u>(ctx, &aot_mem) && ctx.pc == 0x0893B4A8u) goto L_0893B4A8;
    return;
L_0893B4A8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    goto L_0893B4AC;
L_0893B4AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B4BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B4D4u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 212u, 0x089FCFD0u>(ctx, &aot_mem) && ctx.pc == 0x0893B4D4u) goto L_0893B4D4;
    return;
L_0893B4D4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B4E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B50Cu);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18440));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 583u, 0x089FBBB4u>(ctx, &aot_mem) && ctx.pc == 0x0893B50Cu) goto L_0893B50C;
    return;
L_0893B50C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893B51Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 337u, 0x088B98ECu>(ctx, &aot_mem) && ctx.pc == 0x0893B51Cu) goto L_0893B51C;
    return;
L_0893B51C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893B528u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893B528u) goto L_0893B528;
    return;
L_0893B528:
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
L_0893B540:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893B564;
      }
      goto L_0893B554;
    }
L_0893B554:
    ctx.gpr[31] = (0x0893B55Cu);
    // nop
    goto L_0893B454;
L_0893B55C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0893B568;
      }
      goto L_0893B564;
    }
L_0893B564:
    ctx.gpr[2] = (0u | 0u);
    goto L_0893B568;
L_0893B568:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B574:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B590u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_0893B540;
L_0893B590:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893B5A4;
      }
      goto L_0893B598;
    }
L_0893B598:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893B5A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893B4E8;
L_0893B5A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B5B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B5ECu);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    goto L_0893B540;
L_0893B5EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893B660;
      }
      goto L_0893B5F4;
    }
L_0893B5F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0893B614;
      }
      goto L_0893B600;
    }
L_0893B600:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893B60Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_0893B4E8;
L_0893B60C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B660;
      }
      goto L_0893B614;
    }
L_0893B614:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893B62Cu);
    ctx.gpr[18] = (ctx.gpr[6] + static_cast<std::uint32_t>(-9772));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 583u, 0x089FBBB4u>(ctx, &aot_mem) && ctx.pc == 0x0893B62Cu) goto L_0893B62C;
    return;
L_0893B62C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893B63Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 583u, 0x089FBBB4u>(ctx, &aot_mem) && ctx.pc == 0x0893B63Cu) goto L_0893B63C;
    return;
L_0893B63C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893B654u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 337u, 0x088B98ECu>(ctx, &aot_mem) && ctx.pc == 0x0893B654u) goto L_0893B654;
    return;
L_0893B654:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893B660u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893B660u) goto L_0893B660;
    return;
L_0893B660:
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
L_0893B684:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (0u | 278u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0893B6B0;
      }
      goto L_0893B6A0;
    }
L_0893B6A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x0893B6ACu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18424));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x0893B6ACu) goto L_0893B6AC;
    return;
L_0893B6AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_0893B6B0;
L_0893B6B0:
    ctx.gpr[31] = (0x0893B6B8u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_0893B454;
L_0893B6B8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B6CC:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B6E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B700u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 258u, 0x08ABD310u>(ctx, &aot_mem) && ctx.pc == 0x0893B700u) goto L_0893B700;
    return;
L_0893B700:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x0893B710u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_0893B6CC;
L_0893B710:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B720:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B73Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_0893B684;
L_0893B73C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893B74Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_0893B6E4;
L_0893B74C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B760:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_0893B7BC;
      }
      goto L_0893B798;
    }
L_0893B798:
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(56));
    ctx.gpr[9] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18408));
    ctx.gpr[7] = (0u | 12u);
    ctx.gpr[31] = (0x0893B7B4u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 161u, 0x08A9D694u>(ctx, &aot_mem) && ctx.pc == 0x0893B7B4u) goto L_0893B7B4;
    return;
L_0893B7B4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_0893B7BC;
L_0893B7BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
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
L_0893B7FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18404));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B840u);
    ctx.gpr[6] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 564u, 0x089FBA40u>(ctx, &aot_mem) && ctx.pc == 0x0893B840u) goto L_0893B840;
    return;
L_0893B840:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893B84Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_0893B760;
L_0893B84C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(696));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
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
L_0893B884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), ctx.gpr[6]);
      if (branch_taken) {
          goto L_0893B8D4;
      }
      goto L_0893B898;
    }
L_0893B898:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(696)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
      if (branch_taken) {
          goto L_0893B898;
      }
      goto L_0893B8D4;
    }
L_0893B8D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B8DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893B934;
      }
      goto L_0893B8F0;
    }
L_0893B8F0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    goto L_0893B8F4;
L_0893B8F4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(696)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893B8F4;
      }
      goto L_0893B934;
    }
L_0893B934:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B93C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B96Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x0893B96Cu) goto L_0893B96C;
    return;
L_0893B96C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893B97Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 341u, 0x089D20F8u>(ctx, &aot_mem) && ctx.pc == 0x0893B97Cu) goto L_0893B97C;
    return;
L_0893B97C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0893B98Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_0893B7FC;
L_0893B98C:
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
L_0893B9A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893B9C0u);
    ctx.gpr[6] = (0u | 0u);
    goto L_0893B93C;
L_0893B9C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893B9CCu);
    ctx.gpr[5] = (0u | 1u);
    goto L_0893B884;
L_0893B9CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893B9DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_0893BA58;
      }
      goto L_0893BA14;
    }
L_0893BA14:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0893BA1C;
L_0893BA1C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0893BA38;
      }
      goto L_0893BA28;
    }
L_0893BA28:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_0893BA50;
      }
      goto L_0893BA38;
    }
L_0893BA38:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_0893BA1C;
      }
      goto L_0893BA48;
    }
L_0893BA48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BA58;
      }
      goto L_0893BA50;
    }
L_0893BA50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BB1C;
      }
      goto L_0893BA58;
    }
L_0893BA58:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18388));
    ctx.gpr[31] = (0x0893BA6Cu);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 564u, 0x089FBA40u>(ctx, &aot_mem) && ctx.pc == 0x0893BA6Cu) goto L_0893BA6C;
    return;
L_0893BA6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_0893BAC0;
      }
      goto L_0893BA88;
    }
L_0893BA88:
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18408));
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[31] = (0x0893BAACu);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 161u, 0x08A9D694u>(ctx, &aot_mem) && ctx.pc == 0x0893BAACu) goto L_0893BAAC;
    return;
L_0893BAAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(28)));
    goto L_0893BAC0;
L_0893BAC0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(68));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_0893BB1C;
L_0893BB1C:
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
L_0893BB38:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_0893BB84;
      }
      goto L_0893BB48;
    }
L_0893BB48:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[2] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_0893BB58;
L_0893BB58:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(696)));
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_0893BB8C;
      }
      goto L_0893BB78;
    }
L_0893BB78:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_0893BB58;
      }
      goto L_0893BB84;
    }
L_0893BB84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0893BB8C;
      }
      goto L_0893BB8C;
    }
L_0893BB8C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893BB94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    goto L_0893BB98;
L_0893BB98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BBB8;
      }
      goto L_0893BBA0;
    }
L_0893BBA0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BBB8;
      }
      goto L_0893BBB0;
    }
L_0893BBB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_0893BB98;
      }
      goto L_0893BBB8;
    }
L_0893BBB8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BBC8;
      }
      goto L_0893BBC0;
    }
L_0893BBC0:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_0893BBC8;
L_0893BBC8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893BBD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_0893BC18;
      }
      goto L_0893BC00;
    }
L_0893BC00:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x0893BC10u);
    ctx.gpr[6] = (0u | 255u);
    goto L_0893B6CC;
L_0893BC10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BCB8;
      }
      goto L_0893BC18;
    }
L_0893BC18:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893BC24u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_0893BB38;
L_0893BC24:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    // nop
      if (branch_taken) {
          goto L_0893BC5C;
      }
      goto L_0893BC30;
    }
L_0893BC30:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x0893BC40u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_0893B6CC;
L_0893BC40:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_0893BCB8;
      }
      goto L_0893BC48;
    }
L_0893BC48:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893BC54u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_0893BB94;
L_0893BC54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BCB8;
      }
      goto L_0893BC5C;
    }
L_0893BC5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0893BC70u);
    ctx.gpr[7] = (0u | 0u);
    goto L_0893BBD0;
L_0893BC70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0893BC9C;
      }
      goto L_0893BC80;
    }
L_0893BC80:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BCB8;
      }
      goto L_0893BC88;
    }
L_0893BC88:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0893BC94u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 258u, 0x08ABD310u>(ctx, &aot_mem) && ctx.pc == 0x0893BC94u) goto L_0893BC94;
    return;
L_0893BC94:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_0893BCB8;
      }
      goto L_0893BC9C;
    }
L_0893BC9C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893BCACu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_0893B9DC;
L_0893BCAC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_0893BCB8;
L_0893BCB8:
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
L_0893BCD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893BD00u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_0893B684;
L_0893BD00:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893BD18u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    goto L_0893BBD0;
L_0893BD18:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_0893BD38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 12u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_0893BD9C;
      }
      goto L_0893BD64;
    }
L_0893BD64:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) > 0;
    // nop
      if (branch_taken) {
          goto L_0893BD78;
      }
      goto L_0893BD70;
    }
L_0893BD70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0893BD84;
      }
      goto L_0893BD78;
    }
L_0893BD78:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0893BD84u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 240u, 0x08ABD154u>(ctx, &aot_mem) && ctx.pc == 0x0893BD84u) goto L_0893BD84;
    return;
L_0893BD84:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893BD94u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 264u, 0x08ABD3ACu>(ctx, &aot_mem) && ctx.pc == 0x0893BD94u) goto L_0893BD94;
    return;
L_0893BD94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BDD8;
      }
      goto L_0893BD9C;
    }
L_0893BD9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BDB0;
      }
      goto L_0893BDA4;
    }
L_0893BDA4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893BDB0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 321u, 0x08ABD890u>(ctx, &aot_mem) && ctx.pc == 0x0893BDB0u) goto L_0893BDB0;
    return;
L_0893BDB0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    // nop
      if (branch_taken) {
          goto L_0893BDD8;
      }
      goto L_0893BDB8;
    }
L_0893BDB8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0893BDC8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 240u, 0x08ABD154u>(ctx, &aot_mem) && ctx.pc == 0x0893BDC8u) goto L_0893BDC8;
    return;
L_0893BDC8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893BDD8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 158u, 0x08ABCAE0u>(ctx, &aot_mem) && ctx.pc == 0x0893BDD8u) goto L_0893BDD8;
    return;
L_0893BDD8:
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
L_0893BDF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893BE14u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    goto L_0893B884;
L_0893BE14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18376));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0893BE28u);
    ctx.gpr[6] = (0u | 100u);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 564u, 0x089FBA40u>(ctx, &aot_mem) && ctx.pc == 0x0893BE28u) goto L_0893BE28;
    return;
L_0893BE28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(70), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_0893BE4C;
      }
      goto L_0893BE40;
    }
L_0893BE40:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-18364));
    ctx.gpr[31] = (0x0893BE4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0893B9A8;
L_0893BE4C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x0893BE58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 240u, 0x08ABD154u>(ctx, &aot_mem) && ctx.pc == 0x0893BE58u) goto L_0893BE58;
    return;
L_0893BE58:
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
L_0893BE70:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893BE98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0893BEC8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_0893B8DC;
L_0893BEC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0893BEEC;
      }
      goto L_0893BED4;
    }
L_0893BED4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 33u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0893BEECu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 480u, 0x08ABE360u>(ctx, &aot_mem) && ctx.pc == 0x0893BEECu) goto L_0893BEEC;
    return;
L_0893BEEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[31] = (0x0893BF00u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 222u, 0x08ABD020u>(ctx, &aot_mem) && ctx.pc == 0x0893BF00u) goto L_0893BF00;
    return;
L_0893BF00:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0893BF14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_0893BF8C;
      }
      goto L_0893BF5C;
    }
L_0893BF5C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (4u << 16u);
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(52));
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x0893BF84u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-9728));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 161u, 0x08A9D694u>(ctx, &aot_mem) && ctx.pc == 0x0893BF84u) goto L_0893BF84;
    return;
L_0893BF84:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_0893BF8C;
L_0893BF8C:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(44));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u | 34u);
    ctx.gpr[31] = (0x0893BFC4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 482u, 0x08ABE398u>(ctx, &aot_mem) && ctx.pc == 0x0893BFC4u) goto L_0893BFC4;
    return;
L_0893BFC4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x0893BFD4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_0893B6CC;
L_0893BFD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 5u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 3u, 0x0893C030u>(ctx, &aot_mem); return;
      }
      goto L_0893BFEC;
    }
L_0893BFEC:
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
    goto L_0893BFF0;
L_0893BFF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (0u | 4u);
    if (ctx.gpr[5] == ctx.gpr[20]) {
    ctx.gpr[4] = (0u | 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 1u, 0x0893C000u>(ctx, &aot_mem); return;
    }
    (void)rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 1u, 0x0893C000u>(ctx, &aot_mem); return;
}

void recomp_unit_0077(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0077_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_77(Runtime &runtime) {
    runtime.register_generated_unit(77u, 0x08938000u, 16384u, &recomp_unit_0077, &recomp_unit_0077_entry);
    runtime.register_function(0x08938004u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893800Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938024u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938030u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938044u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893804Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893805Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893806Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938074u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893807Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938084u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893808Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938094u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380C4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089380F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938144u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893814Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893815Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893816Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938174u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893817Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938184u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893818Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938194u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893819Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089381A4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089381F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089381F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938200u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938210u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938218u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938220u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893822Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893823Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938244u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893824Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938254u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893825Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938264u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893826Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938274u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938280u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938288u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938290u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089382D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938300u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938310u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938318u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938324u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893835Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938378u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938380u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938388u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938390u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938398u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089383A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089383A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089383C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089383CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089383E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089383F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938404u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893847Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938484u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893848Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938494u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089384A4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089384B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089384B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089384C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089384D0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089384E0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893850Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938530u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938538u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938540u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938548u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938550u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893855Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938564u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893856Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938574u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938580u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938588u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938590u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938598u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089385ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089385BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089385D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089385E0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089385E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089385F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938600u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938608u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938624u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938668u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938678u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938688u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938694u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893869Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386C4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089386FCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938704u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893870Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938718u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938728u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938738u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938744u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893874Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938754u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938768u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387A4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387E0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089387FCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938804u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893880Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938810u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893881Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893882Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938834u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938850u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938894u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388C8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089388FCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938910u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893896Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938990u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089389A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089389E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938A30u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938A44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938A58u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938A80u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938A90u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938AA0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938AE4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B2Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B34u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B38u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B68u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B80u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B8Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B94u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938B9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BB4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BBCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BC4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BCCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BD4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BE0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938BF8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C0Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C20u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C2Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C60u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C6Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938C74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938CCCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938CD4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938CDCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938CE4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938CF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938CF4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D00u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D18u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D20u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D28u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D30u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D38u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D40u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D64u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D90u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938D98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DA8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DB0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DC0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DCCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DD4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DE0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DF4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938DFCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938E10u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938E4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938E54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938E74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938E84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938E90u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938EACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938EB4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938EC0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938EC8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938ED4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938EF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938EF8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F00u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F08u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F10u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F1Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F24u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F2Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F3Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F50u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F60u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F6Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F80u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938F84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FA0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FB0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FB8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FC0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FCCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FD0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FD8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FF4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08938FFCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939018u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939020u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939030u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893903Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939044u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939054u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939060u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939068u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939078u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939084u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089390FCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939100u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939108u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939110u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893911Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939124u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893912Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939130u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939138u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939140u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893915Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939178u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939184u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939198u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391D0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089391F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939204u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893920Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939218u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939224u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939228u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939234u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893923Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939254u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893925Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939268u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939278u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939290u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939298u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089392A4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089392B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089392DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089392E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089392F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939310u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939328u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939330u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893933Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893934Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939364u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893936Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939378u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939388u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089393B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089393B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089393CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089393E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939424u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893942Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893944Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939470u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939488u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939490u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893949Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089394ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089394CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089394D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089394E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089394F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939510u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939518u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939524u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939534u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893954Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939554u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939560u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939570u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939584u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893958Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939594u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395C4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395D0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089395F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939600u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939614u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893961Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939624u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939630u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939644u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893964Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939654u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939660u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939680u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939688u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939698u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089396ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089396CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089396D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089396E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089396F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939704u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939728u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939734u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939740u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939748u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939754u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939774u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893977Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939798u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089397B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089397C8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089397DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089397ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089397F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939804u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893980Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939818u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939828u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893982Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939834u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893983Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939844u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939868u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939870u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893987Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893988Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939894u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089398A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089398B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089398C8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893990Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893992Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939944u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893994Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939954u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893995Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939960u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939974u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939984u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089399ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x089399B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A08u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A10u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A3Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A58u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A60u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A6Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A7Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A88u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939A98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939AA0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939AC8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939AD0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939ADCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939AE4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939AE8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939AF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B04u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B30u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B3Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B6Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B8Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939B94u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939BB4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939BD8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939BE8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939BF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939BF8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C04u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C0Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C24u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C2Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C34u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C40u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C64u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C80u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939C9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939CB0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939CC4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939CDCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D00u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D18u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D24u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D30u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D3Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D40u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D48u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D50u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D58u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D78u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939D84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E10u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E18u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E24u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E64u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E6Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E78u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939E98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939EA4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939ED0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939EDCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939EFCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F08u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F28u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F34u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F64u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F70u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939F90u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FB8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FC8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FD4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FD8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FF4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x08939FFCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A004u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A01Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A05Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A07Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A0B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A0C8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A0D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A100u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A108u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A120u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A148u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A14Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A160u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A174u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A188u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A1A4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A1C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A1E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A1F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A21Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A234u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A2BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A2CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A2D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A2E0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A300u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A310u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A318u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A324u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A32Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A330u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A354u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A374u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A37Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A380u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A3B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A3C4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A3F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A404u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A418u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A424u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A430u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A438u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A444u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A470u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A488u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4C8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4D0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A4F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A500u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A50Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A510u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A520u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A52Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A534u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A53Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A544u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A550u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A560u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A568u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A570u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A57Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A584u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A588u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A594u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5C8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A5F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A608u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A60Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A618u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A620u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A628u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A648u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A670u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A678u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A6C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A6D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A6F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A704u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A718u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A72Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A734u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A79Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7C4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7D0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7D8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7E0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A7FCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A808u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A818u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A824u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A84Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A868u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A880u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A884u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A890u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A898u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A8A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A8B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A8BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A8ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A8F8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A908u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A910u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A91Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A92Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A940u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A944u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893A95Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA0Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA64u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA68u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA88u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA94u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AA9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AAA8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AAB0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AADCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AAFCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB04u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB20u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB34u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB70u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB78u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AB9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ABCCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ABD8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ABF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AC04u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AC14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AC1Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AC28u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ACACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ACBCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ACDCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ACE4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ACF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD08u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD1Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD20u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD28u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD30u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD3Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD44u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD48u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD50u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD68u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD70u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD74u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD7Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD88u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD90u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AD98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ADACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ADC4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ADD4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893ADFCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE1Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE2Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE34u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE3Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE68u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE7Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AE9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AEA4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AEB4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AEBCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AEC4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AECCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AEE4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AEE8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AF18u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AF20u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AF2Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AF4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AF54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AF9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AFACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AFB4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AFBCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893AFDCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B02Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B03Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B048u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B04Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B0D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B120u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B128u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B130u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B154u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B164u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B194u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B224u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B22Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B238u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B240u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B248u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B268u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B2D0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B2E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B2F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B2F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B37Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B3E0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B3E8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B3F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B414u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B424u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B454u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B47Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B49Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B4A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B4ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B4BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B4D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B4E8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B50Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B51Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B528u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B540u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B554u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B55Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B564u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B568u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B574u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B590u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B598u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B5A4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B5B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B5ECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B5F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B600u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B60Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B614u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B62Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B63Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B654u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B660u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B684u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B6A0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B6ACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B6B0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B6B8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B6CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B6E4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B700u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B710u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B720u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B73Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B74Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B760u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B798u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B7B4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B7BCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B7FCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B840u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B84Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B884u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B898u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B8D4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B8DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B8F0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B8F4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B934u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B93Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B96Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B97Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B98Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B9A8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B9C0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B9CCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893B9DCu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA1Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA28u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA38u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA48u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA50u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA58u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA6Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BA88u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BAACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BAC0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB1Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB38u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB48u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB58u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB78u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB8Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB94u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BB98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BBA0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BBB0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BBB8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BBC0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BBC8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BBD0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC00u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC10u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC18u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC24u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC30u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC40u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC48u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC54u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC70u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC80u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC88u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC94u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BC9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BCACu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BCB8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BCD8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD00u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD18u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD38u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD64u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD70u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD78u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD94u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BD9Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BDA4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BDB0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BDB8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BDC8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BDD8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BDF0u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE28u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE40u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE4Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE58u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE70u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BE98u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BEC8u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BED4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BEECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BF00u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BF14u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BF5Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BF84u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BF8Cu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BFC4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BFD4u, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BFECu, &recomp_unit_0077, "recomp_unit_0077");
    runtime.register_function(0x0893BFF0u, &recomp_unit_0077, "recomp_unit_0077");
}
} // namespace psprecomp
