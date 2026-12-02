#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0214[4084] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 0, 6, 0, 0, 7, 0, 0, 0,
    8, 0, 9, 0, 0, 0, 0, 10, 0, 11, 0, 12, 0, 0, 0, 13, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0,
    16, 0, 0, 0, 0, 0, 0, 0, 17, 0, 18, 0, 19, 0, 20, 0, 0, 0, 21, 0, 22, 0, 0, 0, 23, 0, 24, 0, 0, 0, 25, 0,
    0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 30, 0, 31, 0, 0,
    32, 0, 0, 0, 33, 0, 0, 34, 0, 35, 0, 0, 0, 36, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 39, 0, 0,
    0, 0, 0, 40, 0, 41, 0, 42, 0, 0, 43, 0, 0, 0, 44, 0, 0, 45, 0, 0, 46, 0, 0, 0, 0, 0, 47, 0, 48, 0, 0, 0,
    49, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 53, 0, 54, 0, 55, 0, 56,
    0, 0, 0, 57, 0, 58, 0, 0, 0, 59, 0, 60, 0, 0, 0, 61, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 64, 0,
    0, 0, 0, 0, 65, 0, 66, 0, 67, 0, 0, 68, 0, 0, 0, 69, 70, 0, 0, 71, 0, 0, 0, 72, 73, 0, 0, 74, 0, 0, 0, 0,
    75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 77, 0, 78, 79, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 83, 0, 84, 0, 0,
    85, 0, 86, 0, 87, 0, 88, 0, 89, 90, 0, 91, 0, 0, 0, 92, 0, 93, 0, 94, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 96,
    0, 0, 0, 97, 0, 0, 0, 98, 0, 99, 0, 0, 0, 100, 0, 0, 0, 101, 102, 0, 0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105, 0, 0, 0, 106, 0, 0, 0, 107, 0, 0, 0, 0, 0, 0, 108, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 112, 0, 0, 113, 0,
    0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0, 117,
    0, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 119, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 121, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0, 0, 125, 0, 0,
    0, 126, 0, 0, 0, 127, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 130, 0, 0, 0, 0, 0, 131, 0, 132, 0, 133, 0,
    0, 0, 134, 0, 0, 0, 135, 0, 0, 136, 0, 137, 0, 0, 138, 0, 0, 0, 139, 140, 0, 0, 0, 0, 0, 0, 141, 0, 0, 0, 142, 0,
    143, 0, 0, 0, 0, 0, 144, 0, 0, 145, 0, 0, 146, 0, 0, 147, 0, 0, 148, 0, 0, 0, 0, 0, 149, 0, 0, 150, 0, 151, 0, 152,
    0, 0, 0, 153, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 155, 0, 156, 0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    158, 0, 0, 0, 159, 0, 160, 0, 0, 161, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 164, 0, 0, 165, 0, 0, 0,
    166, 0, 0, 0, 167, 0, 168, 0, 0, 169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 170, 0, 0, 0, 0,
    0, 171, 0, 0, 0, 172, 0, 173, 0, 0, 0, 0, 0, 0, 0, 174, 0, 175, 0, 0, 0, 0, 0, 176, 0, 177, 0, 0, 0, 0, 0, 0,
    178, 0, 0, 179, 0, 180, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 183, 0, 184, 0, 0, 185, 0,
    0, 0, 0, 0, 0, 0, 0, 186, 0, 0, 187, 0, 0, 0, 0, 0, 188, 0, 189, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 191, 0, 0,
    0, 0, 0, 192, 0, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0, 0, 195, 0, 196, 0, 0, 0, 0, 0, 197, 0, 198, 0, 0, 0, 0,
    0, 199, 0, 0, 200, 0, 201, 0, 202, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 205, 0, 206, 0, 0, 207, 0, 0, 0, 0, 208, 0, 0, 0, 209, 0, 0, 210, 0, 0, 211, 0, 212, 0, 0, 0, 0, 213,
    0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 216, 0, 217, 0, 0, 0, 0, 0, 0, 0, 218, 0, 219, 0, 0, 0,
    0, 0, 220, 0, 221, 0, 0, 0, 0, 0, 222, 0, 0, 223, 0, 224, 0, 225, 0, 0, 0, 0, 226, 0, 0, 0, 0, 0, 0, 227, 0, 0,
    0, 0, 0, 228, 0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0, 231, 0, 0, 0, 0, 0, 232, 0, 233, 0, 0, 0, 0, 0, 234, 0, 0,
    235, 0, 236, 0, 237, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 239, 0, 240, 0, 241, 242, 0, 0, 0, 0, 0, 243, 0, 244, 0, 0, 0,
    0, 0, 245, 0, 246, 0, 247, 0, 248, 0, 249, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 251, 0, 252, 0, 0, 253, 0, 254, 0, 0, 0,
    0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 257, 0, 258, 0, 0, 0, 259, 0, 0, 260,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 261, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 268, 269, 0, 0, 0, 270, 0, 0, 271, 0, 0, 0, 0, 272, 0,
    0, 0, 0, 0, 0, 273, 274, 0, 0, 0, 0, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 278, 0, 0,
    279, 0, 280, 0, 0, 281, 282, 283, 0, 284, 0, 0, 285, 0, 286, 0, 287, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 0, 0, 0, 0, 0,
    0, 290, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 0, 292, 0, 293, 0, 294, 295, 296, 0, 0, 0, 297, 0, 298, 0, 0, 0, 299, 0, 300,
    0, 0, 0, 301, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 305, 0, 0,
    306, 0, 307, 0, 0, 0, 308, 0, 0, 0, 309, 0, 0, 310, 311, 0, 0, 312, 0, 313, 0, 0, 0, 314, 0, 0, 0, 315, 0, 0, 0, 0,
    0, 0, 0, 0, 316, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 318, 0, 319, 0, 320, 0, 0, 321, 0, 0, 0, 322, 0, 0, 323, 0, 0,
    324, 0, 0, 325, 0, 0, 0, 326, 0, 0, 0, 327, 0, 0, 0, 0, 0, 0, 0, 0, 328, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 330,
    0, 0, 331, 0, 332, 0, 0, 333, 0, 0, 0, 334, 0, 335, 0, 0, 0, 336, 0, 337, 0, 338, 0, 339, 0, 0, 0, 340, 0, 0, 0, 341,
    0, 0, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 343, 0, 0, 0, 0, 0, 0, 0, 344, 0, 345, 0, 346, 0, 347, 0, 0, 0, 348, 0,
    349, 0, 0, 0, 350, 0, 351, 0, 0, 0, 352, 0, 0, 0, 353, 0, 0, 0, 0, 0, 0, 0, 0, 354, 0, 0, 355, 0, 0, 0, 0, 0,
    0, 0, 356, 0, 357, 0, 358, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 362, 0, 363, 0, 364, 0, 0, 0, 365, 0, 0, 0,
    366, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 0, 369, 0, 370, 0, 371, 0, 372, 0, 0, 0, 373,
    0, 374, 0, 0, 0, 375, 0, 376, 0, 0, 0, 377, 0, 0, 0, 378, 0, 0, 0, 0, 0, 0, 0, 0, 0, 379, 0, 0, 380, 0, 0, 0,
    0, 0, 0, 0, 0, 381, 0, 382, 0, 383, 0, 0, 384, 0, 0, 0, 385, 0, 0, 386, 0, 387, 0, 0, 0, 388, 0, 0, 0, 389, 0, 0,
    0, 0, 0, 0, 0, 390, 0, 0, 0, 391, 0, 0, 0, 0, 0, 392, 0, 393, 0, 394, 0, 0, 395, 0, 0, 0, 396, 0, 0, 397, 0, 0,
    398, 0, 0, 0, 0, 0, 399, 0, 400, 0, 0, 0, 401, 0, 0, 0, 402, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 0, 0, 404, 0, 0,
    0, 0, 0, 0, 0, 405, 0, 406, 0, 407, 0, 408, 0, 0, 0, 409, 0, 410, 0, 0, 0, 411, 0, 412, 0, 0, 0, 413, 0, 0, 0, 414,
    0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 416, 0, 0, 0, 0, 0, 417, 0, 418, 0, 419, 0, 0, 420, 0, 0, 0, 421, 422, 0, 0, 423,
    0, 0, 0, 424, 425, 0, 0, 426, 0, 0, 0, 0, 427, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 428, 0, 0, 0, 429, 0, 0,
    430, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 431, 0, 432, 0, 0, 0, 0, 0, 0, 433, 0, 0, 0, 0, 0, 0, 0,
    434, 0, 0, 0, 435, 436, 0, 437, 0, 0, 438, 0, 0, 0, 439, 0, 0, 0, 0, 0, 440, 0, 441, 0, 0, 442, 0, 0, 0, 0, 443, 0,
    0, 444, 0, 0, 445, 0, 0, 0, 0, 0, 446, 447, 0, 448, 449, 0, 0, 0, 450, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 452, 0, 453, 0, 454, 0, 455, 0, 0, 456, 0, 457, 0, 458, 0, 459, 0, 0, 460, 0, 461, 0, 0, 462, 0,
    0, 463, 0, 464, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 0, 0, 0, 466, 0, 467, 0, 0, 0, 0, 468, 0, 469, 0, 0, 0, 470,
    0, 471, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    474, 0, 475, 0, 0, 0, 476, 0, 477, 0, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 480, 0, 481, 482, 0, 0, 0, 0, 0, 0, 0, 0,
    483, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 485, 0, 0, 0, 0, 0, 0, 0, 0, 486, 0, 487, 0, 0, 0, 0, 0, 0, 0, 0, 488,
    0, 0, 0, 0, 0, 489, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 0, 0, 0, 492, 0, 0, 0, 0, 0, 0, 493, 0, 0, 494,
    0, 0, 0, 0, 495, 0, 496, 0, 0, 497, 0, 498, 0, 0, 499, 500, 0, 501, 0, 0, 0, 502, 0, 503, 0, 0, 0, 504, 0, 0, 505, 0,
    0, 0, 506, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 0, 508, 0, 509, 0, 0, 510, 0, 511, 0, 0, 0, 512, 0, 513, 0, 514, 0, 515,
    0, 516, 0, 517, 0, 518, 0, 519, 0, 0, 0, 520, 0, 0, 0, 0, 0, 521, 0, 522, 0, 0, 0, 523, 0, 0, 524, 0, 525, 526, 0, 527,
    0, 528, 529, 0, 530, 0, 0, 0, 0, 0, 0, 0, 531, 0, 0, 532, 0, 0, 533, 0, 0, 0, 0, 534, 0, 0, 535, 0, 0, 0, 536, 0,
    0, 0, 537, 0, 538, 0, 0, 0, 0, 539, 0, 0, 0, 0, 0, 0, 540, 0, 0, 541, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 543, 0, 544, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 546, 0, 547, 0, 548, 0, 0, 549, 0, 0, 0,
    0, 550, 0, 0, 551, 0, 0, 0, 0, 0, 552, 0, 0, 0, 0, 553, 0, 0, 0, 0, 0, 554, 0, 555, 0, 556, 0, 0, 557, 0, 0, 558,
    0, 0, 559, 0, 0, 0, 560, 0, 0, 0, 0, 561, 0, 562, 0, 0, 0, 0, 0, 0, 0, 0, 563, 0, 0, 0, 0, 564, 0, 0, 0, 0,
    565, 0, 0, 0, 0, 0, 566, 0, 567, 0, 568, 0, 0, 0, 0, 0, 0, 569, 0, 570, 0, 0, 571, 0, 572, 0, 0, 0, 0, 0, 0, 0,
    573, 574, 575, 0, 0, 0, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 577, 0, 0, 0, 578, 0, 0, 0, 0, 0, 0, 579, 0, 580, 0, 581, 0, 0, 0, 0, 582, 0, 0, 0, 0, 583, 0, 0, 584, 0,
    585, 0, 586, 0, 587, 588, 0, 0, 589, 0, 590, 591, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0, 593, 0, 0, 594, 0, 0, 595, 0, 596, 597,
    0, 598, 0, 0, 599, 0, 600, 601, 602, 603, 0, 604, 0, 605, 0, 0, 606, 0, 0, 607, 0, 608, 609, 0, 610, 0, 0, 611, 0, 612, 613, 614,
    615, 0, 616, 0, 0, 0, 0, 617, 0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 619, 0, 0, 620, 0, 621, 0, 0, 0, 0, 0, 0, 0, 622,
    0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 625, 0, 0, 626, 0, 0, 0, 627, 0, 628, 0, 0, 0, 0,
    0, 0, 0, 0, 629, 0, 630, 0, 0, 0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 634, 0,
    635, 0, 0, 636, 0, 637, 0, 638, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 0, 640, 641, 0, 0, 0, 0, 0, 642, 643, 0, 644, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 645, 0, 0, 0, 646, 0, 0, 0, 0, 0, 0, 0, 647, 0, 648, 0, 0, 0, 0, 0, 649, 0, 0,
    650, 0, 0, 0, 651, 0, 0, 652, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 653, 0, 0, 0,
    0, 0, 654, 0, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 657, 0, 0, 0, 0, 0, 0, 0, 0, 658,
    0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 662, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 0, 664, 0, 665,
    0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 668, 0, 669, 0, 670, 0, 671, 0, 0, 0,
    0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 675, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 677, 0, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 0, 679, 0, 0, 0,
    0, 680, 0, 0, 681, 0, 0, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 684, 0, 0, 0, 0, 0, 0, 0, 685,
    0, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0, 687, 0, 0, 0, 0, 688, 0, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 690, 0, 0, 0, 0, 0, 691, 0, 0, 0, 0, 0, 0, 692, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 695, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 698, 0, 0, 0,
    0, 0, 699, 0, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 0, 0, 703, 0, 0, 0, 0, 0,
    704, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 0, 0, 0, 0, 709,
    0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 711, 0, 0, 0, 0, 0, 0, 712, 0, 0, 0, 0, 713, 0, 0, 714, 0, 0, 0, 0, 715,
    0, 0, 0, 0, 716, 0, 717, 0, 0, 0, 0, 0, 0, 0, 0, 0, 718, 0, 0, 0, 0, 0, 0, 0, 719, 0, 0, 0, 0, 720, 0, 0,
    0, 0, 721, 0, 0, 0, 0, 722, 0, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 0, 0, 0, 0, 725, 0,
    0, 0, 0, 726, 0, 0, 727, 0, 0, 0, 0, 728, 0, 729, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 731, 0, 0,
    0, 0, 732, 0, 0, 0, 0, 733, 0, 0, 0, 0, 734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 736, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 738, 0, 0, 0, 0, 0, 0, 0, 0, 739,
    0, 740, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 742, 0, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 744, 0,
    0, 0, 745, 0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 748, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 749, 0, 0, 0, 0, 750, 0, 0, 0, 0, 0, 751, 0, 0, 0, 0, 752, 0, 0, 0, 0,
    0, 0, 0, 753, 0, 0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0, 757, 0, 0,
    758, 759, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 762, 0, 0, 763, 764, 0, 0, 0, 0, 765, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 766, 0, 0, 767, 0, 0, 768, 769, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 771, 0,
    0, 772, 0, 0, 773, 774, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 0, 0, 0, 776, 0, 0, 777, 0, 0, 778, 779, 0, 0, 0, 0, 780,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 782, 0, 0, 783, 784, 0, 0, 0, 0, 785, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 786, 0, 0, 787, 0, 0, 0, 0, 788, 0, 0, 0, 0, 789, 0, 0, 0, 0, 790, 791, 0, 0, 0, 792, 0, 0, 0, 0, 0,
    0, 793, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 795, 0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 797, 0, 798, 0, 0, 0, 0, 0, 0,
    0, 0, 799, 0, 800, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 802,
    0, 803, 0, 0, 0, 804, 0, 0, 0, 0, 0, 0, 805, 0, 0, 0, 0, 0, 0, 0, 806, 0, 0, 807, 0, 0, 0, 808, 0, 0, 0, 809,
    0, 0, 0, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 0, 0, 812, 0, 0, 0, 813,
    0, 0, 0, 0, 0, 0, 814, 0, 815, 0, 0, 0, 0, 0, 0, 816, 0, 0, 0, 817, 0, 0, 818, 0, 819, 0, 820, 821, 0, 0, 0, 0,
    0, 822, 0, 0, 0, 823, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 0, 825, 0, 826, 0, 0, 0, 827, 0, 828, 0, 0, 829, 0, 830, 0,
    0, 831, 0, 832, 0, 0, 833, 0, 0, 834, 0, 835, 0, 836, 0, 0, 0, 837, 0, 0, 838, 0, 839, 0, 0, 0, 840, 0, 841, 0, 0, 842,
    0, 843, 0, 844, 0, 0, 845, 0, 0, 846, 0, 847, 0, 0, 848, 0, 849, 0, 0, 850, 0, 851, 0, 0, 852, 0, 853, 0, 854, 0, 0, 0,
    0, 0, 0, 0, 855, 0, 0, 0, 0, 0, 0, 856, 0, 0, 0, 0, 0, 0, 857, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0, 859, 0, 0,
    0, 0, 0, 0, 0, 860, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 861, 862, 0, 0, 0, 863, 0, 0, 0, 0, 0, 0, 0, 0, 0, 864,
    0, 0, 0, 865, 0, 866, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 867, 0, 868,
    0, 0, 869, 0, 0, 0, 870, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 871, 872, 873, 0,
    0, 0, 874, 875, 0, 876, 0, 0, 877, 0, 878, 0, 0, 0, 879, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0,
    0, 0, 0, 881, 882, 0, 0, 883, 0, 0, 0, 884, 0, 0, 885, 0, 0, 886, 0, 887, 0, 0, 888, 0, 0, 889, 890, 0, 891, 0, 0, 0,
    0, 892, 0, 0, 0, 893, 0, 0, 894, 0, 895, 0, 0, 0, 0, 0, 0, 0, 0, 896,
};
void recomp_unit_0214_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B5C004u;
        entry_id = (entry_delta < 16336u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0214[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B5C004;
    case 2u: goto L_08B5C028;
    case 3u: goto L_08B5C038;
    case 4u: goto L_08B5C058;
    case 5u: goto L_08B5C060;
    case 6u: goto L_08B5C068;
    case 7u: goto L_08B5C074;
    case 8u: goto L_08B5C084;
    case 9u: goto L_08B5C08C;
    case 10u: goto L_08B5C0A0;
    case 11u: goto L_08B5C0A8;
    case 12u: goto L_08B5C0B0;
    case 13u: goto L_08B5C0C0;
    case 14u: goto L_08B5C0D0;
    case 15u: goto L_08B5C0F4;
    case 16u: goto L_08B5C104;
    case 17u: goto L_08B5C124;
    case 18u: goto L_08B5C12C;
    case 19u: goto L_08B5C134;
    case 20u: goto L_08B5C13C;
    case 21u: goto L_08B5C14C;
    case 22u: goto L_08B5C154;
    case 23u: goto L_08B5C164;
    case 24u: goto L_08B5C16C;
    case 25u: goto L_08B5C17C;
    case 26u: goto L_08B5C18C;
    case 27u: goto L_08B5C1B4;
    case 28u: goto L_08B5C1C4;
    case 29u: goto L_08B5C1E8;
    case 30u: goto L_08B5C1F0;
    case 31u: goto L_08B5C1F8;
    case 32u: goto L_08B5C204;
    case 33u: goto L_08B5C214;
    case 34u: goto L_08B5C220;
    case 35u: goto L_08B5C228;
    case 36u: goto L_08B5C238;
    case 37u: goto L_08B5C248;
    case 38u: goto L_08B5C268;
    case 39u: goto L_08B5C278;
    case 40u: goto L_08B5C290;
    case 41u: goto L_08B5C298;
    case 42u: goto L_08B5C2A0;
    case 43u: goto L_08B5C2AC;
    case 44u: goto L_08B5C2BC;
    case 45u: goto L_08B5C2C8;
    case 46u: goto L_08B5C2D4;
    case 47u: goto L_08B5C2EC;
    case 48u: goto L_08B5C2F4;
    case 49u: goto L_08B5C304;
    case 50u: goto L_08B5C314;
    case 51u: goto L_08B5C338;
    case 52u: goto L_08B5C348;
    case 53u: goto L_08B5C368;
    case 54u: goto L_08B5C370;
    case 55u: goto L_08B5C378;
    case 56u: goto L_08B5C380;
    case 57u: goto L_08B5C390;
    case 58u: goto L_08B5C398;
    case 59u: goto L_08B5C3A8;
    case 60u: goto L_08B5C3B0;
    case 61u: goto L_08B5C3C0;
    case 62u: goto L_08B5C3D0;
    case 63u: goto L_08B5C3EC;
    case 64u: goto L_08B5C3FC;
    case 65u: goto L_08B5C414;
    case 66u: goto L_08B5C41C;
    case 67u: goto L_08B5C424;
    case 68u: goto L_08B5C430;
    case 69u: goto L_08B5C440;
    case 70u: goto L_08B5C444;
    case 71u: goto L_08B5C450;
    case 72u: goto L_08B5C460;
    case 73u: goto L_08B5C464;
    case 74u: goto L_08B5C470;
    case 75u: goto L_08B5C484;
    case 76u: goto L_08B5C4B8;
    case 77u: goto L_08B5C508;
    case 78u: goto L_08B5C510;
    case 79u: goto L_08B5C514;
    case 80u: goto L_08B5C518;
    case 81u: goto L_08B5C544;
    case 82u: goto L_08B5C568;
    case 83u: goto L_08B5C570;
    case 84u: goto L_08B5C578;
    case 85u: goto L_08B5C584;
    case 86u: goto L_08B5C58C;
    case 87u: goto L_08B5C594;
    case 88u: goto L_08B5C59C;
    case 89u: goto L_08B5C5A4;
    case 90u: goto L_08B5C5A8;
    case 91u: goto L_08B5C5B0;
    case 92u: goto L_08B5C5C0;
    case 93u: goto L_08B5C5C8;
    case 94u: goto L_08B5C5D0;
    case 95u: goto L_08B5C5F4;
    case 96u: goto L_08B5C600;
    case 97u: goto L_08B5C610;
    case 98u: goto L_08B5C620;
    case 99u: goto L_08B5C628;
    case 100u: goto L_08B5C638;
    case 101u: goto L_08B5C648;
    case 102u: goto L_08B5C64C;
    case 103u: goto L_08B5C660;
    case 104u: goto L_08B5C688;
    case 105u: goto L_08B5C6C0;
    case 106u: goto L_08B5C6D0;
    case 107u: goto L_08B5C6E0;
    case 108u: goto L_08B5C6FC;
    case 109u: goto L_08B5C730;
    case 110u: goto L_08B5C734;
    case 111u: goto L_08B5C760;
    case 112u: goto L_08B5C770;
    case 113u: goto L_08B5C77C;
    case 114u: goto L_08B5C78C;
    case 115u: goto L_08B5C7B8;
    case 116u: goto L_08B5C7E4;
    case 117u: goto L_08B5C800;
    case 118u: goto L_08B5C80C;
    case 119u: goto L_08B5C898;
    case 120u: goto L_08B5C8B0;
    case 121u: goto L_08B5C8C8;
    case 122u: goto L_08B5C8D4;
    case 123u: goto L_08B5C8E0;
    case 124u: goto L_08B5C8EC;
    case 125u: goto L_08B5C8F8;
    case 126u: goto L_08B5C908;
    case 127u: goto L_08B5C918;
    case 128u: goto L_08B5C928;
    case 129u: goto L_08B5C944;
    case 130u: goto L_08B5C954;
    case 131u: goto L_08B5C96C;
    case 132u: goto L_08B5C974;
    case 133u: goto L_08B5C97C;
    case 134u: goto L_08B5C98C;
    case 135u: goto L_08B5C99C;
    case 136u: goto L_08B5C9A8;
    case 137u: goto L_08B5C9B0;
    case 138u: goto L_08B5C9BC;
    case 139u: goto L_08B5C9CC;
    case 140u: goto L_08B5C9D0;
    case 141u: goto L_08B5C9EC;
    case 142u: goto L_08B5C9FC;
    case 143u: goto L_08B5CA04;
    case 144u: goto L_08B5CA1C;
    case 145u: goto L_08B5CA28;
    case 146u: goto L_08B5CA34;
    case 147u: goto L_08B5CA40;
    case 148u: goto L_08B5CA4C;
    case 149u: goto L_08B5CA64;
    case 150u: goto L_08B5CA70;
    case 151u: goto L_08B5CA78;
    case 152u: goto L_08B5CA80;
    case 153u: goto L_08B5CA90;
    case 154u: goto L_08B5CAA4;
    case 155u: goto L_08B5CAC0;
    case 156u: goto L_08B5CAC8;
    case 157u: goto L_08B5CAD8;
    case 158u: goto L_08B5CB04;
    case 159u: goto L_08B5CB14;
    case 160u: goto L_08B5CB1C;
    case 161u: goto L_08B5CB28;
    case 162u: goto L_08B5CB2C;
    case 163u: goto L_08B5CB58;
    case 164u: goto L_08B5CB68;
    case 165u: goto L_08B5CB74;
    case 166u: goto L_08B5CB84;
    case 167u: goto L_08B5CB94;
    case 168u: goto L_08B5CB9C;
    case 169u: goto L_08B5CBA8;
    case 170u: goto L_08B5CBF0;
    case 171u: goto L_08B5CC08;
    case 172u: goto L_08B5CC18;
    case 173u: goto L_08B5CC20;
    case 174u: goto L_08B5CC40;
    case 175u: goto L_08B5CC48;
    case 176u: goto L_08B5CC60;
    case 177u: goto L_08B5CC68;
    case 178u: goto L_08B5CC84;
    case 179u: goto L_08B5CC90;
    case 180u: goto L_08B5CC98;
    case 181u: goto L_08B5CCA0;
    case 182u: goto L_08B5CCD4;
    case 183u: goto L_08B5CCE8;
    case 184u: goto L_08B5CCF0;
    case 185u: goto L_08B5CCFC;
    case 186u: goto L_08B5CD20;
    case 187u: goto L_08B5CD2C;
    case 188u: goto L_08B5CD44;
    case 189u: goto L_08B5CD4C;
    case 190u: goto L_08B5CD64;
    case 191u: goto L_08B5CD78;
    case 192u: goto L_08B5CD90;
    case 193u: goto L_08B5CDA0;
    case 194u: goto L_08B5CDA8;
    case 195u: goto L_08B5CDC8;
    case 196u: goto L_08B5CDD0;
    case 197u: goto L_08B5CDE8;
    case 198u: goto L_08B5CDF0;
    case 199u: goto L_08B5CE08;
    case 200u: goto L_08B5CE14;
    case 201u: goto L_08B5CE1C;
    case 202u: goto L_08B5CE24;
    case 203u: goto L_08B5CE34;
    case 204u: goto L_08B5CE6C;
    case 205u: goto L_08B5CE94;
    case 206u: goto L_08B5CE9C;
    case 207u: goto L_08B5CEA8;
    case 208u: goto L_08B5CEBC;
    case 209u: goto L_08B5CECC;
    case 210u: goto L_08B5CED8;
    case 211u: goto L_08B5CEE4;
    case 212u: goto L_08B5CEEC;
    case 213u: goto L_08B5CF00;
    case 214u: goto L_08B5CF14;
    case 215u: goto L_08B5CF30;
    case 216u: goto L_08B5CF44;
    case 217u: goto L_08B5CF4C;
    case 218u: goto L_08B5CF6C;
    case 219u: goto L_08B5CF74;
    case 220u: goto L_08B5CF8C;
    case 221u: goto L_08B5CF94;
    case 222u: goto L_08B5CFAC;
    case 223u: goto L_08B5CFB8;
    case 224u: goto L_08B5CFC0;
    case 225u: goto L_08B5CFC8;
    case 226u: goto L_08B5CFDC;
    case 227u: goto L_08B5CFF8;
    case 228u: goto L_08B5D010;
    case 229u: goto L_08B5D018;
    case 230u: goto L_08B5D038;
    case 231u: goto L_08B5D040;
    case 232u: goto L_08B5D058;
    case 233u: goto L_08B5D060;
    case 234u: goto L_08B5D078;
    case 235u: goto L_08B5D084;
    case 236u: goto L_08B5D08C;
    case 237u: goto L_08B5D094;
    case 238u: goto L_08B5D0A8;
    case 239u: goto L_08B5D0C0;
    case 240u: goto L_08B5D0C8;
    case 241u: goto L_08B5D0D0;
    case 242u: goto L_08B5D0D4;
    case 243u: goto L_08B5D0EC;
    case 244u: goto L_08B5D0F4;
    case 245u: goto L_08B5D10C;
    case 246u: goto L_08B5D114;
    case 247u: goto L_08B5D11C;
    case 248u: goto L_08B5D124;
    case 249u: goto L_08B5D12C;
    case 250u: goto L_08B5D13C;
    case 251u: goto L_08B5D158;
    case 252u: goto L_08B5D160;
    case 253u: goto L_08B5D16C;
    case 254u: goto L_08B5D174;
    case 255u: goto L_08B5D198;
    case 256u: goto L_08B5D1D4;
    case 257u: goto L_08B5D1DC;
    case 258u: goto L_08B5D1E4;
    case 259u: goto L_08B5D1F4;
    case 260u: goto L_08B5D200;
    case 261u: goto L_08B5D22C;
    case 262u: goto L_08B5D230;
    case 263u: goto L_08B5D26C;
    case 264u: goto L_08B5D2AC;
    case 265u: goto L_08B5D2DC;
    case 266u: goto L_08B5D310;
    case 267u: goto L_08B5D340;
    case 268u: goto L_08B5D348;
    case 269u: goto L_08B5D34C;
    case 270u: goto L_08B5D35C;
    case 271u: goto L_08B5D368;
    case 272u: goto L_08B5D37C;
    case 273u: goto L_08B5D398;
    case 274u: goto L_08B5D39C;
    case 275u: goto L_08B5D3B4;
    case 276u: goto L_08B5D3BC;
    case 277u: goto L_08B5D3EC;
    case 278u: goto L_08B5D3F8;
    case 279u: goto L_08B5D404;
    case 280u: goto L_08B5D40C;
    case 281u: goto L_08B5D418;
    case 282u: goto L_08B5D41C;
    case 283u: goto L_08B5D420;
    case 284u: goto L_08B5D428;
    case 285u: goto L_08B5D434;
    case 286u: goto L_08B5D43C;
    case 287u: goto L_08B5D444;
    case 288u: goto L_08B5D454;
    case 289u: goto L_08B5D464;
    case 290u: goto L_08B5D488;
    case 291u: goto L_08B5D498;
    case 292u: goto L_08B5D4B8;
    case 293u: goto L_08B5D4C0;
    case 294u: goto L_08B5D4C8;
    case 295u: goto L_08B5D4CC;
    case 296u: goto L_08B5D4D0;
    case 297u: goto L_08B5D4E0;
    case 298u: goto L_08B5D4E8;
    case 299u: goto L_08B5D4F8;
    case 300u: goto L_08B5D500;
    case 301u: goto L_08B5D510;
    case 302u: goto L_08B5D520;
    case 303u: goto L_08B5D548;
    case 304u: goto L_08B5D554;
    case 305u: goto L_08B5D578;
    case 306u: goto L_08B5D584;
    case 307u: goto L_08B5D58C;
    case 308u: goto L_08B5D59C;
    case 309u: goto L_08B5D5AC;
    case 310u: goto L_08B5D5B8;
    case 311u: goto L_08B5D5BC;
    case 312u: goto L_08B5D5C8;
    case 313u: goto L_08B5D5D0;
    case 314u: goto L_08B5D5E0;
    case 315u: goto L_08B5D5F0;
    case 316u: goto L_08B5D614;
    case 317u: goto L_08B5D620;
    case 318u: goto L_08B5D640;
    case 319u: goto L_08B5D648;
    case 320u: goto L_08B5D650;
    case 321u: goto L_08B5D65C;
    case 322u: goto L_08B5D66C;
    case 323u: goto L_08B5D678;
    case 324u: goto L_08B5D684;
    case 325u: goto L_08B5D690;
    case 326u: goto L_08B5D6A0;
    case 327u: goto L_08B5D6B0;
    case 328u: goto L_08B5D6D4;
    case 329u: goto L_08B5D6E0;
    case 330u: goto L_08B5D700;
    case 331u: goto L_08B5D70C;
    case 332u: goto L_08B5D714;
    case 333u: goto L_08B5D720;
    case 334u: goto L_08B5D730;
    case 335u: goto L_08B5D738;
    case 336u: goto L_08B5D748;
    case 337u: goto L_08B5D750;
    case 338u: goto L_08B5D758;
    case 339u: goto L_08B5D760;
    case 340u: goto L_08B5D770;
    case 341u: goto L_08B5D780;
    case 342u: goto L_08B5D7A4;
    case 343u: goto L_08B5D7B4;
    case 344u: goto L_08B5D7D4;
    case 345u: goto L_08B5D7DC;
    case 346u: goto L_08B5D7E4;
    case 347u: goto L_08B5D7EC;
    case 348u: goto L_08B5D7FC;
    case 349u: goto L_08B5D804;
    case 350u: goto L_08B5D814;
    case 351u: goto L_08B5D81C;
    case 352u: goto L_08B5D82C;
    case 353u: goto L_08B5D83C;
    case 354u: goto L_08B5D860;
    case 355u: goto L_08B5D86C;
    case 356u: goto L_08B5D88C;
    case 357u: goto L_08B5D894;
    case 358u: goto L_08B5D89C;
    case 359u: goto L_08B5D8A8;
    case 360u: goto L_08B5D8B8;
    case 361u: goto L_08B5D8C0;
    case 362u: goto L_08B5D8D4;
    case 363u: goto L_08B5D8DC;
    case 364u: goto L_08B5D8E4;
    case 365u: goto L_08B5D8F4;
    case 366u: goto L_08B5D904;
    case 367u: goto L_08B5D928;
    case 368u: goto L_08B5D938;
    case 369u: goto L_08B5D958;
    case 370u: goto L_08B5D960;
    case 371u: goto L_08B5D968;
    case 372u: goto L_08B5D970;
    case 373u: goto L_08B5D980;
    case 374u: goto L_08B5D988;
    case 375u: goto L_08B5D998;
    case 376u: goto L_08B5D9A0;
    case 377u: goto L_08B5D9B0;
    case 378u: goto L_08B5D9C0;
    case 379u: goto L_08B5D9E8;
    case 380u: goto L_08B5D9F4;
    case 381u: goto L_08B5DA18;
    case 382u: goto L_08B5DA20;
    case 383u: goto L_08B5DA28;
    case 384u: goto L_08B5DA34;
    case 385u: goto L_08B5DA44;
    case 386u: goto L_08B5DA50;
    case 387u: goto L_08B5DA58;
    case 388u: goto L_08B5DA68;
    case 389u: goto L_08B5DA78;
    case 390u: goto L_08B5DA98;
    case 391u: goto L_08B5DAA8;
    case 392u: goto L_08B5DAC0;
    case 393u: goto L_08B5DAC8;
    case 394u: goto L_08B5DAD0;
    case 395u: goto L_08B5DADC;
    case 396u: goto L_08B5DAEC;
    case 397u: goto L_08B5DAF8;
    case 398u: goto L_08B5DB04;
    case 399u: goto L_08B5DB1C;
    case 400u: goto L_08B5DB24;
    case 401u: goto L_08B5DB34;
    case 402u: goto L_08B5DB44;
    case 403u: goto L_08B5DB68;
    case 404u: goto L_08B5DB78;
    case 405u: goto L_08B5DB98;
    case 406u: goto L_08B5DBA0;
    case 407u: goto L_08B5DBA8;
    case 408u: goto L_08B5DBB0;
    case 409u: goto L_08B5DBC0;
    case 410u: goto L_08B5DBC8;
    case 411u: goto L_08B5DBD8;
    case 412u: goto L_08B5DBE0;
    case 413u: goto L_08B5DBF0;
    case 414u: goto L_08B5DC00;
    case 415u: goto L_08B5DC1C;
    case 416u: goto L_08B5DC2C;
    case 417u: goto L_08B5DC44;
    case 418u: goto L_08B5DC4C;
    case 419u: goto L_08B5DC54;
    case 420u: goto L_08B5DC60;
    case 421u: goto L_08B5DC70;
    case 422u: goto L_08B5DC74;
    case 423u: goto L_08B5DC80;
    case 424u: goto L_08B5DC90;
    case 425u: goto L_08B5DC94;
    case 426u: goto L_08B5DCA0;
    case 427u: goto L_08B5DCB4;
    case 428u: goto L_08B5DCE8;
    case 429u: goto L_08B5DCF8;
    case 430u: goto L_08B5DD04;
    case 431u: goto L_08B5DD40;
    case 432u: goto L_08B5DD48;
    case 433u: goto L_08B5DD64;
    case 434u: goto L_08B5DD84;
    case 435u: goto L_08B5DD94;
    case 436u: goto L_08B5DD98;
    case 437u: goto L_08B5DDA0;
    case 438u: goto L_08B5DDAC;
    case 439u: goto L_08B5DDBC;
    case 440u: goto L_08B5DDD4;
    case 441u: goto L_08B5DDDC;
    case 442u: goto L_08B5DDE8;
    case 443u: goto L_08B5DDFC;
    case 444u: goto L_08B5DE08;
    case 445u: goto L_08B5DE14;
    case 446u: goto L_08B5DE2C;
    case 447u: goto L_08B5DE30;
    case 448u: goto L_08B5DE38;
    case 449u: goto L_08B5DE3C;
    case 450u: goto L_08B5DE4C;
    case 451u: goto L_08B5DE58;
    case 452u: goto L_08B5DEA0;
    case 453u: goto L_08B5DEA8;
    case 454u: goto L_08B5DEB0;
    case 455u: goto L_08B5DEB8;
    case 456u: goto L_08B5DEC4;
    case 457u: goto L_08B5DECC;
    case 458u: goto L_08B5DED4;
    case 459u: goto L_08B5DEDC;
    case 460u: goto L_08B5DEE8;
    case 461u: goto L_08B5DEF0;
    case 462u: goto L_08B5DEFC;
    case 463u: goto L_08B5DF08;
    case 464u: goto L_08B5DF10;
    case 465u: goto L_08B5DF24;
    case 466u: goto L_08B5DF4C;
    case 467u: goto L_08B5DF54;
    case 468u: goto L_08B5DF68;
    case 469u: goto L_08B5DF70;
    case 470u: goto L_08B5DF80;
    case 471u: goto L_08B5DF88;
    case 472u: goto L_08B5DF94;
    case 473u: goto L_08B5DFC0;
    case 474u: goto L_08B5E004;
    case 475u: goto L_08B5E00C;
    case 476u: goto L_08B5E01C;
    case 477u: goto L_08B5E024;
    case 478u: goto L_08B5E030;
    case 479u: goto L_08B5E03C;
    case 480u: goto L_08B5E054;
    case 481u: goto L_08B5E05C;
    case 482u: goto L_08B5E060;
    case 483u: goto L_08B5E084;
    case 484u: goto L_08B5E0A8;
    case 485u: goto L_08B5E0B0;
    case 486u: goto L_08B5E0D4;
    case 487u: goto L_08B5E0DC;
    case 488u: goto L_08B5E100;
    case 489u: goto L_08B5E118;
    case 490u: goto L_08B5E120;
    case 491u: goto L_08B5E144;
    case 492u: goto L_08B5E158;
    case 493u: goto L_08B5E174;
    case 494u: goto L_08B5E180;
    case 495u: goto L_08B5E194;
    case 496u: goto L_08B5E19C;
    case 497u: goto L_08B5E1A8;
    case 498u: goto L_08B5E1B0;
    case 499u: goto L_08B5E1BC;
    case 500u: goto L_08B5E1C0;
    case 501u: goto L_08B5E1C8;
    case 502u: goto L_08B5E1D8;
    case 503u: goto L_08B5E1E0;
    case 504u: goto L_08B5E1F0;
    case 505u: goto L_08B5E1FC;
    case 506u: goto L_08B5E20C;
    case 507u: goto L_08B5E21C;
    case 508u: goto L_08B5E23C;
    case 509u: goto L_08B5E244;
    case 510u: goto L_08B5E250;
    case 511u: goto L_08B5E258;
    case 512u: goto L_08B5E268;
    case 513u: goto L_08B5E270;
    case 514u: goto L_08B5E278;
    case 515u: goto L_08B5E280;
    case 516u: goto L_08B5E288;
    case 517u: goto L_08B5E290;
    case 518u: goto L_08B5E298;
    case 519u: goto L_08B5E2A0;
    case 520u: goto L_08B5E2B0;
    case 521u: goto L_08B5E2C8;
    case 522u: goto L_08B5E2D0;
    case 523u: goto L_08B5E2E0;
    case 524u: goto L_08B5E2EC;
    case 525u: goto L_08B5E2F4;
    case 526u: goto L_08B5E2F8;
    case 527u: goto L_08B5E300;
    case 528u: goto L_08B5E308;
    case 529u: goto L_08B5E30C;
    case 530u: goto L_08B5E314;
    case 531u: goto L_08B5E334;
    case 532u: goto L_08B5E340;
    case 533u: goto L_08B5E34C;
    case 534u: goto L_08B5E360;
    case 535u: goto L_08B5E36C;
    case 536u: goto L_08B5E37C;
    case 537u: goto L_08B5E38C;
    case 538u: goto L_08B5E394;
    case 539u: goto L_08B5E3A8;
    case 540u: goto L_08B5E3C4;
    case 541u: goto L_08B5E3D0;
    case 542u: goto L_08B5E3DC;
    case 543u: goto L_08B5E420;
    case 544u: goto L_08B5E428;
    case 545u: goto L_08B5E440;
    case 546u: goto L_08B5E458;
    case 547u: goto L_08B5E460;
    case 548u: goto L_08B5E468;
    case 549u: goto L_08B5E474;
    case 550u: goto L_08B5E488;
    case 551u: goto L_08B5E494;
    case 552u: goto L_08B5E4AC;
    case 553u: goto L_08B5E4C0;
    case 554u: goto L_08B5E4D8;
    case 555u: goto L_08B5E4E0;
    case 556u: goto L_08B5E4E8;
    case 557u: goto L_08B5E4F4;
    case 558u: goto L_08B5E500;
    case 559u: goto L_08B5E50C;
    case 560u: goto L_08B5E51C;
    case 561u: goto L_08B5E530;
    case 562u: goto L_08B5E538;
    case 563u: goto L_08B5E55C;
    case 564u: goto L_08B5E570;
    case 565u: goto L_08B5E584;
    case 566u: goto L_08B5E59C;
    case 567u: goto L_08B5E5A4;
    case 568u: goto L_08B5E5AC;
    case 569u: goto L_08B5E5C8;
    case 570u: goto L_08B5E5D0;
    case 571u: goto L_08B5E5DC;
    case 572u: goto L_08B5E5E4;
    case 573u: goto L_08B5E604;
    case 574u: goto L_08B5E608;
    case 575u: goto L_08B5E60C;
    case 576u: goto L_08B5E634;
    case 577u: goto L_08B5E68C;
    case 578u: goto L_08B5E69C;
    case 579u: goto L_08B5E6B8;
    case 580u: goto L_08B5E6C0;
    case 581u: goto L_08B5E6C8;
    case 582u: goto L_08B5E6DC;
    case 583u: goto L_08B5E6F0;
    case 584u: goto L_08B5E6FC;
    case 585u: goto L_08B5E704;
    case 586u: goto L_08B5E70C;
    case 587u: goto L_08B5E714;
    case 588u: goto L_08B5E718;
    case 589u: goto L_08B5E724;
    case 590u: goto L_08B5E72C;
    case 591u: goto L_08B5E730;
    case 592u: goto L_08B5E754;
    case 593u: goto L_08B5E75C;
    case 594u: goto L_08B5E768;
    case 595u: goto L_08B5E774;
    case 596u: goto L_08B5E77C;
    case 597u: goto L_08B5E780;
    case 598u: goto L_08B5E788;
    case 599u: goto L_08B5E794;
    case 600u: goto L_08B5E79C;
    case 601u: goto L_08B5E7A0;
    case 602u: goto L_08B5E7A4;
    case 603u: goto L_08B5E7A8;
    case 604u: goto L_08B5E7B0;
    case 605u: goto L_08B5E7B8;
    case 606u: goto L_08B5E7C4;
    case 607u: goto L_08B5E7D0;
    case 608u: goto L_08B5E7D8;
    case 609u: goto L_08B5E7DC;
    case 610u: goto L_08B5E7E4;
    case 611u: goto L_08B5E7F0;
    case 612u: goto L_08B5E7F8;
    case 613u: goto L_08B5E7FC;
    case 614u: goto L_08B5E800;
    case 615u: goto L_08B5E804;
    case 616u: goto L_08B5E80C;
    case 617u: goto L_08B5E820;
    case 618u: goto L_08B5E834;
    case 619u: goto L_08B5E84C;
    case 620u: goto L_08B5E858;
    case 621u: goto L_08B5E860;
    case 622u: goto L_08B5E880;
    case 623u: goto L_08B5E890;
    case 624u: goto L_08B5E8B4;
    case 625u: goto L_08B5E8CC;
    case 626u: goto L_08B5E8D8;
    case 627u: goto L_08B5E8E8;
    case 628u: goto L_08B5E8F0;
    case 629u: goto L_08B5E914;
    case 630u: goto L_08B5E91C;
    case 631u: goto L_08B5E93C;
    case 632u: goto L_08B5E964;
    case 633u: goto L_08B5E970;
    case 634u: goto L_08B5E97C;
    case 635u: goto L_08B5E984;
    case 636u: goto L_08B5E990;
    case 637u: goto L_08B5E998;
    case 638u: goto L_08B5E9A0;
    case 639u: goto L_08B5E9A8;
    case 640u: goto L_08B5E9D0;
    case 641u: goto L_08B5E9D4;
    case 642u: goto L_08B5E9EC;
    case 643u: goto L_08B5E9F0;
    case 644u: goto L_08B5E9F8;
    case 645u: goto L_08B5EA28;
    case 646u: goto L_08B5EA38;
    case 647u: goto L_08B5EA58;
    case 648u: goto L_08B5EA60;
    case 649u: goto L_08B5EA78;
    case 650u: goto L_08B5EA84;
    case 651u: goto L_08B5EA94;
    case 652u: goto L_08B5EAA0;
    case 653u: goto L_08B5EAF4;
    case 654u: goto L_08B5EB0C;
    case 655u: goto L_08B5EB24;
    case 656u: goto L_08B5EB54;
    case 657u: goto L_08B5EB5C;
    case 658u: goto L_08B5EB80;
    case 659u: goto L_08B5EB98;
    case 660u: goto L_08B5EBB4;
    case 661u: goto L_08B5EBE4;
    case 662u: goto L_08B5EBF4;
    case 663u: goto L_08B5EC60;
    case 664u: goto L_08B5EC78;
    case 665u: goto L_08B5EC80;
    case 666u: goto L_08B5EC8C;
    case 667u: goto L_08B5ECBC;
    case 668u: goto L_08B5ECDC;
    case 669u: goto L_08B5ECE4;
    case 670u: goto L_08B5ECEC;
    case 671u: goto L_08B5ECF4;
    case 672u: goto L_08B5ED14;
    case 673u: goto L_08B5ED34;
    case 674u: goto L_08B5ED48;
    case 675u: goto L_08B5ED78;
    case 676u: goto L_08B5EDAC;
    case 677u: goto L_08B5EDBC;
    case 678u: goto L_08B5EDDC;
    case 679u: goto L_08B5EDF4;
    case 680u: goto L_08B5EE08;
    case 681u: goto L_08B5EE14;
    case 682u: goto L_08B5EE28;
    case 683u: goto L_08B5EE58;
    case 684u: goto L_08B5EE60;
    case 685u: goto L_08B5EE80;
    case 686u: goto L_08B5EEA0;
    case 687u: goto L_08B5EEB4;
    case 688u: goto L_08B5EEC8;
    case 689u: goto L_08B5EEDC;
    case 690u: goto L_08B5EF0C;
    case 691u: goto L_08B5EF24;
    case 692u: goto L_08B5EF40;
    case 693u: goto L_08B5EF50;
    case 694u: goto L_08B5EF74;
    case 695u: goto L_08B5EF9C;
    case 696u: goto L_08B5EFC8;
    case 697u: goto L_08B5EFE0;
    case 698u: goto L_08B5EFF4;
    case 699u: goto L_08B5F00C;
    case 700u: goto L_08B5F020;
    case 701u: goto L_08B5F040;
    case 702u: goto L_08B5F058;
    case 703u: goto L_08B5F06C;
    case 704u: goto L_08B5F084;
    case 705u: goto L_08B5F098;
    case 706u: goto L_08B5F0B0;
    case 707u: goto L_08B5F0C4;
    case 708u: goto L_08B5F0DC;
    case 709u: goto L_08B5F100;
    case 710u: goto L_08B5F11C;
    case 711u: goto L_08B5F130;
    case 712u: goto L_08B5F14C;
    case 713u: goto L_08B5F160;
    case 714u: goto L_08B5F16C;
    case 715u: goto L_08B5F180;
    case 716u: goto L_08B5F194;
    case 717u: goto L_08B5F19C;
    case 718u: goto L_08B5F1C4;
    case 719u: goto L_08B5F1E4;
    case 720u: goto L_08B5F1F8;
    case 721u: goto L_08B5F20C;
    case 722u: goto L_08B5F220;
    case 723u: goto L_08B5F234;
    case 724u: goto L_08B5F264;
    case 725u: goto L_08B5F27C;
    case 726u: goto L_08B5F290;
    case 727u: goto L_08B5F29C;
    case 728u: goto L_08B5F2B0;
    case 729u: goto L_08B5F2B8;
    case 730u: goto L_08B5F2D8;
    case 731u: goto L_08B5F2F8;
    case 732u: goto L_08B5F30C;
    case 733u: goto L_08B5F320;
    case 734u: goto L_08B5F334;
    case 735u: goto L_08B5F364;
    case 736u: goto L_08B5F3AC;
    case 737u: goto L_08B5F3C4;
    case 738u: goto L_08B5F3DC;
    case 739u: goto L_08B5F400;
    case 740u: goto L_08B5F408;
    case 741u: goto L_08B5F424;
    case 742u: goto L_08B5F43C;
    case 743u: goto L_08B5F458;
    case 744u: goto L_08B5F47C;
    case 745u: goto L_08B5F48C;
    case 746u: goto L_08B5F4A0;
    case 747u: goto L_08B5F4C4;
    case 748u: goto L_08B5F4FC;
    case 749u: goto L_08B5F530;
    case 750u: goto L_08B5F544;
    case 751u: goto L_08B5F55C;
    case 752u: goto L_08B5F570;
    case 753u: goto L_08B5F590;
    case 754u: goto L_08B5F5A4;
    case 755u: goto L_08B5F5C8;
    case 756u: goto L_08B5F5EC;
    case 757u: goto L_08B5F5F8;
    case 758u: goto L_08B5F604;
    case 759u: goto L_08B5F608;
    case 760u: goto L_08B5F61C;
    case 761u: goto L_08B5F644;
    case 762u: goto L_08B5F650;
    case 763u: goto L_08B5F65C;
    case 764u: goto L_08B5F660;
    case 765u: goto L_08B5F674;
    case 766u: goto L_08B5F6A0;
    case 767u: goto L_08B5F6AC;
    case 768u: goto L_08B5F6B8;
    case 769u: goto L_08B5F6BC;
    case 770u: goto L_08B5F6D0;
    case 771u: goto L_08B5F6FC;
    case 772u: goto L_08B5F708;
    case 773u: goto L_08B5F714;
    case 774u: goto L_08B5F718;
    case 775u: goto L_08B5F72C;
    case 776u: goto L_08B5F750;
    case 777u: goto L_08B5F75C;
    case 778u: goto L_08B5F768;
    case 779u: goto L_08B5F76C;
    case 780u: goto L_08B5F780;
    case 781u: goto L_08B5F7AC;
    case 782u: goto L_08B5F7B8;
    case 783u: goto L_08B5F7C4;
    case 784u: goto L_08B5F7C8;
    case 785u: goto L_08B5F7DC;
    case 786u: goto L_08B5F810;
    case 787u: goto L_08B5F81C;
    case 788u: goto L_08B5F830;
    case 789u: goto L_08B5F844;
    case 790u: goto L_08B5F858;
    case 791u: goto L_08B5F85C;
    case 792u: goto L_08B5F86C;
    case 793u: goto L_08B5F888;
    case 794u: goto L_08B5F8A8;
    case 795u: goto L_08B5F8B4;
    case 796u: goto L_08B5F8D0;
    case 797u: goto L_08B5F8E0;
    case 798u: goto L_08B5F8E8;
    case 799u: goto L_08B5F90C;
    case 800u: goto L_08B5F914;
    case 801u: goto L_08B5F92C;
    case 802u: goto L_08B5F980;
    case 803u: goto L_08B5F988;
    case 804u: goto L_08B5F998;
    case 805u: goto L_08B5F9B4;
    case 806u: goto L_08B5F9D4;
    case 807u: goto L_08B5F9E0;
    case 808u: goto L_08B5F9F0;
    case 809u: goto L_08B5FA00;
    case 810u: goto L_08B5FA14;
    case 811u: goto L_08B5FA60;
    case 812u: goto L_08B5FA70;
    case 813u: goto L_08B5FA80;
    case 814u: goto L_08B5FA9C;
    case 815u: goto L_08B5FAA4;
    case 816u: goto L_08B5FAC0;
    case 817u: goto L_08B5FAD0;
    case 818u: goto L_08B5FADC;
    case 819u: goto L_08B5FAE4;
    case 820u: goto L_08B5FAEC;
    case 821u: goto L_08B5FAF0;
    case 822u: goto L_08B5FB08;
    case 823u: goto L_08B5FB18;
    case 824u: goto L_08B5FB38;
    case 825u: goto L_08B5FB48;
    case 826u: goto L_08B5FB50;
    case 827u: goto L_08B5FB60;
    case 828u: goto L_08B5FB68;
    case 829u: goto L_08B5FB74;
    case 830u: goto L_08B5FB7C;
    case 831u: goto L_08B5FB88;
    case 832u: goto L_08B5FB90;
    case 833u: goto L_08B5FB9C;
    case 834u: goto L_08B5FBA8;
    case 835u: goto L_08B5FBB0;
    case 836u: goto L_08B5FBB8;
    case 837u: goto L_08B5FBC8;
    case 838u: goto L_08B5FBD4;
    case 839u: goto L_08B5FBDC;
    case 840u: goto L_08B5FBEC;
    case 841u: goto L_08B5FBF4;
    case 842u: goto L_08B5FC00;
    case 843u: goto L_08B5FC08;
    case 844u: goto L_08B5FC10;
    case 845u: goto L_08B5FC1C;
    case 846u: goto L_08B5FC28;
    case 847u: goto L_08B5FC30;
    case 848u: goto L_08B5FC3C;
    case 849u: goto L_08B5FC44;
    case 850u: goto L_08B5FC50;
    case 851u: goto L_08B5FC58;
    case 852u: goto L_08B5FC64;
    case 853u: goto L_08B5FC6C;
    case 854u: goto L_08B5FC74;
    case 855u: goto L_08B5FC94;
    case 856u: goto L_08B5FCB0;
    case 857u: goto L_08B5FCCC;
    case 858u: goto L_08B5FCD4;
    case 859u: goto L_08B5FCF8;
    case 860u: goto L_08B5FD18;
    case 861u: goto L_08B5FD44;
    case 862u: goto L_08B5FD48;
    case 863u: goto L_08B5FD58;
    case 864u: goto L_08B5FD80;
    case 865u: goto L_08B5FD90;
    case 866u: goto L_08B5FD98;
    case 867u: goto L_08B5FDF8;
    case 868u: goto L_08B5FE00;
    case 869u: goto L_08B5FE0C;
    case 870u: goto L_08B5FE1C;
    case 871u: goto L_08B5FE74;
    case 872u: goto L_08B5FE78;
    case 873u: goto L_08B5FE7C;
    case 874u: goto L_08B5FE8C;
    case 875u: goto L_08B5FE90;
    case 876u: goto L_08B5FE98;
    case 877u: goto L_08B5FEA4;
    case 878u: goto L_08B5FEAC;
    case 879u: goto L_08B5FEBC;
    case 880u: goto L_08B5FEEC;
    case 881u: goto L_08B5FF10;
    case 882u: goto L_08B5FF14;
    case 883u: goto L_08B5FF20;
    case 884u: goto L_08B5FF30;
    case 885u: goto L_08B5FF3C;
    case 886u: goto L_08B5FF48;
    case 887u: goto L_08B5FF50;
    case 888u: goto L_08B5FF5C;
    case 889u: goto L_08B5FF68;
    case 890u: goto L_08B5FF6C;
    case 891u: goto L_08B5FF74;
    case 892u: goto L_08B5FF88;
    case 893u: goto L_08B5FF98;
    case 894u: goto L_08B5FFA4;
    case 895u: goto L_08B5FFAC;
    case 896u: goto L_08B5FFD0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B5C004:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5C08C;
      }
      goto L_08B5C028;
    }
L_08B5C028:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C038u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C038u) goto L_08B5C038;
    return;
L_08B5C038:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5C08C;
      }
      goto L_08B5C058;
    }
L_08B5C058:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C074;
      }
      goto L_08B5C060;
    }
L_08B5C060:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C074;
      }
      goto L_08B5C068;
    }
L_08B5C068:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5C074;
L_08B5C074:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5C084u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C084u) goto L_08B5C084;
    return;
L_08B5C084:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5C08C;
L_08B5C08C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[7]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5C220;
      }
      goto L_08B5C0A0;
    }
L_08B5C0A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C164;
      }
      goto L_08B5C0A8;
    }
L_08B5C0A8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C124;
    }
    goto L_08B5C0B0;
L_08B5C0B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5C0F4;
      }
      goto L_08B5C0C0;
    }
L_08B5C0C0:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5C0D0u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C0D0u) goto L_08B5C0D0;
    return;
L_08B5C0D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5C154;
      }
      goto L_08B5C0F4;
    }
L_08B5C0F4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C104u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C104u) goto L_08B5C104;
    return;
L_08B5C104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5C154;
      }
      goto L_08B5C124;
    }
L_08B5C124:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C13C;
    }
    goto L_08B5C12C;
L_08B5C12C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C13C;
    }
    goto L_08B5C134;
L_08B5C134:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5C13C;
L_08B5C13C:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5C14Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C14Cu) goto L_08B5C14C;
    return;
L_08B5C14C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5C154;
L_08B5C154:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C0A8;
      }
      goto L_08B5C164;
    }
L_08B5C164:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C1E8;
    }
    goto L_08B5C16C;
L_08B5C16C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5C1B4;
      }
      goto L_08B5C17C;
    }
L_08B5C17C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5C18Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C18Cu) goto L_08B5C18C;
    return;
L_08B5C18C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5C220;
      }
      goto L_08B5C1B4;
    }
L_08B5C1B4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C1C4u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C1C4u) goto L_08B5C1C4;
    return;
L_08B5C1C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5C220;
      }
      goto L_08B5C1E8;
    }
L_08B5C1E8:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B5C204;
      }
      goto L_08B5C1F0;
    }
L_08B5C1F0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B5C204;
      }
      goto L_08B5C1F8;
    }
L_08B5C1F8:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08B5C204;
L_08B5C204:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5C214u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C214u) goto L_08B5C214;
    return;
L_08B5C214:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5C220;
L_08B5C220:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C290;
    }
    goto L_08B5C228;
L_08B5C228:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5C268;
      }
      goto L_08B5C238;
    }
L_08B5C238:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B5C248u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C248u) goto L_08B5C248;
    return;
L_08B5C248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C2BC;
      }
      goto L_08B5C268;
    }
L_08B5C268:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C278u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C278u) goto L_08B5C278;
    return;
L_08B5C278:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C2BC;
      }
      goto L_08B5C290;
    }
L_08B5C290:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C2AC;
      }
      goto L_08B5C298;
    }
L_08B5C298:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C2AC;
      }
      goto L_08B5C2A0;
    }
L_08B5C2A0:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5C2AC;
L_08B5C2AC:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B5C2BCu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C2BCu) goto L_08B5C2BC;
    return;
L_08B5C2BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B5C444;
      }
      goto L_08B5C2C8;
    }
L_08B5C2C8:
    ctx.gpr[16] = (ctx.gpr[30] - ctx.gpr[19]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B5C444;
      }
      goto L_08B5C2D4;
    }
L_08B5C2D4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5C3A8;
      }
      goto L_08B5C2EC;
    }
L_08B5C2EC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C368;
    }
    goto L_08B5C2F4;
L_08B5C2F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5C338;
      }
      goto L_08B5C304;
    }
L_08B5C304:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5C314u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C314u) goto L_08B5C314;
    return;
L_08B5C314:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5C398;
      }
      goto L_08B5C338;
    }
L_08B5C338:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C348u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C348u) goto L_08B5C348;
    return;
L_08B5C348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5C398;
      }
      goto L_08B5C368;
    }
L_08B5C368:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C380;
    }
    goto L_08B5C370;
L_08B5C370:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C380;
    }
    goto L_08B5C378;
L_08B5C378:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5C380;
L_08B5C380:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5C390u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C390u) goto L_08B5C390;
    return;
L_08B5C390:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5C398;
L_08B5C398:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C2EC;
      }
      goto L_08B5C3A8;
    }
L_08B5C3A8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C414;
    }
    goto L_08B5C3B0;
L_08B5C3B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5C3EC;
      }
      goto L_08B5C3C0;
    }
L_08B5C3C0:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5C3D0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C3D0u) goto L_08B5C3D0;
    return;
L_08B5C3D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C440;
      }
      goto L_08B5C3EC;
    }
L_08B5C3EC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C3FCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C3FCu) goto L_08B5C3FC;
    return;
L_08B5C3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C440;
      }
      goto L_08B5C414;
    }
L_08B5C414:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C430;
      }
      goto L_08B5C41C;
    }
L_08B5C41C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C430;
      }
      goto L_08B5C424;
    }
L_08B5C424:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5C430;
L_08B5C430:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5C440u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C440u) goto L_08B5C440;
    return;
L_08B5C440:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08B5C444;
L_08B5C444:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
        goto L_08B5C450;
    }
    goto L_08B5C450;
L_08B5C450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 761u, 0x08B5AED4u>(ctx, &aot_mem); return;
      }
      goto L_08B5C460;
    }
L_08B5C460:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    goto L_08B5C464;
L_08B5C464:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C484;
      }
      goto L_08B5C470;
    }
L_08B5C470:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B5C484u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 731u, 0x08B5ABF8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C484u) goto L_08B5C484;
    return;
L_08B5C484:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(492)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(496)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(500)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(504)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(508)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C4B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(15));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] & ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[29] = (ctx.gpr[29] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5C544;
      }
      goto L_08B5C508;
    }
L_08B5C508:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C544;
      }
      goto L_08B5C510;
    }
L_08B5C510:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C544;
      }
      goto L_08B5C518;
    }
L_08B5C514:
    // nop
    goto L_08B5C518;
L_08B5C518:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[13] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[11] = (0u | 2u);
    ctx.gpr[2] = (0u | 101u);
    ctx.gpr[3] = (0u | 69u);
    ctx.gpr[12] = (0u | 46u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[14] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[6] < ctx.gpr[13] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5C568;
      }
      goto L_08B5C544;
    }
L_08B5C544:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[29] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C568:
    if (ctx.gpr[10] != 0u) {
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
        goto L_08B5C5B0;
    }
    goto L_08B5C570;
L_08B5C570:
    if (ctx.gpr[9] == ctx.gpr[11]) {
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
        goto L_08B5C5B0;
    }
    goto L_08B5C578;
L_08B5C578:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[13] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[10] == ctx.gpr[2]) {
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
        goto L_08B5C5A4;
    }
    goto L_08B5C584;
L_08B5C584:
    if (ctx.gpr[10] == ctx.gpr[3]) {
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
        goto L_08B5C5A4;
    }
    goto L_08B5C58C;
L_08B5C58C:
    if (ctx.gpr[10] != ctx.gpr[12]) {
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
        goto L_08B5C5A8;
    }
    goto L_08B5C594;
L_08B5C594:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[14] = (ctx.gpr[13] | 0u);
      if (branch_taken) {
          goto L_08B5C5A4;
      }
      goto L_08B5C59C;
    }
L_08B5C59C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5C5A4;
      }
      goto L_08B5C5A4;
    }
L_08B5C5A4:
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
    goto L_08B5C5A8;
L_08B5C5A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[6] < ctx.gpr[13] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5C568;
      }
      goto L_08B5C5B0;
    }
L_08B5C5B0:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(20), ctx.gpr[14]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[11];
    ctx.gpr[10] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5C5D0;
      }
      goto L_08B5C5C0;
    }
L_08B5C5C0:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B5C5F4;
      }
      goto L_08B5C5C8;
    }
L_08B5C5C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
      if (branch_taken) {
          goto L_08B5C64C;
      }
      goto L_08B5C5D0;
    }
L_08B5C5D0:
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    ctx.gpr[29] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C5F4:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(20)));
    ctx.gpr[11] = (0u | 3u);
    ctx.gpr[2] = (0u | 44u);
    goto L_08B5C600;
L_08B5C600:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5C638;
      }
      goto L_08B5C610;
    }
L_08B5C610:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[11]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[9] = (ctx.hi);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
        goto L_08B5C638;
    }
    goto L_08B5C620;
L_08B5C620:
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
        goto L_08B5C638;
    }
    goto L_08B5C628;
L_08B5C628:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    goto L_08B5C638;
L_08B5C638:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B5C600;
      }
      goto L_08B5C648;
    }
L_08B5C648:
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    goto L_08B5C64C;
L_08B5C64C:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B5C660u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C660u) goto L_08B5C660;
    return;
L_08B5C660:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[29] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C688:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5C6E0;
      }
      goto L_08B5C6C0;
    }
L_08B5C6C0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B5C78C;
      }
      goto L_08B5C6D0;
    }
L_08B5C6D0:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(17892));
    ctx.gpr[20] = (2234u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5C730;
      }
      goto L_08B5C6E0;
    }
L_08B5C6E0:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[16] = (2234u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(17892));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(17632)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5C6FCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 355u, 0x08B55544u>(ctx, &aot_mem) && ctx.pc == 0x08B5C6FCu) goto L_08B5C6FC;
    return;
L_08B5C6FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(17632), 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(17636), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C730:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08B5C734;
L_08B5C734:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(17636)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(17636)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(17632)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(17636), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(17632), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C77C;
      }
      goto L_08B5C760;
    }
L_08B5C760:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5C770u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 355u, 0x08B55544u>(ctx, &aot_mem) && ctx.pc == 0x08B5C770u) goto L_08B5C770;
    return;
L_08B5C770:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(17636), ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(17632), 0u);
      if (branch_taken) {
          goto L_08B5C7B8;
      }
      goto L_08B5C77C;
    }
L_08B5C77C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B5C734;
      }
      goto L_08B5C78C;
    }
L_08B5C78C:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C7B8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C7E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5C800u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    goto L_08B5C80C;
L_08B5C800:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5C80C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(17640));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17656));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24940));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24960));
    ctx.gpr[6] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24932));
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24912));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[31]);
    goto L_08B5C898;
L_08B5C898:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (0u | 37u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[22] = (2234u << 16u);
    ctx.gpr[30] = (2234u << 16u);
    goto L_08B5C8B0;
L_08B5C8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(17712)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5C8C8u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 1003u, 0x08B57CA8u>(ctx, &aot_mem) && ctx.pc == 0x08B5C8C8u) goto L_08B5C8C8;
    return;
L_08B5C8C8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[19]);
        goto L_08B5C8EC;
    }
    goto L_08B5C8D4;
L_08B5C8D4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(34)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B5C8B0;
      }
      goto L_08B5C8E0;
    }
L_08B5C8E0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B5C8EC;
      }
      goto L_08B5C8EC;
    }
L_08B5C8EC:
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5C9A8;
      }
      goto L_08B5C8F8;
    }
L_08B5C8F8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[6] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5C96C;
    }
    goto L_08B5C908;
L_08B5C908:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5C944;
      }
      goto L_08B5C918;
    }
L_08B5C918:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5C928u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C928u) goto L_08B5C928;
    return;
L_08B5C928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C99C;
      }
      goto L_08B5C944;
    }
L_08B5C944:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5C954u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5C954u) goto L_08B5C954;
    return;
L_08B5C954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C99C;
      }
      goto L_08B5C96C;
    }
L_08B5C96C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C98C;
      }
      goto L_08B5C974;
    }
L_08B5C974:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C98C;
      }
      goto L_08B5C97C;
    }
L_08B5C97C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5C98C;
L_08B5C98C:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5C99Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5C99C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    goto L_08B5C9A8;
L_08B5C9A8:
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
        goto L_08B5DC94;
    }
    goto L_08B5C9B0;
L_08B5C9B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5C9D0;
      }
      goto L_08B5C9BC;
    }
L_08B5C9BC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
        goto L_08B5DC94;
    }
    goto L_08B5C9CC;
L_08B5C9CC:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B5C9D0;
L_08B5C9D0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08B5C9EC;
L_08B5C9EC:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    goto L_08B5C9FC;
L_08B5C9FC:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D3B4;
      }
      goto L_08B5CA04;
    }
L_08B5CA04:
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[7]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-24880)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5CA1C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA28;
    }
L_08B5CA28:
    ctx.gpr[4] = (0u | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA34;
    }
L_08B5CA34:
    ctx.gpr[21] = (ctx.gpr[21] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA40;
    }
L_08B5CA40:
    ctx.gpr[21] = (ctx.gpr[21] | 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA4C;
    }
L_08B5CA4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[30]) >= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA64;
    }
L_08B5CA64:
    ctx.gpr[30] = (0u - ctx.gpr[30]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[21] | 4u);
      if (branch_taken) {
          goto L_08B5CA78;
      }
      goto L_08B5CA70;
    }
L_08B5CA70:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[21] | 4u);
    goto L_08B5CA78;
L_08B5CA78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA80;
    }
L_08B5CA80:
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CA90;
    }
L_08B5CA90:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (0u | 42u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5CAC8;
      }
      goto L_08B5CAA4;
    }
L_08B5CAA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B5CAC0;
    }
    goto L_08B5CAC0;
L_08B5CAC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CAC8;
    }
L_08B5CAC8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5CB04;
      }
      goto L_08B5CAD8;
    }
L_08B5CAD8:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5CAD8;
      }
      goto L_08B5CB04;
    }
L_08B5CB04:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B5CB14;
    }
    goto L_08B5CB14;
L_08B5CB14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5C9FC;
      }
      goto L_08B5CB1C;
    }
L_08B5CB1C:
    ctx.gpr[21] = (ctx.gpr[21] | 128u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CB28;
    }
L_08B5CB28:
    ctx.gpr[5] = (0u | 0u);
    goto L_08B5CB2C;
L_08B5CB2C:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5CB2C;
      }
      goto L_08B5CB58;
    }
L_08B5CB58:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5C9FC;
      }
      goto L_08B5CB68;
    }
L_08B5CB68:
    ctx.gpr[21] = (ctx.gpr[21] | 64u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CB74;
    }
L_08B5CB74:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 108u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5CB94;
      }
      goto L_08B5CB84;
    }
L_08B5CB84:
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[21] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CB94;
    }
L_08B5CB94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CB9C;
    }
L_08B5CB9C:
    ctx.gpr[21] = (ctx.gpr[21] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5C9EC;
      }
      goto L_08B5CBA8;
    }
L_08B5CBA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    ctx.gpr[8] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B5D3EC;
      }
      goto L_08B5CBF0;
    }
L_08B5CBF0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
      if (branch_taken) {
          goto L_08B5CC18;
      }
      goto L_08B5CC08;
    }
L_08B5CC08:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
    goto L_08B5CC18;
L_08B5CC18:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5CC40;
      }
      goto L_08B5CC20;
    }
L_08B5CC20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5CCA0;
      }
      goto L_08B5CC40;
    }
L_08B5CC40:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5CC60;
      }
      goto L_08B5CC48;
    }
L_08B5CC48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
      if (branch_taken) {
          goto L_08B5CC98;
      }
      goto L_08B5CC60;
    }
L_08B5CC60:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
        goto L_08B5CC84;
    }
    goto L_08B5CC68;
L_08B5CC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
      if (branch_taken) {
          goto L_08B5CC90;
      }
      goto L_08B5CC84;
    }
L_08B5CC84:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    goto L_08B5CC90;
L_08B5CC90:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08B5CC98;
L_08B5CC98:
    ctx.gpr[11] = (ctx.gpr[7] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    goto L_08B5CCA0;
L_08B5CCA0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17676)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17672)));
    ctx.gpr[19] = (ctx.gpr[11] | 0u);
    ctx.gpr[18] = (ctx.gpr[10] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5CCE8;
      }
      goto L_08B5CCD4;
    }
L_08B5CCD4:
    ctx.gpr[5] = (0u - ctx.gpr[11]);
    ctx.gpr[6] = (0u | 45u);
    ctx.gpr[18] = (0u - ctx.gpr[10]);
    ctx.gpr[19] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08B5CCE8;
L_08B5CCE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5D0D4;
      }
      goto L_08B5CCF0;
    }
L_08B5CCF0:
    ctx.gpr[4] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
      if (branch_taken) {
          goto L_08B5CD20;
      }
      goto L_08B5CCFC;
    }
L_08B5CCFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B5C898;
      }
      goto L_08B5CD20;
    }
L_08B5CD20:
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5CD44;
      }
      goto L_08B5CD2C;
    }
L_08B5CD2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5C898;
      }
      goto L_08B5CD44;
    }
L_08B5CD44:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
        goto L_08B5CD64;
    }
    goto L_08B5CD4C;
L_08B5CD4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B5C898;
      }
      goto L_08B5CD64;
    }
L_08B5CD64:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5C898;
      }
      goto L_08B5CD78;
    }
L_08B5CD78:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
      if (branch_taken) {
          goto L_08B5CDA0;
      }
      goto L_08B5CD90;
    }
L_08B5CD90:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
    goto L_08B5CDA0;
L_08B5CDA0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5CDC8;
      }
      goto L_08B5CDA8;
    }
L_08B5CDA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5CE24;
      }
      goto L_08B5CDC8;
    }
L_08B5CDC8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5CDE8;
      }
      goto L_08B5CDD0;
    }
L_08B5CDD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5CE1C;
      }
      goto L_08B5CDE8;
    }
L_08B5CDE8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
        goto L_08B5CE08;
    }
    goto L_08B5CDF0;
L_08B5CDF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5CE14;
      }
      goto L_08B5CE08;
    }
L_08B5CE08:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    goto L_08B5CE14;
L_08B5CE14:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5CE1C;
L_08B5CE1C:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08B5CE24;
L_08B5CE24:
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5D0D0;
      }
      goto L_08B5CE34;
    }
L_08B5CE34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[6]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[21] = (ctx.gpr[21] | 2u);
    ctx.gpr[16] = (0u | 120u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
      if (branch_taken) {
          goto L_08B5D0D0;
      }
      goto L_08B5CE6C;
    }
L_08B5CE6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[21] & 132u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    if (ctx.gpr[23] == 0u) {
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
        goto L_08B5CE94;
    }
    goto L_08B5CE94;
L_08B5CE94:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) < 0;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08B5CEE4;
      }
      goto L_08B5CE9C;
    }
L_08B5CE9C:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B5CEA8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 67u, 0x08B5849Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5CEA8u) goto L_08B5CEA8;
    return;
L_08B5CEA8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
      if (branch_taken) {
          goto L_08B5CED8;
      }
      goto L_08B5CEBC;
    }
L_08B5CEBC:
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[23]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5CF00;
      }
      goto L_08B5CECC;
    }
L_08B5CECC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08B5CF00;
      }
      goto L_08B5CED8;
    }
L_08B5CED8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08B5CF00;
      }
      goto L_08B5CEE4;
    }
L_08B5CEE4:
    ctx.gpr[31] = (0x08B5CEECu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B5CEECu) goto L_08B5CEEC;
    return;
L_08B5CEEC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    goto L_08B5CF00;
L_08B5CF00:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (static_cast<std::int32_t>(ctx.gpr[7]) < 0 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D3EC;
      }
      goto L_08B5CF14;
    }
L_08B5CF14:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] | 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
      if (branch_taken) {
          goto L_08B5CF44;
      }
      goto L_08B5CF30;
    }
L_08B5CF30:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
    goto L_08B5CF44;
L_08B5CF44:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5CF6C;
      }
      goto L_08B5CF4C;
    }
L_08B5CF4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5CFC8;
      }
      goto L_08B5CF6C;
    }
L_08B5CF6C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5CF8C;
      }
      goto L_08B5CF74;
    }
L_08B5CF74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5CFC0;
      }
      goto L_08B5CF8C;
    }
L_08B5CF8C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
        goto L_08B5CFAC;
    }
    goto L_08B5CF94;
L_08B5CF94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5CFB8;
      }
      goto L_08B5CFAC;
    }
L_08B5CFAC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    goto L_08B5CFB8;
L_08B5CFB8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5CFC0;
L_08B5CFC0:
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08B5CFC8;
L_08B5CFC8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B5D0D0;
      }
      goto L_08B5CFDC;
    }
L_08B5CFDC:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[9] = (ctx.gpr[21] & 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
      if (branch_taken) {
          goto L_08B5D010;
      }
      goto L_08B5CFF8;
    }
L_08B5CFF8:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17708)));
    ctx.gpr[5] = (ctx.gpr[21] & 32u);
    ctx.gpr[9] = (ctx.gpr[21] & 1u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17704)));
    goto L_08B5D010;
L_08B5D010:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 16u);
      if (branch_taken) {
          goto L_08B5D038;
      }
      goto L_08B5D018;
    }
L_08B5D018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5D094;
      }
      goto L_08B5D038;
    }
L_08B5D038:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] & 64u);
      if (branch_taken) {
          goto L_08B5D058;
      }
      goto L_08B5D040;
    }
L_08B5D040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5D08C;
      }
      goto L_08B5D058;
    }
L_08B5D058:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
        goto L_08B5D078;
    }
    goto L_08B5D060;
L_08B5D060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5D084;
      }
      goto L_08B5D078;
    }
L_08B5D078:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    goto L_08B5D084;
L_08B5D084:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5D08C;
L_08B5D08C:
    ctx.gpr[3] = (ctx.gpr[7] | 0u);
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
    goto L_08B5D094;
L_08B5D094:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08B5D0D0;
      }
      goto L_08B5D0A8;
    }
L_08B5D0A8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17676)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17672)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B5D0C8;
      }
      goto L_08B5D0C0;
    }
L_08B5D0C0:
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B5D0D0;
      }
      goto L_08B5D0C8;
    }
L_08B5D0C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[21] = (ctx.gpr[21] | 2u);
    goto L_08B5D0D0;
L_08B5D0D0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    goto L_08B5D0D4;
L_08B5D0D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[22]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17676)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17672)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) < 0;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
      if (branch_taken) {
          goto L_08B5D0F4;
      }
      goto L_08B5D0EC;
    }
L_08B5D0EC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[21] = (ctx.gpr[21] & ctx.gpr[4]);
    goto L_08B5D0F4;
L_08B5D0F4:
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    ctx.gpr[8] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B5D11C;
      }
      goto L_08B5D10C;
    }
L_08B5D10C:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B5D11C;
      }
      goto L_08B5D114;
    }
L_08B5D114:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5D348;
      }
      goto L_08B5D11C;
    }
L_08B5D11C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D158;
      }
      goto L_08B5D124;
    }
L_08B5D124:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5D174;
      }
      goto L_08B5D12C;
    }
L_08B5D12C:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[31] = (0x08B5D13Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B5D13Cu) goto L_08B5D13C;
    return;
L_08B5D13C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D3EC;
      }
      goto L_08B5D158;
    }
L_08B5D158:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5D200;
      }
      goto L_08B5D160;
    }
L_08B5D160:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5D12C;
      }
      goto L_08B5D16C;
    }
L_08B5D16C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5D310;
      }
      goto L_08B5D174;
    }
L_08B5D174:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17692)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17688)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17684)));
    ctx.gpr[5] = (ctx.gpr[21] & 1u);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17680)));
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
    goto L_08B5D198;
L_08B5D198:
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[19] & ctx.gpr[15]);
    ctx.gpr[10] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[3]);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[1] = (ctx.gpr[19] << 29u);
    ctx.gpr[18] = (ctx.gpr[18] >> 3u);
    ctx.gpr[19] = (ctx.gpr[19] >> 3u);
    ctx.gpr[18] = (ctx.gpr[1] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5D198;
      }
      goto L_08B5D1D4;
    }
L_08B5D1D4:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5D198;
      }
      goto L_08B5D1DC;
    }
L_08B5D1DC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
      if (branch_taken) {
          goto L_08B5D348;
      }
      goto L_08B5D1E4;
    }
L_08B5D1E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 48u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
        goto L_08B5D34C;
    }
    goto L_08B5D1F4;
L_08B5D1F4:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B5D348;
      }
      goto L_08B5D200;
    }
L_08B5D200:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17700)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17696)));
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
      if (branch_taken) {
          goto L_08B5D2DC;
      }
      goto L_08B5D22C;
    }
L_08B5D22C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[19]);
    goto L_08B5D230;
L_08B5D230:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[18]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17700)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17696)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[18]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5D26Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 314u, 0x08B6197Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5D26Cu) goto L_08B5D26C;
    return;
L_08B5D26C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17688)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5D2ACu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 244u, 0x08B61408u>(ctx, &aot_mem) && ctx.pc == 0x08B5D2ACu) goto L_08B5D2AC;
    return;
L_08B5D2AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[19]);
        goto L_08B5D230;
    }
    goto L_08B5D2DC;
L_08B5D2DC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17688)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
      if (branch_taken) {
          goto L_08B5D348;
      }
      goto L_08B5D310;
    }
L_08B5D310:
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[19] & ctx.gpr[15]);
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[1] = (ctx.gpr[19] << 28u);
    ctx.gpr[18] = (ctx.gpr[18] >> 4u);
    ctx.gpr[19] = (ctx.gpr[19] >> 4u);
    ctx.gpr[18] = (ctx.gpr[1] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5D310;
      }
      goto L_08B5D340;
    }
L_08B5D340:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    ctx.gpr[8] = (ctx.gpr[18] & ctx.gpr[14]);
      if (branch_taken) {
          goto L_08B5D310;
      }
      goto L_08B5D348;
    }
L_08B5D348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    goto L_08B5D34C;
L_08B5D34C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[12]);
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
      if (branch_taken) {
          goto L_08B5D398;
      }
      goto L_08B5D35C;
    }
L_08B5D35C:
    ctx.gpr[4] = (ctx.gpr[21] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[9] - ctx.gpr[23]);
      if (branch_taken) {
          goto L_08B5D39C;
      }
      goto L_08B5D368;
    }
L_08B5D368:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B5D37Cu);
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    goto L_08B5C4B8;
L_08B5D37C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D3EC;
      }
      goto L_08B5D398;
    }
L_08B5D398:
    ctx.gpr[7] = (ctx.gpr[9] - ctx.gpr[23]);
    goto L_08B5D39C;
L_08B5D39C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D3EC;
      }
      goto L_08B5D3B4;
    }
L_08B5D3B4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08B5DC90;
      }
      goto L_08B5D3BC;
    }
L_08B5D3BC:
    aot_mem.aot_store8(ctx.gpr[23] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[21] & 132u);
    ctx.gpr[8] = (ctx.gpr[21] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[22] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[8]);
    goto L_08B5D3EC;
L_08B5D3EC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
        goto L_08B5D3F8;
    }
    goto L_08B5D3F8;
L_08B5D3F8:
    ctx.gpr[19] = (ctx.gpr[9] | 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08B5D40C;
      }
      goto L_08B5D404;
    }
L_08B5D404:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5D41C;
      }
      goto L_08B5D40C;
    }
L_08B5D40C:
    ctx.gpr[4] = (ctx.gpr[21] & 2u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
        goto L_08B5D420;
    }
    goto L_08B5D418;
L_08B5D418:
    ctx.gpr[19] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    goto L_08B5D41C;
L_08B5D41C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    goto L_08B5D420;
L_08B5D420:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5D5BC;
      }
      goto L_08B5D428;
    }
L_08B5D428:
    ctx.gpr[18] = (ctx.gpr[30] - ctx.gpr[19]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D5B8;
      }
      goto L_08B5D434;
    }
L_08B5D434:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D4F8;
      }
      goto L_08B5D43C;
    }
L_08B5D43C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D4B8;
    }
    goto L_08B5D444;
L_08B5D444:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D488;
      }
      goto L_08B5D454;
    }
L_08B5D454:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (0x08B5D464u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D464u) goto L_08B5D464;
    return;
L_08B5D464:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D4E8;
      }
      goto L_08B5D488;
    }
L_08B5D488:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D498u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D498u) goto L_08B5D498;
    return;
L_08B5D498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D4E8;
      }
      goto L_08B5D4B8;
    }
L_08B5D4B8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D4D0;
    }
    goto L_08B5D4C0;
L_08B5D4C0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5D4CC;
      }
      goto L_08B5D4C8;
    }
L_08B5D4C8:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B5D4CC;
L_08B5D4CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5D4D0;
L_08B5D4D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5D4E0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D4E0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5D4E8;
L_08B5D4E8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D43C;
      }
      goto L_08B5D4F8;
    }
L_08B5D4F8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
      if (branch_taken) {
          goto L_08B5D578;
      }
      goto L_08B5D500;
    }
L_08B5D500:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D548;
      }
      goto L_08B5D510;
    }
L_08B5D510:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B5D520u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D520u) goto L_08B5D520;
    return;
L_08B5D520:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08B5D5B8;
      }
      goto L_08B5D548;
    }
L_08B5D548:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D554u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D554u) goto L_08B5D554;
    return;
L_08B5D554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08B5D5B8;
      }
      goto L_08B5D578;
    }
L_08B5D578:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D59C;
      }
      goto L_08B5D584;
    }
L_08B5D584:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D59C;
      }
      goto L_08B5D58C;
    }
L_08B5D58C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5D59C;
L_08B5D59C:
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5D5ACu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D5AC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5D5B8;
L_08B5D5B8:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B5D5BC;
L_08B5D5BC:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B5D678;
      }
      goto L_08B5D5C8;
    }
L_08B5D5C8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D640;
    }
    goto L_08B5D5D0;
L_08B5D5D0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D614;
      }
      goto L_08B5D5E0;
    }
L_08B5D5E0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B5D5F0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D5F0u) goto L_08B5D5F0;
    return;
L_08B5D5F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D738;
      }
      goto L_08B5D614;
    }
L_08B5D614:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D620u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D620u) goto L_08B5D620;
    return;
L_08B5D620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D738;
      }
      goto L_08B5D640;
    }
L_08B5D640:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D65C;
      }
      goto L_08B5D648;
    }
L_08B5D648:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D65C;
      }
      goto L_08B5D650;
    }
L_08B5D650:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5D65C;
L_08B5D65C:
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B5D66Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D66C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D738;
      }
      goto L_08B5D678;
    }
L_08B5D678:
    ctx.gpr[4] = (ctx.gpr[21] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 48u);
      if (branch_taken) {
          goto L_08B5D738;
      }
      goto L_08B5D684;
    }
L_08B5D684:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_08B5D700;
      }
      goto L_08B5D690;
    }
L_08B5D690:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D6D4;
      }
      goto L_08B5D6A0;
    }
L_08B5D6A0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B5D6B0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D6B0u) goto L_08B5D6B0;
    return;
L_08B5D6B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D738;
      }
      goto L_08B5D6D4;
    }
L_08B5D6D4:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D6E0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D6E0u) goto L_08B5D6E0;
    return;
L_08B5D6E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D738;
      }
      goto L_08B5D700;
    }
L_08B5D700:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D720;
      }
      goto L_08B5D70C;
    }
L_08B5D70C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D720;
      }
      goto L_08B5D714;
    }
L_08B5D714:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5D720;
L_08B5D720:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B5D730u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D730:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5D738;
L_08B5D738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[7] = (0u | 128u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[30] - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B5D8C0;
      }
      goto L_08B5D748;
    }
L_08B5D748:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5D8C0;
      }
      goto L_08B5D750;
    }
L_08B5D750:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D814;
      }
      goto L_08B5D758;
    }
L_08B5D758:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D7D4;
    }
    goto L_08B5D760;
L_08B5D760:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D7A4;
      }
      goto L_08B5D770;
    }
L_08B5D770:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5D780u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D780u) goto L_08B5D780;
    return;
L_08B5D780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D804;
      }
      goto L_08B5D7A4;
    }
L_08B5D7A4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D7B4u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D7B4u) goto L_08B5D7B4;
    return;
L_08B5D7B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D804;
      }
      goto L_08B5D7D4;
    }
L_08B5D7D4:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D7EC;
    }
    goto L_08B5D7DC;
L_08B5D7DC:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D7EC;
    }
    goto L_08B5D7E4;
L_08B5D7E4:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5D7EC;
L_08B5D7EC:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5D7FCu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D7FC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5D804;
L_08B5D804:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D758;
      }
      goto L_08B5D814;
    }
L_08B5D814:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D88C;
    }
    goto L_08B5D81C;
L_08B5D81C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D860;
      }
      goto L_08B5D82C;
    }
L_08B5D82C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5D83Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D83Cu) goto L_08B5D83C;
    return;
L_08B5D83C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D8C0;
      }
      goto L_08B5D860;
    }
L_08B5D860:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D86Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D86Cu) goto L_08B5D86C;
    return;
L_08B5D86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D8C0;
      }
      goto L_08B5D88C;
    }
L_08B5D88C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D8A8;
      }
      goto L_08B5D894;
    }
L_08B5D894:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5D8A8;
      }
      goto L_08B5D89C;
    }
L_08B5D89C:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5D8A8;
L_08B5D8A8:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5D8B8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D8B8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5D8C0;
L_08B5D8C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[7]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5DA50;
      }
      goto L_08B5D8D4;
    }
L_08B5D8D4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D998;
      }
      goto L_08B5D8DC;
    }
L_08B5D8DC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D958;
    }
    goto L_08B5D8E4;
L_08B5D8E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D928;
      }
      goto L_08B5D8F4;
    }
L_08B5D8F4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5D904u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D904u) goto L_08B5D904;
    return;
L_08B5D904:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D988;
      }
      goto L_08B5D928;
    }
L_08B5D928:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D938u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D938u) goto L_08B5D938;
    return;
L_08B5D938:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5D988;
      }
      goto L_08B5D958;
    }
L_08B5D958:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D970;
    }
    goto L_08B5D960;
L_08B5D960:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5D970;
    }
    goto L_08B5D968;
L_08B5D968:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5D970;
L_08B5D970:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5D980u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5D980:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5D988;
L_08B5D988:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5D8DC;
      }
      goto L_08B5D998;
    }
L_08B5D998:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5DA18;
    }
    goto L_08B5D9A0;
L_08B5D9A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5D9E8;
      }
      goto L_08B5D9B0;
    }
L_08B5D9B0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5D9C0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D9C0u) goto L_08B5D9C0;
    return;
L_08B5D9C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5DA50;
      }
      goto L_08B5D9E8;
    }
L_08B5D9E8:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5D9F4u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5D9F4u) goto L_08B5D9F4;
    return;
L_08B5D9F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5DA50;
      }
      goto L_08B5DA18;
    }
L_08B5DA18:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B5DA34;
      }
      goto L_08B5DA20;
    }
L_08B5DA20:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B5DA34;
      }
      goto L_08B5DA28;
    }
L_08B5DA28:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08B5DA34;
L_08B5DA34:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5DA44u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5DA44:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5DA50;
L_08B5DA50:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5DAC0;
    }
    goto L_08B5DA58;
L_08B5DA58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5DA98;
      }
      goto L_08B5DA68;
    }
L_08B5DA68:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B5DA78u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5DA78u) goto L_08B5DA78;
    return;
L_08B5DA78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5DAEC;
      }
      goto L_08B5DA98;
    }
L_08B5DA98:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5DAA8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5DAA8u) goto L_08B5DAA8;
    return;
L_08B5DAA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5DAEC;
      }
      goto L_08B5DAC0;
    }
L_08B5DAC0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5DADC;
      }
      goto L_08B5DAC8;
    }
L_08B5DAC8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5DADC;
      }
      goto L_08B5DAD0;
    }
L_08B5DAD0:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5DADC;
L_08B5DADC:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B5DAECu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5DAEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B5DC74;
      }
      goto L_08B5DAF8;
    }
L_08B5DAF8:
    ctx.gpr[16] = (ctx.gpr[30] - ctx.gpr[19]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B5DC74;
      }
      goto L_08B5DB04;
    }
L_08B5DB04:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5DBD8;
      }
      goto L_08B5DB1C;
    }
L_08B5DB1C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5DB98;
    }
    goto L_08B5DB24;
L_08B5DB24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5DB68;
      }
      goto L_08B5DB34;
    }
L_08B5DB34:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5DB44u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5DB44u) goto L_08B5DB44;
    return;
L_08B5DB44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5DBC8;
      }
      goto L_08B5DB68;
    }
L_08B5DB68:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5DB78u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5DB78u) goto L_08B5DB78;
    return;
L_08B5DB78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08B5DBC8;
      }
      goto L_08B5DB98;
    }
L_08B5DB98:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5DBB0;
    }
    goto L_08B5DBA0;
L_08B5DBA0:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5DBB0;
    }
    goto L_08B5DBA8;
L_08B5DBA8:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    goto L_08B5DBB0;
L_08B5DBB0:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08B5DBC0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5DBC0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08B5DBC8;
L_08B5DBC8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5DB1C;
      }
      goto L_08B5DBD8;
    }
L_08B5DBD8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
        goto L_08B5DC44;
    }
    goto L_08B5DBE0;
L_08B5DBE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B5DC1C;
      }
      goto L_08B5DBF0;
    }
L_08B5DBF0:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5DC00u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5DC00u) goto L_08B5DC00;
    return;
L_08B5DC00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5DC70;
      }
      goto L_08B5DC1C;
    }
L_08B5DC1C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B5DC2Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5DC2Cu) goto L_08B5DC2C;
    return;
L_08B5DC2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5DC70;
      }
      goto L_08B5DC44;
    }
L_08B5DC44:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5DC60;
      }
      goto L_08B5DC4C;
    }
L_08B5DC4C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5DC60;
      }
      goto L_08B5DC54;
    }
L_08B5DC54:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B5DC60;
L_08B5DC60:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5DC70u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5C688;
L_08B5DC70:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08B5DC74;
L_08B5DC74:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
        goto L_08B5DC80;
    }
    goto L_08B5DC80;
L_08B5DC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5C898;
      }
      goto L_08B5DC90;
    }
L_08B5DC90:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(12))))));
    goto L_08B5DC94;
L_08B5DC94:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5DCB4;
      }
      goto L_08B5DCA0;
    }
L_08B5DCA0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B5DCB4u);
    ctx.gpr[7] = (0u | 1u);
    goto L_08B5C688;
L_08B5DCB4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5DCE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5DF88;
      }
      goto L_08B5DCF8;
    }
L_08B5DCF8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B5DD04u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    goto L_08B5E36C;
L_08B5DD04:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-8));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[10] & ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18248));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (ctx.gpr[11] & ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[10] & 1u);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[2];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B5DDAC;
      }
      goto L_08B5DD40;
    }
L_08B5DD40:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5DD64;
      }
      goto L_08B5DD48;
    }
L_08B5DD48:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    goto L_08B5DD64;
L_08B5DD64:
    ctx.gpr[6] = (ctx.gpr[7] | 1u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(19280)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5DD98;
      }
      goto L_08B5DD84;
    }
L_08B5DD84:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[31] = (0x08B5DD94u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(19284)));
    goto L_08B5DF94;
L_08B5DD94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B5DD98;
L_08B5DD98:
    ctx.gpr[31] = (0x08B5DDA0u);
    // nop
    goto L_08B5E3A8;
L_08B5DDA0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5DDAC:
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5DDE8;
      }
      goto L_08B5DDBC;
    }
L_08B5DDBC:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[3]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[12];
    ctx.gpr[7] = (ctx.gpr[3] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5DDDC;
      }
      goto L_08B5DDD4;
    }
L_08B5DDD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (0u | 1u);
      if (branch_taken) {
          goto L_08B5DDE8;
      }
      goto L_08B5DDDC;
    }
L_08B5DDDC:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    goto L_08B5DDE8;
L_08B5DDE8:
    ctx.gpr[2] = (ctx.gpr[9] + ctx.gpr[11]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] & 1u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[9] = (ctx.gpr[7] | 1u);
        goto L_08B5DE3C;
    }
    goto L_08B5DDFC;
L_08B5DDFC:
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B5DE2C;
      }
      goto L_08B5DE08;
    }
L_08B5DE08:
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    if (ctx.gpr[11] != ctx.gpr[2]) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
        goto L_08B5DE30;
    }
    goto L_08B5DE14;
L_08B5DE14:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[10] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5DE38;
      }
      goto L_08B5DE2C;
    }
L_08B5DE2C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    goto L_08B5DE30;
L_08B5DE30:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    goto L_08B5DE38;
L_08B5DE38:
    ctx.gpr[9] = (ctx.gpr[7] | 1u);
    goto L_08B5DE3C;
L_08B5DE3C:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5DF80;
      }
      goto L_08B5DE4C;
    }
L_08B5DE4C:
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(512) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[7] >> 9u);
      if (branch_taken) {
          goto L_08B5DEA0;
      }
      goto L_08B5DE58;
    }
L_08B5DE58:
    ctx.gpr[6] = (ctx.gpr[7] >> 3u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[10] << (ctx.gpr[7] & 31u));
    ctx.gpr[7] = (ctx.gpr[9] | ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B5DF80;
      }
      goto L_08B5DEA0;
    }
L_08B5DEA0:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(5) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5DEB0;
      }
      goto L_08B5DEA8;
    }
L_08B5DEA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[7] >> 3u);
      if (branch_taken) {
          goto L_08B5DF10;
      }
      goto L_08B5DEB0;
    }
L_08B5DEB0:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(21) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5DEC4;
      }
      goto L_08B5DEB8;
    }
L_08B5DEB8:
    ctx.gpr[9] = (ctx.gpr[7] >> 6u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08B5DF10;
      }
      goto L_08B5DEC4;
    }
L_08B5DEC4:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(85) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5DED4;
      }
      goto L_08B5DECC;
    }
L_08B5DECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(91));
      if (branch_taken) {
          goto L_08B5DF10;
      }
      goto L_08B5DED4;
    }
L_08B5DED4:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(341) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5DEE8;
      }
      goto L_08B5DEDC;
    }
L_08B5DEDC:
    ctx.gpr[9] = (ctx.gpr[7] >> 12u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(110));
      if (branch_taken) {
          goto L_08B5DF10;
      }
      goto L_08B5DEE8;
    }
L_08B5DEE8:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08B5DEFC;
      }
      goto L_08B5DEF0;
    }
L_08B5DEF0:
    ctx.gpr[9] = (ctx.gpr[7] >> 15u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(119));
      if (branch_taken) {
          goto L_08B5DF10;
      }
      goto L_08B5DEFC;
    }
L_08B5DEFC:
    ctx.gpr[10] = (ctx.gpr[10] < static_cast<std::uint32_t>(1365) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (0u | 126u);
      if (branch_taken) {
          goto L_08B5DF10;
      }
      goto L_08B5DF08;
    }
L_08B5DF08:
    ctx.gpr[9] = (ctx.gpr[7] >> 18u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(124));
    goto L_08B5DF10;
L_08B5DF10:
    ctx.gpr[11] = (ctx.gpr[9] << 3u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08B5DF4C;
      }
      goto L_08B5DF24;
    }
L_08B5DF24:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[9] << (ctx.gpr[6] & 31u));
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B5DF70;
      }
      goto L_08B5DF4C;
    }
L_08B5DF4C:
    if (ctx.gpr[10] == ctx.gpr[11]) {
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(12)));
        goto L_08B5DF70;
    }
    goto L_08B5DF54;
L_08B5DF54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(12)));
        goto L_08B5DF70;
    }
    goto L_08B5DF68;
L_08B5DF68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B5DF4C;
      }
      goto L_08B5DF70;
    }
L_08B5DF70:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    goto L_08B5DF80;
L_08B5DF80:
    ctx.gpr[31] = (0x08B5DF88u);
    // nop
    goto L_08B5E3A8;
L_08B5DF88:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5DF94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5DFC0u);
    ctx.gpr[20] = (0u | 4096u);
    goto L_08B5E36C;
L_08B5DFC0:
    ctx.gpr[17] = (2234u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18248));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[19] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4096));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-17));
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[20]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[4] << 12u);
    ctx.gpr[18] = (0u + ctx.gpr[18]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 4096 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B5E0D4;
      }
      goto L_08B5E004;
    }
L_08B5E004:
    ctx.gpr[31] = (0x08B5E00Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B5F72C;
L_08B5E00C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[5] = (0u - ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B5E0A8;
      }
      goto L_08B5E01C;
    }
L_08B5E01C:
    ctx.gpr[31] = (0x08B5E024u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5F72C;
L_08B5E024:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B5E060;
      }
      goto L_08B5E030;
    }
L_08B5E030:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5E03Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B5F72C;
L_08B5E03C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5E100;
      }
      goto L_08B5E054;
    }
L_08B5E054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E118;
      }
      goto L_08B5E05C;
    }
L_08B5E05C:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
    goto L_08B5E060;
L_08B5E060:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(19300)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[18]);
    ctx.gpr[31] = (0x08B5E084u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(19300), ctx.gpr[6]);
    goto L_08B5E3A8;
L_08B5E084:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E0A8:
    ctx.gpr[31] = (0x08B5E0B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5E3A8;
L_08B5E0B0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E0D4:
    ctx.gpr[31] = (0x08B5E0DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5E3A8;
L_08B5E0DC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E100:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(19288)));
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(19300), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B5E118;
L_08B5E118:
    ctx.gpr[31] = (0x08B5E120u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5E3A8;
L_08B5E120:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E144:
    ctx.gpr[10] = (2234u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(15480));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    goto L_08B5E158;
L_08B5E158:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[2] & 8u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08B5E158;
      }
      goto L_08B5E174;
    }
L_08B5E174:
    ctx.gpr[2] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    ctx.gpr[2] = (0u | 43u);
      if (branch_taken) {
          goto L_08B5E194;
      }
      goto L_08B5E180;
    }
L_08B5E180:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08B5E1A8;
      }
      goto L_08B5E194;
    }
L_08B5E194:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B5E1A8;
      }
      goto L_08B5E19C;
    }
L_08B5E19C:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
    goto L_08B5E1A8;
L_08B5E1A8:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u | 48u);
      if (branch_taken) {
          goto L_08B5E1C0;
      }
      goto L_08B5E1B0;
    }
L_08B5E1B0:
    ctx.gpr[2] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E1F0;
      }
      goto L_08B5E1BC;
    }
L_08B5E1BC:
    ctx.gpr[2] = (0u | 48u);
    goto L_08B5E1C0;
L_08B5E1C0:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E1F0;
      }
      goto L_08B5E1C8;
    }
L_08B5E1C8:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[12] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[12];
    ctx.gpr[12] = (0u | 88u);
      if (branch_taken) {
          goto L_08B5E1E0;
      }
      goto L_08B5E1D8;
    }
L_08B5E1D8:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[12];
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E1F0;
      }
      goto L_08B5E1E0;
    }
L_08B5E1E0:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
    goto L_08B5E1F0;
L_08B5E1F0:
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08B5E20C;
      }
      goto L_08B5E1FC;
    }
L_08B5E1FC:
    ctx.gpr[7] = (0u | 10u);
    ctx.gpr[2] = (0u | 48u);
    if (ctx.gpr[11] == ctx.gpr[2]) {
    ctx.gpr[7] = (0u | 8u);
        goto L_08B5E20C;
    }
    goto L_08B5E20C;
L_08B5E20C:
    ctx.gpr[12] = (32768u << 16u);
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[12] = (32768u << 16u);
        goto L_08B5E21C;
    }
    goto L_08B5E21C;
L_08B5E21C:
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[13] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[12] = (ctx.lo);
    goto L_08B5E23C;
L_08B5E23C:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 3u);
      if (branch_taken) {
          goto L_08B5E250;
      }
      goto L_08B5E244;
    }
L_08B5E244:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E270;
      }
      goto L_08B5E250;
    }
L_08B5E250:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] | 0u);
      if (branch_taken) {
          goto L_08B5E2C8;
      }
      goto L_08B5E258;
    }
L_08B5E258:
    ctx.gpr[14] = (0u | 87u);
    ctx.gpr[15] = (ctx.gpr[15] & 1u);
    if (ctx.gpr[15] != 0u) {
    ctx.gpr[14] = (0u | 55u);
        goto L_08B5E268;
    }
    goto L_08B5E268;
L_08B5E268:
    ctx.gpr[11] = (ctx.gpr[11] - ctx.gpr[14]);
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    goto L_08B5E270;
L_08B5E270:
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E2C8;
      }
      goto L_08B5E278;
    }
L_08B5E278:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[2] = (ctx.gpr[12] < ctx.gpr[3] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E298;
      }
      goto L_08B5E280;
    }
L_08B5E280:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E298;
      }
      goto L_08B5E288;
    }
L_08B5E288:
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[12];
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E2A0;
      }
      goto L_08B5E290;
    }
L_08B5E290:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E2A0;
      }
      goto L_08B5E298;
    }
L_08B5E298:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E2B0;
      }
      goto L_08B5E2A0;
    }
L_08B5E2A0:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[11]);
    goto L_08B5E2B0;
L_08B5E2B0:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08B5E23C;
      }
      goto L_08B5E2C8;
    }
L_08B5E2C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B5E2EC;
      }
      goto L_08B5E2D0;
    }
L_08B5E2D0:
    ctx.gpr[3] = (32768u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[3] = (32768u << 16u);
        goto L_08B5E2E0;
    }
    goto L_08B5E2E0;
L_08B5E2E0:
    ctx.gpr[7] = (0u | 34u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B5E2F8;
      }
      goto L_08B5E2EC;
    }
L_08B5E2EC:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E2F8;
      }
      goto L_08B5E2F4;
    }
L_08B5E2F4:
    ctx.gpr[3] = (0u - ctx.gpr[3]);
    goto L_08B5E2F8;
L_08B5E2F8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5E30C;
      }
      goto L_08B5E300;
    }
L_08B5E300:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
        goto L_08B5E308;
    }
    goto L_08B5E308;
L_08B5E308:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B5E30C;
L_08B5E30C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[3] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E314:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5E334u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    goto L_08B5E144;
L_08B5E334:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E340:
    ctx.gpr[2] = (2234u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(17716));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E34C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5E360u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    goto L_08B5E340;
L_08B5E360:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E36C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5E37Cu);
    // nop
    ctx.pc = 0x08B739E4u;
    return;
L_08B5E37C:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(18020)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5E394;
      }
      goto L_08B5E38C;
    }
L_08B5E38C:
    ctx.gpr[7] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(18024), ctx.gpr[6]);
    goto L_08B5E394;
L_08B5E394:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(18020), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E3A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(18020)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(18020), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5E3D0;
      }
      goto L_08B5E3C4;
    }
L_08B5E3C4:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B5E3D0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(18024)));
    ctx.pc = 0x08B739ECu;
    return;
L_08B5E3D0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E3DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 20u));
    ctx.gpr[18] = (ctx.gpr[6] & 2047u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1023));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < 20 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5E500;
      }
      goto L_08B5E420;
    }
L_08B5E420:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) >= 0;
    ctx.gpr[4] = (16u << 16u);
      if (branch_taken) {
          goto L_08B5E494;
      }
      goto L_08B5E428;
    }
L_08B5E428:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17772)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17768)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5E440u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5E440u) goto L_08B5E440;
    return;
L_08B5E440:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17880)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5E458u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5E458u) goto L_08B5E458;
    return;
L_08B5E458:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
        goto L_08B5E60C;
    }
    goto L_08B5E460;
L_08B5E460:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.gpr[4] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B5E474;
      }
      goto L_08B5E468;
    }
L_08B5E468:
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5E608;
      }
      goto L_08B5E474;
    }
L_08B5E474:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
        goto L_08B5E60C;
    }
    goto L_08B5E488;
L_08B5E488:
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (49136u << 16u);
      if (branch_taken) {
          goto L_08B5E608;
      }
      goto L_08B5E494;
    }
L_08B5E494:
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> (ctx.gpr[18] & 31u)));
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5E5AC;
      }
      goto L_08B5E4AC;
    }
L_08B5E4AC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17772)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17768)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5E4C0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5E4C0u) goto L_08B5E4C0;
    return;
L_08B5E4C0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17880)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5E4D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5E4D8u) goto L_08B5E4D8;
    return;
L_08B5E4D8:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
        goto L_08B5E60C;
    }
    goto L_08B5E4E0;
L_08B5E4E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[19] = (~(ctx.gpr[19] | 0u));
      if (branch_taken) {
          goto L_08B5E4F4;
      }
      goto L_08B5E4E8;
    }
L_08B5E4E8:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> (ctx.gpr[18] & 31u)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_08B5E4F4;
L_08B5E4F4:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5E608;
      }
      goto L_08B5E500;
    }
L_08B5E500:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 52 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(-20));
      if (branch_taken) {
          goto L_08B5E55C;
      }
      goto L_08B5E50C;
    }
L_08B5E50C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[6] = (0u | 1024u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5E538;
      }
      goto L_08B5E51C;
    }
L_08B5E51C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5E530u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5E530u) goto L_08B5E530;
    return;
L_08B5E530:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B5E538;
L_08B5E538:
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E55C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[4] >> (ctx.gpr[19] & 31u));
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5E5AC;
      }
      goto L_08B5E570;
    }
L_08B5E570:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17772)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17768)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5E584u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5E584u) goto L_08B5E584;
    return;
L_08B5E584:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17880)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5E59Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5E59Cu) goto L_08B5E59C;
    return;
L_08B5E59C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_08B5E5C8;
      }
      goto L_08B5E5A4;
    }
L_08B5E5A4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B5E60C;
      }
      goto L_08B5E5AC;
    }
L_08B5E5AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E5C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[19] = (~(ctx.gpr[19] | 0u));
      if (branch_taken) {
          goto L_08B5E604;
      }
      goto L_08B5E5D0;
    }
L_08B5E5D0:
    ctx.gpr[4] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (0u | 52u);
      if (branch_taken) {
          goto L_08B5E5E4;
      }
      goto L_08B5E5DC;
    }
L_08B5E5DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5E604;
      }
      goto L_08B5E5E4;
    }
L_08B5E5E4:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
        goto L_08B5E604;
    }
    goto L_08B5E604;
L_08B5E604:
    ctx.gpr[17] = (ctx.gpr[17] & ctx.gpr[19]);
    goto L_08B5E608;
L_08B5E608:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    goto L_08B5E60C;
L_08B5E60C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E634:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[12] = (32768u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[13] & ctx.gpr[12]);
    ctx.gpr[14] = (ctx.gpr[14] & ctx.gpr[8]);
    ctx.gpr[13] = (ctx.gpr[13] ^ ctx.gpr[12]);
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
    ctx.gpr[15] = (ctx.gpr[14] | ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5E6C8;
      }
      goto L_08B5E68C;
    }
L_08B5E68C:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E6C8;
      }
      goto L_08B5E69C;
    }
L_08B5E69C:
    ctx.gpr[4] = (ctx.gpr[11] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] >> 31u);
    ctx.gpr[4] = (ctx.gpr[14] | ctx.gpr[4]);
    ctx.gpr[5] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[13]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E6C8;
      }
      goto L_08B5E6B8;
    }
L_08B5E6B8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[14]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E6FC;
      }
      goto L_08B5E6C0;
    }
L_08B5E6C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (16u << 16u);
      if (branch_taken) {
          goto L_08B5E718;
      }
      goto L_08B5E6C8;
    }
L_08B5E6C8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5E6DCu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5E6DCu) goto L_08B5E6DC;
    return;
L_08B5E6DC:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5E6F0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5E6F0u) goto L_08B5E6F0;
    return;
L_08B5E6F0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E6FC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5EA94;
      }
      goto L_08B5E704;
    }
L_08B5E704:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5EA94;
      }
      goto L_08B5E70C;
    }
L_08B5E70C:
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[11];
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
      if (branch_taken) {
          goto L_08B5E730;
      }
      goto L_08B5E714;
    }
L_08B5E714:
    ctx.gpr[4] = (16u << 16u);
    goto L_08B5E718;
L_08B5E718:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E754;
      }
      goto L_08B5E724;
    }
L_08B5E724:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> 20u));
      if (branch_taken) {
          goto L_08B5E7A0;
      }
      goto L_08B5E72C;
    }
L_08B5E72C:
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
    goto L_08B5E730;
L_08B5E730:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17784));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E754:
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[5] = (ctx.gpr[13] << 11u);
      if (branch_taken) {
          goto L_08B5E780;
      }
      goto L_08B5E75C;
    }
L_08B5E75C:
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1043));
      if (branch_taken) {
          goto L_08B5E7A4;
      }
      goto L_08B5E768;
    }
L_08B5E768:
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E768;
      }
      goto L_08B5E774;
    }
L_08B5E774:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E7A8;
      }
      goto L_08B5E77C;
    }
L_08B5E77C:
    ctx.gpr[5] = (ctx.gpr[13] << 11u);
    goto L_08B5E780;
L_08B5E780:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1022));
      if (branch_taken) {
          goto L_08B5E7A4;
      }
      goto L_08B5E788;
    }
L_08B5E788:
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E788;
      }
      goto L_08B5E794;
    }
L_08B5E794:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E7A8;
      }
      goto L_08B5E79C;
    }
L_08B5E79C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> 20u));
    goto L_08B5E7A0;
L_08B5E7A0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1023));
    goto L_08B5E7A4;
L_08B5E7A4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    goto L_08B5E7A8;
L_08B5E7A8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 20u));
      if (branch_taken) {
          goto L_08B5E7FC;
      }
      goto L_08B5E7B0;
    }
L_08B5E7B0:
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[7] = (ctx.gpr[14] << 11u);
      if (branch_taken) {
          goto L_08B5E7DC;
      }
      goto L_08B5E7B8;
    }
L_08B5E7B8:
    ctx.gpr[7] = (ctx.gpr[11] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1043));
      if (branch_taken) {
          goto L_08B5E800;
      }
      goto L_08B5E7C4;
    }
L_08B5E7C4:
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E7C4;
      }
      goto L_08B5E7D0;
    }
L_08B5E7D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < -1022 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E804;
      }
      goto L_08B5E7D8;
    }
L_08B5E7D8:
    ctx.gpr[7] = (ctx.gpr[14] << 11u);
    goto L_08B5E7DC;
L_08B5E7DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1022));
      if (branch_taken) {
          goto L_08B5E800;
      }
      goto L_08B5E7E4;
    }
L_08B5E7E4:
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E7E4;
      }
      goto L_08B5E7F0;
    }
L_08B5E7F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < -1022 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E804;
      }
      goto L_08B5E7F8;
    }
L_08B5E7F8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 20u));
    goto L_08B5E7FC;
L_08B5E7FC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1023));
    goto L_08B5E800;
L_08B5E800:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < -1022 ? 1u : 0u);
    goto L_08B5E804;
L_08B5E804:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < -1022 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E820;
      }
      goto L_08B5E80C;
    }
L_08B5E80C:
    ctx.gpr[8] = (16u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[13] = (ctx.gpr[13] & ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[13] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5E858;
      }
      goto L_08B5E820;
    }
L_08B5E820:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1022));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 32u);
      if (branch_taken) {
          goto L_08B5E84C;
      }
      goto L_08B5E834;
    }
L_08B5E834:
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[8]);
    ctx.gpr[13] = (ctx.gpr[13] << (ctx.gpr[8] & 31u));
    ctx.gpr[9] = (ctx.gpr[10] >> (ctx.gpr[9] & 31u));
    ctx.gpr[13] = (ctx.gpr[13] | ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[10] << (ctx.gpr[8] & 31u));
      if (branch_taken) {
          goto L_08B5E858;
      }
      goto L_08B5E84C;
    }
L_08B5E84C:
    ctx.gpr[13] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[13] = (ctx.gpr[10] << (ctx.gpr[13] & 31u));
    ctx.gpr[10] = (0u | 0u);
    goto L_08B5E858;
L_08B5E858:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1022));
      if (branch_taken) {
          goto L_08B5E880;
      }
      goto L_08B5E860;
    }
L_08B5E860:
    ctx.gpr[8] = (16u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[14] = (ctx.gpr[14] & ctx.gpr[8]);
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E8CC;
      }
      goto L_08B5E880;
    }
L_08B5E880:
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 32u);
      if (branch_taken) {
          goto L_08B5E8B4;
      }
      goto L_08B5E890;
    }
L_08B5E890:
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[8]);
    ctx.gpr[14] = (ctx.gpr[14] << (ctx.gpr[8] & 31u));
    ctx.gpr[9] = (ctx.gpr[11] >> (ctx.gpr[9] & 31u));
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[9]);
    ctx.gpr[11] = (ctx.gpr[11] << (ctx.gpr[8] & 31u));
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E8CC;
      }
      goto L_08B5E8B4;
    }
L_08B5E8B4:
    ctx.gpr[14] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[14] = (ctx.gpr[11] << (ctx.gpr[14] & 31u));
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[10] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    goto L_08B5E8CC;
L_08B5E8CC:
    ctx.gpr[3] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[6] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E970;
      }
      goto L_08B5E8D8;
    }
L_08B5E8D8:
    ctx.gpr[3] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
        goto L_08B5E8E8;
    }
    goto L_08B5E8E8;
L_08B5E8E8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    ctx.gpr[9] = (ctx.gpr[8] | ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B5E914;
      }
      goto L_08B5E8F0;
    }
L_08B5E8F0:
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[13]);
    ctx.gpr[8] = (ctx.gpr[10] >> 31u);
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E964;
      }
      goto L_08B5E914;
    }
L_08B5E914:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[13] = (ctx.gpr[8] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B5E93C;
      }
      goto L_08B5E91C;
    }
L_08B5E91C:
    ctx.gpr[8] = (ctx.gpr[2] >> 31u);
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B5E964;
      }
      goto L_08B5E93C;
    }
L_08B5E93C:
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17784));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E964:
    ctx.gpr[15] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[6] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08B5E8D8;
      }
      goto L_08B5E970;
    }
L_08B5E970:
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[6] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
        goto L_08B5E97C;
    }
    goto L_08B5E97C;
L_08B5E97C:
    if (static_cast<std::int32_t>(ctx.gpr[6]) < 0) {
    ctx.gpr[6] = (ctx.gpr[13] | ctx.gpr[10]);
        goto L_08B5E990;
    }
    goto L_08B5E984;
L_08B5E984:
    ctx.gpr[13] = (ctx.gpr[6] | 0u);
    ctx.gpr[10] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[13] | ctx.gpr[10]);
    goto L_08B5E990;
L_08B5E990:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5E9A8;
      }
      goto L_08B5E998;
    }
L_08B5E998:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[13]);
        goto L_08B5E9D4;
    }
    goto L_08B5E9A0;
L_08B5E9A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5E9F0;
      }
      goto L_08B5E9A8;
    }
L_08B5E9A8:
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17784));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5E9D0:
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[13]);
    goto L_08B5E9D4;
L_08B5E9D4:
    ctx.gpr[6] = (ctx.gpr[10] >> 31u);
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5E9D0;
      }
      goto L_08B5E9EC;
    }
L_08B5E9EC:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < -1022 ? 1u : 0u);
    goto L_08B5E9F0;
L_08B5E9F0:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1022));
        goto L_08B5EA28;
    }
    goto L_08B5E9F8;
L_08B5E9F8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1023));
    ctx.gpr[4] = (ctx.gpr[13] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 20u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EA28:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 32 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5EA58;
      }
      goto L_08B5EA38;
    }
L_08B5EA38:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[13] << (ctx.gpr[4] & 31u));
    ctx.gpr[10] = (ctx.gpr[10] >> (ctx.gpr[5] & 31u));
    ctx.gpr[13] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> (ctx.gpr[5] & 31u)));
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[13] | ctx.gpr[12]);
      if (branch_taken) {
          goto L_08B5EA84;
      }
      goto L_08B5EA58;
    }
L_08B5EA58:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 32u);
      if (branch_taken) {
          goto L_08B5EA78;
      }
      goto L_08B5EA60;
    }
L_08B5EA60:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[13] << (ctx.gpr[4] & 31u));
    ctx.gpr[10] = (ctx.gpr[10] >> (ctx.gpr[5] & 31u));
    ctx.gpr[10] = (ctx.gpr[4] | ctx.gpr[10]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[12] | ctx.gpr[12]);
      if (branch_taken) {
          goto L_08B5EA84;
      }
      goto L_08B5EA78;
    }
L_08B5EA78:
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> (ctx.gpr[10] & 31u)));
    ctx.gpr[13] = (ctx.gpr[12] | ctx.gpr[12]);
    goto L_08B5EA84;
L_08B5EA84:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[13]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08B5EA94;
L_08B5EA94:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EAA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    ctx.gpr[18] = (16u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5EBE4;
      }
      goto L_08B5EAF4;
    }
L_08B5EAF4:
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[8] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5EB54;
      }
      goto L_08B5EB0C;
    }
L_08B5EB0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17920)));
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[31] = (0x08B5EB24u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17880)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5EB24u) goto L_08B5EB24;
    return;
L_08B5EB24:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EB54:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) < 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5EB98;
      }
      goto L_08B5EB5C;
    }
L_08B5EB5C:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17820)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17816)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-54));
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B5EB80u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EB80u) goto L_08B5EB80;
    return;
L_08B5EB80:
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B5EBE4;
      }
      goto L_08B5EB98;
    }
L_08B5EB98:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17880)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08B5EBB4u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5EBB4u) goto L_08B5EBB4;
    return;
L_08B5EBB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EBE4:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (16u << 16u);
      if (branch_taken) {
          goto L_08B5EC80;
      }
      goto L_08B5EBF4;
    }
L_08B5EBF4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 20u));
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (9u << 16u);
    ctx.gpr[16] = (ctx.gpr[8] & ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24420));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1023));
    ctx.gpr[4] = (16368u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 20u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17780)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17776)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B5EC60u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5EC60u) goto L_08B5EC60;
    return;
L_08B5EC60:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5ECBC;
      }
      goto L_08B5EC78;
    }
L_08B5EC78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5EF0C;
      }
      goto L_08B5EC80;
    }
L_08B5EC80:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B5EC8Cu);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5EC8Cu) goto L_08B5EC8C;
    return;
L_08B5EC8C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5ECBC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17880)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5ECDCu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5ECDCu) goto L_08B5ECDC;
    return;
L_08B5ECDC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
        goto L_08B5EDAC;
    }
    goto L_08B5ECE4;
L_08B5ECE4:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[3] = (ctx.gpr[17] | 0u);
        goto L_08B5ED78;
    }
    goto L_08B5ECEC;
L_08B5ECEC:
    ctx.gpr[31] = (0x08B5ECF4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5ECF4u) goto L_08B5ECF4;
    return;
L_08B5ECF4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17804)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17800)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5ED14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5ED14u) goto L_08B5ED14;
    return;
L_08B5ED14:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17812)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17808)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5ED34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5ED34u) goto L_08B5ED34;
    return;
L_08B5ED34:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5ED48u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5ED48u) goto L_08B5ED48;
    return;
L_08B5ED48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5ED78:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EDAC:
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5EDBCu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EDBCu) goto L_08B5EDBC;
    return;
L_08B5EDBC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17932)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17928)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5EDDCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EDDCu) goto L_08B5EDDC;
    return;
L_08B5EDDC:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17940)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17936)));
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5EDF4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5EDF4u) goto L_08B5EDF4;
    return;
L_08B5EDF4:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5EE08u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EE08u) goto L_08B5EE08;
    return;
L_08B5EE08:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5EE58;
      }
      goto L_08B5EE14;
    }
L_08B5EE14:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5EE28u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5EE28u) goto L_08B5EE28;
    return;
L_08B5EE28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EE58:
    ctx.gpr[31] = (0x08B5EE60u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5EE60u) goto L_08B5EE60;
    return;
L_08B5EE60:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17804)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17800)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5EE80u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EE80u) goto L_08B5EE80;
    return;
L_08B5EE80:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17812)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17808)));
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5EEA0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EEA0u) goto L_08B5EEA0;
    return;
L_08B5EEA0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5EEB4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5EEB4u) goto L_08B5EEB4;
    return;
L_08B5EEB4:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5EEC8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5EEC8u) goto L_08B5EEC8;
    return;
L_08B5EEC8:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5EEDCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5EEDCu) goto L_08B5EEDC;
    return;
L_08B5EEDC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5EF0C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17948)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17944)));
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5EF24u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5EF24u) goto L_08B5EF24;
    return;
L_08B5EF24:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5EF40u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5EF40u) goto L_08B5EF40;
    return;
L_08B5EF40:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5EF50u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5EF50u) goto L_08B5EF50;
    return;
L_08B5EF50:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5EF74u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EF74u) goto L_08B5EF74;
    return;
L_08B5EF74:
    ctx.gpr[4] = (6u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5242));
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (ctx.gpr[19] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B5EF9Cu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EF9Cu) goto L_08B5EF9C;
    return;
L_08B5EF9C:
    ctx.gpr[4] = (7u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-18351));
    ctx.gpr[19] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17868)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17864)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5EFC8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EFC8u) goto L_08B5EFC8;
    return;
L_08B5EFC8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17852)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17848)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5EFE0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5EFE0u) goto L_08B5EFE0;
    return;
L_08B5EFE0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5EFF4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5EFF4u) goto L_08B5EFF4;
    return;
L_08B5EFF4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17836)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17832)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F00Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F00Cu) goto L_08B5F00C;
    return;
L_08B5F00C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F020u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F020u) goto L_08B5F020;
    return;
L_08B5F020:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17876)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5F040u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17872)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F040u) goto L_08B5F040;
    return;
L_08B5F040:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17860)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5F058u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17856)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F058u) goto L_08B5F058;
    return;
L_08B5F058:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F06Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F06Cu) goto L_08B5F06C;
    return;
L_08B5F06C:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17844)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5F084u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17840)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F084u) goto L_08B5F084;
    return;
L_08B5F084:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F098u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F098u) goto L_08B5F098;
    return;
L_08B5F098:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17828)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5F0B0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17824)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F0B0u) goto L_08B5F0B0;
    return;
L_08B5F0B0:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F0C4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F0C4u) goto L_08B5F0C4;
    return;
L_08B5F0C4:
    ctx.gpr[19] = (ctx.gpr[30] | ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F0DCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F0DCu) goto L_08B5F0DC;
    return;
L_08B5F0DC:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08B5F264;
      }
      goto L_08B5F100;
    }
L_08B5F100:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17940)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17936)));
    ctx.gpr[30] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5F11Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F11Cu) goto L_08B5F11C;
    return;
L_08B5F11C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5F130u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F130u) goto L_08B5F130;
    return;
L_08B5F130:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B5F14Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F14Cu) goto L_08B5F14C;
    return;
L_08B5F14C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5F160u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F160u) goto L_08B5F160;
    return;
L_08B5F160:
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5F19C;
      }
      goto L_08B5F16C;
    }
L_08B5F16C:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5F180u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F180u) goto L_08B5F180;
    return;
L_08B5F180:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5F194u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F194u) goto L_08B5F194;
    return;
L_08B5F194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F234;
      }
      goto L_08B5F19C;
    }
L_08B5F19C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17804)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17800)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5F1C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F1C4u) goto L_08B5F1C4;
    return;
L_08B5F1C4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17812)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17808)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5F1E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F1E4u) goto L_08B5F1E4;
    return;
L_08B5F1E4:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B5F1F8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F1F8u) goto L_08B5F1F8;
    return;
L_08B5F1F8:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5F20Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F20Cu) goto L_08B5F20C;
    return;
L_08B5F20C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08B5F220u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F220u) goto L_08B5F220;
    return;
L_08B5F220:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F234u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F234u) goto L_08B5F234;
    return;
L_08B5F234:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F264:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5F27Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F27Cu) goto L_08B5F27C;
    return;
L_08B5F27C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5F290u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F290u) goto L_08B5F290;
    return;
L_08B5F290:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B5F2B8;
      }
      goto L_08B5F29C;
    }
L_08B5F29C:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5F2B0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F2B0u) goto L_08B5F2B0;
    return;
L_08B5F2B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F334;
      }
      goto L_08B5F2B8;
    }
L_08B5F2B8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17804)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17800)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5F2D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F2D8u) goto L_08B5F2D8;
    return;
L_08B5F2D8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17812)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17808)));
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5F2F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F2F8u) goto L_08B5F2F8;
    return;
L_08B5F2F8:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5F30Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F30Cu) goto L_08B5F30C;
    return;
L_08B5F30C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5F320u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F320u) goto L_08B5F320;
    return;
L_08B5F320:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F334u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F334u) goto L_08B5F334;
    return;
L_08B5F334:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F364:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (16u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5F47C;
      }
      goto L_08B5F3AC;
    }
L_08B5F3AC:
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[7] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5F400;
      }
      goto L_08B5F3C4;
    }
L_08B5F3C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17920)));
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[31] = (0x08B5F3DCu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17880)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5F3DCu) goto L_08B5F3DC;
    return;
L_08B5F3DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F400:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) < 0;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B5F43C;
      }
      goto L_08B5F408;
    }
L_08B5F408:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17820)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17816)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-54));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5F424u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F424u) goto L_08B5F424;
    return;
L_08B5F424:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08B5F47C;
      }
      goto L_08B5F43C;
    }
L_08B5F43C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17884)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17880)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08B5F458u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 490u, 0x08B62728u>(ctx, &aot_mem) && ctx.pc == 0x08B5F458u) goto L_08B5F458;
    return;
L_08B5F458:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F47C:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 20u));
      if (branch_taken) {
          goto L_08B5F4C4;
      }
      goto L_08B5F48C;
    }
L_08B5F48C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5F4A0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F4A0u) goto L_08B5F4A0;
    return;
L_08B5F4A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F4C4:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1023));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[6] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[8] = (0u | 1023u);
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 20u);
    ctx.gpr[18] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[31] = (0x08B5F4FCu);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B5F4FCu) goto L_08B5F4FC;
    return;
L_08B5F4FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17908)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17904)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5F530u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F530u) goto L_08B5F530;
    return;
L_08B5F530:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5F544u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B5EAA0;
L_08B5F544:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17892)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17888)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F55Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F55Cu) goto L_08B5F55C;
    return;
L_08B5F55C:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F570u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F570u) goto L_08B5F570;
    return;
L_08B5F570:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17900)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(17896)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B5F590u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F590u) goto L_08B5F590;
    return;
L_08B5F590:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B5F5A4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B5F5A4u) goto L_08B5F5A4;
    return;
L_08B5F5A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F5C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(19120), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F5ECu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 370u, 0x08B555E8u>(ctx, &aot_mem) && ctx.pc == 0x08B5F5ECu) goto L_08B5F5EC;
    return;
L_08B5F5EC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5F608;
      }
      goto L_08B5F5F8;
    }
L_08B5F5F8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(19120)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F608;
      }
      goto L_08B5F604;
    }
L_08B5F604:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08B5F608;
L_08B5F608:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F61C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(19120), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F644u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 385u, 0x08B5566Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F644u) goto L_08B5F644;
    return;
L_08B5F644:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5F660;
      }
      goto L_08B5F650;
    }
L_08B5F650:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(19120)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F660;
      }
      goto L_08B5F65C;
    }
L_08B5F65C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08B5F660;
L_08B5F660:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F674:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(19120), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F6A0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 279u, 0x08B551B8u>(ctx, &aot_mem) && ctx.pc == 0x08B5F6A0u) goto L_08B5F6A0;
    return;
L_08B5F6A0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5F6BC;
      }
      goto L_08B5F6AC;
    }
L_08B5F6AC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(19120)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F6BC;
      }
      goto L_08B5F6B8;
    }
L_08B5F6B8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08B5F6BC;
L_08B5F6BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F6D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(19120), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F6FCu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 340u, 0x08B554A0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F6FCu) goto L_08B5F6FC;
    return;
L_08B5F6FC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5F718;
      }
      goto L_08B5F708;
    }
L_08B5F708:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(19120)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F718;
      }
      goto L_08B5F714;
    }
L_08B5F714:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08B5F718;
L_08B5F718:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F72C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(19120), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F750u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 325u, 0x08B553B0u>(ctx, &aot_mem) && ctx.pc == 0x08B5F750u) goto L_08B5F750;
    return;
L_08B5F750:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5F76C;
      }
      goto L_08B5F75C;
    }
L_08B5F75C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(19120)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F76C;
      }
      goto L_08B5F768;
    }
L_08B5F768:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08B5F76C;
L_08B5F76C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F780:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(19120), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F7ACu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 355u, 0x08B55544u>(ctx, &aot_mem) && ctx.pc == 0x08B5F7ACu) goto L_08B5F7AC;
    return;
L_08B5F7AC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B5F7C8;
      }
      goto L_08B5F7B8;
    }
L_08B5F7B8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(19120)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F7C8;
      }
      goto L_08B5F7C4;
    }
L_08B5F7C4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08B5F7C8;
L_08B5F7C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F7DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[8]);
    ctx.gpr[6] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5F810u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    goto L_08B5C7E4;
L_08B5F810:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F81C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08B5F85C;
      }
      goto L_08B5F830;
    }
L_08B5F830:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08B5F844u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 526u, 0x08ABE70Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F844u) goto L_08B5F844;
    return;
L_08B5F844:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B5F8D0;
      }
      goto L_08B5F858;
    }
L_08B5F858:
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    goto L_08B5F85C;
L_08B5F85C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08B5F888;
    }
    goto L_08B5F86C;
L_08B5F86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F888:
    ctx.gpr[6] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08B5F8A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 526u, 0x08ABE70Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5F8A8u) goto L_08B5F8A8;
    return;
L_08B5F8A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B5F8D0;
      }
      goto L_08B5F8B4;
    }
L_08B5F8B4:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F8D0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F8E0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5F90C;
      }
      goto L_08B5F8E8;
    }
L_08B5F8E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B5F90C;
L_08B5F90C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5F914:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[8] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    goto L_08B5F92C;
L_08B5F92C:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[11] & 65535u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[11] = (ctx.gpr[11] >> 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.lo);
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[11])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.gpr[2] + ctx.gpr[7]);
    ctx.gpr[11] = (ctx.gpr[7] >> 16u);
    ctx.gpr[2] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[11] = (ctx.gpr[7] << 16u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
    ctx.gpr[7] = (ctx.gpr[7] >> 16u);
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B5F92C;
      }
      goto L_08B5F980;
    }
L_08B5F980:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5FA00;
      }
      goto L_08B5F988;
    }
L_08B5F988:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[10] << 2u);
        goto L_08B5F9F0;
    }
    goto L_08B5F998;
L_08B5F998:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B5F9B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    goto L_08B5F81C;
L_08B5F9B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08B5F9D4u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B5F9D4u) goto L_08B5F9D4;
    return;
L_08B5F9D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08B5F9E0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08B5F8E0;
L_08B5F9E0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[10] << 2u);
    goto L_08B5F9F0;
L_08B5F9F0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    goto L_08B5FA00;
L_08B5FA00:
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FA14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (0u | 9u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[9]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5FA70;
      }
      goto L_08B5FA60;
    }
L_08B5FA60:
    ctx.gpr[6] = (ctx.gpr[6] << 1u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5FA60;
      }
      goto L_08B5FA70;
    }
L_08B5FA70:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5FA80u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08B5F81C;
L_08B5FA80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 9u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B5FADC;
      }
      goto L_08B5FA9C;
    }
L_08B5FA9C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(9));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08B5FAA4;
L_08B5FAA4:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5FAC0u);
    ctx.gpr[6] = (0u | 10u);
    goto L_08B5F914;
L_08B5FAC0:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5FAA4;
      }
      goto L_08B5FAD0;
    }
L_08B5FAD0:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B5FAE4;
      }
      goto L_08B5FADC;
    }
L_08B5FADC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    goto L_08B5FAE4;
L_08B5FAE4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5FB18;
      }
      goto L_08B5FAEC;
    }
L_08B5FAEC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    goto L_08B5FAF0;
L_08B5FAF0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B5FB08u);
    ctx.gpr[6] = (0u | 10u);
    goto L_08B5F914;
L_08B5FB08:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
        goto L_08B5FAF0;
    }
    goto L_08B5FB18;
L_08B5FB18:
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
L_08B5FB38:
    ctx.gpr[5] = (65535u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5FB50;
      }
      goto L_08B5FB48;
    }
L_08B5FB48:
    ctx.gpr[2] = (0u | 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    goto L_08B5FB50;
L_08B5FB50:
    ctx.gpr[5] = (65280u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (61440u << 16u);
      if (branch_taken) {
          goto L_08B5FB68;
      }
      goto L_08B5FB60;
    }
L_08B5FB60:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    goto L_08B5FB68;
L_08B5FB68:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (49152u << 16u);
      if (branch_taken) {
          goto L_08B5FB7C;
      }
      goto L_08B5FB74;
    }
L_08B5FB74:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    goto L_08B5FB7C;
L_08B5FB7C:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B5FB90;
      }
      goto L_08B5FB88;
    }
L_08B5FB88:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    goto L_08B5FB90;
L_08B5FB90:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (16384u << 16u);
      if (branch_taken) {
          goto L_08B5FBB0;
      }
      goto L_08B5FB9C;
    }
L_08B5FB9C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5FBB0;
      }
      goto L_08B5FBA8;
    }
L_08B5FBA8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 32u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FBB0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FBB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] & 7u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08B5FC00;
      }
      goto L_08B5FBC8;
    }
L_08B5FBC8:
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 2u);
      if (branch_taken) {
          goto L_08B5FBEC;
      }
      goto L_08B5FBD4;
    }
L_08B5FBD4:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
        goto L_08B5FBF4;
    }
    goto L_08B5FBDC;
L_08B5FBDC:
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FBEC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FBF4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 2u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FC00:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5FC10;
      }
      goto L_08B5FC08;
    }
L_08B5FC08:
    ctx.gpr[2] = (0u | 16u);
    ctx.gpr[5] = (ctx.gpr[5] >> 16u);
    goto L_08B5FC10;
L_08B5FC10:
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 15u);
      if (branch_taken) {
          goto L_08B5FC28;
      }
      goto L_08B5FC1C;
    }
L_08B5FC1C:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[5] >> 8u);
    ctx.gpr[6] = (ctx.gpr[5] & 15u);
    goto L_08B5FC28;
L_08B5FC28:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 3u);
      if (branch_taken) {
          goto L_08B5FC3C;
      }
      goto L_08B5FC30;
    }
L_08B5FC30:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    ctx.gpr[6] = (ctx.gpr[5] & 3u);
    goto L_08B5FC3C;
L_08B5FC3C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08B5FC50;
      }
      goto L_08B5FC44;
    }
L_08B5FC44:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
    goto L_08B5FC50;
L_08B5FC50:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5FC6C;
      }
      goto L_08B5FC58;
    }
L_08B5FC58:
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5FC6C;
      }
      goto L_08B5FC64;
    }
L_08B5FC64:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 32u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FC6C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FC74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5FC94u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B5F81C;
L_08B5FC94:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FCB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5FCD4;
      }
      goto L_08B5FCCC;
    }
L_08B5FCCC:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08B5FCD4;
L_08B5FCD4:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[11] + ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[8] << 2u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
        goto L_08B5FCF8;
    }
    goto L_08B5FCF8;
L_08B5FCF8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B5FD18u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08B5F81C;
L_08B5FD18:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[3] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[12] = (ctx.gpr[9] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B5FD58;
      }
      goto L_08B5FD44;
    }
L_08B5FD44:
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), 0u);
    goto L_08B5FD48;
L_08B5FD48:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[12] = (ctx.gpr[9] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[12] != 0u) {
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), 0u);
        goto L_08B5FD48;
    }
    goto L_08B5FD58;
L_08B5FD58:
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[9] << 2u);
    ctx.gpr[3] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[11] = (ctx.gpr[11] << 2u);
    ctx.gpr[6] = (ctx.gpr[10] + ctx.gpr[6]);
    ctx.gpr[11] = (ctx.gpr[3] + ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5FE8C;
      }
      goto L_08B5FD80;
    }
L_08B5FD80:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[14] = (ctx.gpr[13] & 65535u);
    { const bool branch_taken = ctx.gpr[14] == 0u;
    ctx.gpr[9] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08B5FE00;
      }
      goto L_08B5FD90;
    }
L_08B5FD90:
    ctx.gpr[13] = (ctx.gpr[5] | 0u);
    ctx.gpr[12] = (0u | 0u);
    goto L_08B5FD98;
L_08B5FD98:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (ctx.gpr[15] & 65535u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[25])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[15] = (ctx.gpr[15] >> 16u);
    ctx.gpr[25] = (ctx.gpr[24] & 65535u);
    ctx.gpr[24] = (ctx.gpr[24] >> 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (ctx.lo);
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[15])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[15] = (ctx.gpr[31] + ctx.gpr[25]);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[12]);
    ctx.gpr[12] = (ctx.gpr[15] >> 16u);
    ctx.gpr[25] = (ctx.lo);
    ctx.gpr[24] = (ctx.gpr[25] + ctx.gpr[24]);
    ctx.gpr[12] = (ctx.gpr[24] + ctx.gpr[12]);
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[12]));
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[15]));
    ctx.gpr[12] = (ctx.gpr[12] >> 16u);
    ctx.gpr[15] = (ctx.gpr[9] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B5FD98;
      }
      goto L_08B5FDF8;
    }
L_08B5FDF8:
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(0), ctx.gpr[12]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    goto L_08B5FE00;
L_08B5FE00:
    ctx.gpr[14] = (ctx.gpr[13] >> 16u);
    { const bool branch_taken = ctx.gpr[14] == 0u;
    ctx.gpr[13] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B5FE7C;
      }
      goto L_08B5FE0C;
    }
L_08B5FE0C:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[3] | 0u);
    ctx.gpr[12] = (0u | 0u);
    ctx.gpr[15] = (ctx.gpr[24] | 0u);
    goto L_08B5FE1C;
L_08B5FE1C:
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[15]));
    ctx.gpr[25] = (ctx.gpr[25] & 65535u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[25])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (ctx.gpr[24] >> 16u);
    ctx.gpr[15] = (ctx.lo);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[24]);
    ctx.gpr[12] = (ctx.gpr[15] + ctx.gpr[12]);
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[12]));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] >> 16u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[15])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[15] = (ctx.gpr[12] >> 16u);
    ctx.gpr[12] = (ctx.gpr[24] & 65535u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[25] = (ctx.lo);
    ctx.gpr[12] = (ctx.gpr[25] + ctx.gpr[12]);
    ctx.gpr[15] = (ctx.gpr[12] + ctx.gpr[15]);
    ctx.gpr[25] = (ctx.gpr[9] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[12] = (ctx.gpr[15] >> 16u);
      if (branch_taken) {
          goto L_08B5FE1C;
      }
      goto L_08B5FE78;
    }
L_08B5FE74:
    ctx.gpr[12] = (ctx.gpr[15] >> 16u);
    goto L_08B5FE78;
L_08B5FE78:
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(0), ctx.gpr[15]);
    goto L_08B5FE7C;
L_08B5FE7C:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B5FD80;
      }
      goto L_08B5FE8C;
    }
L_08B5FE8C:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_08B5FE90;
L_08B5FE90:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) <= 0;
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B5FEAC;
      }
      goto L_08B5FE98;
    }
L_08B5FE98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5FEAC;
      }
      goto L_08B5FEA4;
    }
L_08B5FEA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5FE90;
      }
      goto L_08B5FEAC;
    }
L_08B5FEAC:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FEBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] & 3u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B5FF14;
      }
      goto L_08B5FEEC;
    }
L_08B5FEEC:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18232));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5FF10u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B5F914;
L_08B5FF10:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08B5FF14;
L_08B5FF14:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B5FFAC;
      }
      goto L_08B5FF20;
    }
L_08B5FF20:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (ctx.gpr[19] & 1u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 1u));
      if (branch_taken) {
          goto L_08B5FF48;
      }
      goto L_08B5FF30;
    }
L_08B5FF30:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5FF3Cu);
    ctx.gpr[5] = (0u | 625u);
    goto L_08B5FC74;
L_08B5FF3C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    goto L_08B5FF48;
L_08B5FF48:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B5FF6C;
      }
      goto L_08B5FF50;
    }
L_08B5FF50:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5FF5Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08B5FCB0;
L_08B5FF5C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B5FF68u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B5F8E0;
L_08B5FF68:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08B5FF6C;
L_08B5FF6C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B5FFAC;
      }
      goto L_08B5FF74;
    }
L_08B5FF74:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[19] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
      if (branch_taken) {
          goto L_08B5FFA4;
      }
      goto L_08B5FF88;
    }
L_08B5FF88:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5FF98u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08B5FCB0;
L_08B5FF98:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    goto L_08B5FFA4;
L_08B5FFA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B5FF48;
      }
      goto L_08B5FFAC;
    }
L_08B5FFAC:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5FFD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[11] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 5u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 3u, 0x08B60014u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 2u, 0x08B60004u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0214(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0214_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_214(Runtime &runtime) {
    runtime.register_generated_unit(214u, 0x08B5C000u, 16384u, &recomp_unit_0214, &recomp_unit_0214_entry);
    runtime.register_function(0x08B5C004u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C028u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C038u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C058u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C060u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C068u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C074u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C084u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C08Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C0A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C0A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C0B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C0C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C0D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C0F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C104u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C124u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C12Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C134u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C13Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C14Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C154u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C164u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C16Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C17Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C18Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C1B4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C1C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C1E8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C1F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C1F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C204u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C214u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C220u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C228u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C238u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C248u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C268u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C278u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C290u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C298u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2BCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C2F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C304u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C314u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C338u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C348u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C368u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C370u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C378u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C380u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C390u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C398u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C414u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C41Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C424u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C430u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C440u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C444u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C450u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C460u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C464u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C470u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C484u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C4B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C508u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C510u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C514u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C518u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C544u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C568u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C570u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C578u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C584u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C58Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C594u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C59Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5A4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C600u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C610u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C620u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C628u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C638u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C648u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C64Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C660u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C688u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C6C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C6D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C6E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C6FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C730u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C734u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C760u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C770u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C77Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C78Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C7B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C7E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C800u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C80Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C898u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C8B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C8C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C8D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C8E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C8ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C8F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C908u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C918u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C928u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C944u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C954u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C96Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C974u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C97Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C98Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C99Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9BCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA04u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA28u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA34u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA40u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA4Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA64u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA70u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CAA4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CAC0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CAC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CAD8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB04u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB28u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB2Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB84u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CB9Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CBA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CBF0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC18u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC20u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC40u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC48u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC84u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CCA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CCD4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CCE8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CCF0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CCFCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD20u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD2Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD4Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD64u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CDA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CDA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CDC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CDD0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CDE8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CDF0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE24u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE34u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE6Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CE9Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CEA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CEBCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CECCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CED8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CEE4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CEECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF00u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF30u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF4Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF6Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF8Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CFACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CFB8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CFC0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CFC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CFDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CFF8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D010u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D018u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D038u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D040u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D058u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D060u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D078u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D084u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D08Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D094u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D10Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D114u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D11Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D124u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D12Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D13Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D158u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D160u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D16Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D174u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D198u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D1D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D1DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D1E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D1F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D200u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D22Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D230u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D26Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D2ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D2DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D310u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D340u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D348u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D34Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D35Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D368u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D37Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D398u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D39Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D3B4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D3BCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D3ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D3F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D404u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D40Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D418u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D41Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D420u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D428u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D434u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D43Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D444u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D454u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D464u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D488u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D498u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4E8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D4F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D500u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D510u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D520u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D548u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D554u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D578u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D584u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D58Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D59Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5BCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D5F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D614u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D620u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D640u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D648u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D650u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D65Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D66Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D678u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D684u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D690u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D6A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D6B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D6D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D6E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D700u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D70Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D714u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D720u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D730u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D738u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D748u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D750u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D758u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D760u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D770u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D780u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7A4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7B4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D7FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D804u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D814u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D81Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D82Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D83Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D860u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D86Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D88Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D894u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D89Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D8F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D904u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D928u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D938u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D958u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D960u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D968u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D970u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D980u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D988u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D998u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D9A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D9B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D9C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D9E8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D9F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA18u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA20u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA28u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA34u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA50u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DA98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DAA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DAC0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DAC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DAD0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DADCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DAECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DAF8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB04u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB24u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB34u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DB98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBB0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBC0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBD8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBE0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DBF0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC00u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC2Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC4Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC54u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC70u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DC94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DCA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DCB4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DCE8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DCF8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD04u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD40u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD48u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD64u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD84u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DD98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDBCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDD4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDE8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DDFCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE2Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE30u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE38u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE3Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE4Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DE58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEB0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEB8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEC4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DECCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DED4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEE8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEF0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DEFCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF10u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF24u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF4Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF54u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF70u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF88u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DF94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5DFC0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E004u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E00Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E01Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E024u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E030u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E03Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E054u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E05Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E060u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E084u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E0A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E0B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E0D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E0DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E100u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E118u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E120u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E144u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E158u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E174u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E180u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E194u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E19Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1BCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1D8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E1FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E20Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E21Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E23Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E244u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E250u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E258u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E268u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E270u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E278u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E280u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E288u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E290u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E298u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E2F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E300u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E308u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E30Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E314u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E334u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E340u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E34Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E360u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E36Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E37Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E38Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E394u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E3A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E3C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E3D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E3DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E420u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E428u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E440u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E458u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E460u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E468u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E474u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E488u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E494u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E4ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E4C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E4D8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E4E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E4E8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E4F4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E500u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E50Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E51Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E530u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E538u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E55Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E570u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E584u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E59Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E5A4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E5ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E5C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E5D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E5DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E5E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E604u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E608u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E60Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E634u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E68Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E69Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E6B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E6C0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E6C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E6DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E6F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E6FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E704u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E70Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E714u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E718u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E724u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E72Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E730u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E754u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E75Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E768u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E774u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E77Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E780u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E788u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E794u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E79Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7A4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7D8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E7FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E800u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E804u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E80Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E820u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E834u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E84Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E858u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E860u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E880u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E890u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E8B4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E8CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E8D8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E8E8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E8F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E914u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E91Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E93Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E964u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E970u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E97Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E984u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E990u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E998u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5E9F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA28u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA38u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA84u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EA94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EAA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EAF4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EB0Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EB24u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EB54u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EB5Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EB80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EB98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EBB4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EBE4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EBF4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EC60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EC78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EC80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EC8Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ECBCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ECDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ECE4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ECECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ECF4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ED14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ED34u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ED48u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5ED78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EDACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EDBCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EDDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EDF4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EE08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EE14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EE28u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EE58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EE60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EE80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EEA0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EEB4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EEC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EEDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EF0Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EF24u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EF40u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EF50u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EF74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EF9Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EFC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EFE0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5EFF4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F00Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F020u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F040u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F058u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F06Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F084u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F098u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F0B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F0C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F0DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F100u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F11Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F130u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F14Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F160u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F16Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F180u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F194u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F19Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F1C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F1E4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F1F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F20Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F220u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F234u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F264u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F27Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F290u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F29Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F2B0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F2B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F2D8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F2F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F30Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F320u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F334u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F364u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F3ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F3C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F3DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F400u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F408u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F424u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F43Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F458u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F47Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F48Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F4A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F4C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F4FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F530u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F544u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F55Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F570u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F590u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F5A4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F5C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F5ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F5F8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F604u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F608u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F61Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F644u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F650u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F65Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F660u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F674u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F6A0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F6ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F6B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F6BCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F6D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F6FCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F708u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F714u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F718u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F72Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F750u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F75Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F768u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F76Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F780u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F7ACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F7B8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F7C4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F7C8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F7DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F810u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F81Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F830u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F844u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F858u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F85Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F86Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F888u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F8A8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F8B4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F8D0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F8E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F8E8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F90Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F914u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F92Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F980u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F988u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F998u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F9B4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F9D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F9E0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5F9F0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FA00u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FA14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FA60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FA70u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FA80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FA9Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FAA4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FAC0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FAD0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FADCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FAE4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FAECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FAF0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB18u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB38u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB48u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB50u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB60u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB7Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB88u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FB9Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBA8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBB0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBB8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBC8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBD4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBDCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FBF4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC00u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC08u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC10u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC28u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC30u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC3Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC50u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC64u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC6Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FC94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FCB0u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FCCCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FCD4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FCF8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD18u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD44u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD48u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD58u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD80u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FD98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FDF8u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE00u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE0Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE1Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE78u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE7Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE8Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE90u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FE98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FEA4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FEACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FEBCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FEECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF10u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF14u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF20u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF30u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF3Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF48u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF50u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF5Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF68u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF6Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF74u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF88u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FF98u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FFA4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FFACu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5FFD0u, &recomp_unit_0214, "recomp_unit_0214");
}
} // namespace psprecomp
