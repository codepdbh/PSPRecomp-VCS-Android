#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0099[4095] = {
    1, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0, 5, 0, 0, 6,
    0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 10, 0,
    0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 13, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 16, 0, 0, 0, 17, 0, 0, 18, 19, 0, 0, 20, 0, 0, 21, 22, 0, 0, 23, 0, 0, 24, 0, 0, 0, 25, 0, 0, 0,
    0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 28, 0, 29, 0, 0, 30, 0, 0,
    0, 31, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 34, 0, 35, 0, 0, 0, 36, 0, 37, 0, 38, 0, 39, 0, 0, 0, 0, 40, 0, 0, 0, 41, 0, 0, 42, 0, 43, 0, 0,
    0, 0, 0, 0, 44, 0, 45, 0, 0, 46, 0, 47, 0, 0, 48, 0, 0, 49, 0, 0, 0, 50, 51, 0, 0, 52, 0, 53, 0, 0, 0, 54,
    0, 55, 0, 56, 0, 0, 0, 0, 0, 0, 57, 58, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 60, 0, 0, 61, 0, 0, 62,
    63, 0, 0, 0, 64, 0, 0, 65, 0, 0, 66, 67, 0, 0, 0, 68, 0, 0, 69, 0, 0, 70, 71, 0, 0, 0, 72, 0, 0, 73, 0, 0,
    74, 75, 0, 0, 0, 76, 0, 0, 77, 0, 0, 78, 79, 0, 0, 0, 0, 0, 80, 0, 0, 0, 81, 0, 82, 0, 0, 83, 0, 0, 0, 0,
    84, 0, 0, 85, 0, 0, 0, 0, 86, 0, 0, 87, 0, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0, 0, 90, 0, 0, 91, 0, 0, 0, 0,
    92, 0, 0, 93, 0, 0, 0, 0, 94, 0, 0, 95, 0, 96, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 102, 0, 103, 0, 0, 104, 0, 105, 0, 0, 0, 0, 106, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    108, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 110, 0, 111, 0, 0, 0, 112, 0, 0, 0, 113, 0, 0, 0, 0, 0, 0, 114, 0, 0, 0,
    0, 0, 115, 116, 0, 0, 0, 0, 117, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 119, 0, 0, 120, 0, 0, 0, 121, 0, 122, 0, 123, 0, 0, 0, 124, 0, 0, 0, 125, 0, 126, 0, 0, 127, 128, 0, 0, 0,
    0, 129, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 132,
    0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 134, 0, 135, 0, 0, 0, 136, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0,
    139, 140, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 143, 0, 0, 0, 144, 0,
    0, 0, 0, 0, 0, 145, 0, 146, 0, 0, 0, 147, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 0, 150, 151, 0, 0, 0,
    0, 152, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 154, 0, 0, 155, 0, 0, 0, 156, 0, 157, 0, 0, 0, 158, 0, 0, 0,
    0, 0, 0, 159, 0, 160, 0, 0, 0, 0, 161, 0, 0, 0, 0, 0, 0, 162, 0, 0, 163, 0, 0, 0, 0, 0, 164, 0, 0, 165, 0, 0,
    0, 0, 0, 166, 0, 0, 167, 0, 0, 0, 0, 0, 168, 0, 0, 169, 0, 0, 0, 0, 0, 0, 170, 0, 171, 0, 0, 0, 0, 0, 172, 0,
    0, 0, 173, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0, 0, 0, 176, 0, 0, 0, 177, 0, 178, 0,
    0, 179, 180, 0, 0, 0, 0, 181, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0,
    0, 0, 184, 0, 185, 0, 186, 0, 187, 0, 188, 0, 189, 0, 190, 0, 0, 0, 0, 0, 0, 191, 0, 192, 0, 0, 0, 193, 0, 0, 0, 194,
    0, 0, 0, 195, 0, 0, 0, 0, 196, 0, 197, 0, 0, 0, 0, 198, 0, 199, 0, 0, 0, 0, 200, 0, 201, 0, 0, 0, 0, 0, 202, 0,
    0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 206, 0, 0, 0, 0, 0, 207, 0, 0, 0,
    0, 0, 208, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0,
    213, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 218, 0,
    0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0,
    229, 0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 242, 0, 243, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 0, 245, 0, 0, 0, 0, 246, 0, 247, 0, 0, 0, 0, 248, 249, 0, 0, 250, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 254, 0, 0,
    0, 0, 0, 0, 255, 0, 256, 0, 0, 257, 0, 0, 0, 0, 258, 0, 259, 0, 0, 0, 260, 0, 261, 0, 0, 0, 262, 0, 0, 0, 0, 0,
    263, 0, 0, 0, 0, 0, 264, 0, 265, 0, 0, 0, 0, 0, 0, 0, 266, 0, 267, 0, 0, 0, 0, 0, 0, 268, 0, 269, 0, 0, 0, 0,
    270, 271, 0, 272, 0, 0, 0, 0, 0, 0, 273, 0, 274, 0, 0, 0, 0, 275, 276, 0, 277, 0, 0, 0, 0, 0, 0, 278, 0, 279, 0, 0,
    0, 0, 280, 281, 0, 282, 0, 0, 0, 0, 0, 0, 283, 0, 284, 0, 0, 0, 0, 285, 286, 0, 287, 0, 0, 0, 0, 0, 0, 288, 0, 289,
    0, 0, 0, 0, 290, 291, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 294, 0, 0, 0, 0, 295, 296, 0, 297, 0, 0, 0, 0, 298, 0, 299,
    0, 0, 0, 0, 0, 300, 301, 0, 302, 0, 0, 0, 0, 303, 0, 304, 0, 0, 0, 0, 0, 305, 306, 0, 307, 0, 0, 0, 0, 0, 0, 308,
    0, 309, 0, 0, 0, 0, 310, 311, 0, 312, 0, 0, 0, 0, 0, 0, 313, 0, 314, 0, 0, 0, 0, 315, 316, 0, 317, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 318, 0, 0, 0, 319, 0, 0, 0, 0, 320, 321, 0, 0, 0, 0, 322, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 324,
    0, 0, 0, 0, 0, 325, 0, 0, 0, 0, 326, 0, 327, 0, 0, 0, 328, 0, 329, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 332,
    0, 0, 0, 333, 0, 334, 0, 0, 0, 335, 0, 0, 0, 0, 0, 336, 0, 337, 0, 338, 0, 0, 0, 339, 0, 0, 0, 0, 0, 340, 0, 0,
    341, 0, 342, 0, 0, 343, 0, 0, 0, 344, 0, 345, 0, 0, 346, 0, 0, 0, 347, 0, 348, 349, 0, 350, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 351, 0, 352, 0, 0, 0, 0, 0, 0, 353, 0, 354, 0, 355, 0, 0, 356, 0, 0, 357, 0, 358, 359, 0, 360, 0, 361,
    0, 0, 362, 0, 363, 0, 364, 0, 0, 0, 0, 365, 0, 0, 0, 366, 0, 0, 367, 0, 0, 0, 368, 0, 0, 369, 0, 0, 370, 0, 0, 371,
    0, 0, 372, 0, 373, 374, 0, 375, 0, 376, 0, 0, 377, 0, 378, 0, 379, 0, 0, 380, 0, 0, 381, 0, 0, 382, 0, 383, 384, 0, 385, 0,
    386, 0, 0, 387, 0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 0, 0, 393, 394, 0, 0, 0, 0, 395, 396, 0, 0, 0,
    0, 397, 398, 0, 0, 0, 0, 399, 400, 0, 0, 0, 0, 401, 402, 0, 0, 0, 0, 403, 404, 0, 0, 0, 0, 405, 406, 0, 0, 0, 0, 407,
    0, 408, 0, 0, 0, 0, 409, 0, 410, 0, 0, 0, 0, 411, 412, 0, 0, 0, 0, 413, 414, 0, 0, 0, 0, 415, 416, 0, 0, 0, 0, 0,
    417, 418, 0, 0, 0, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0,
    0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 424, 0, 0, 425, 0, 0, 426, 0, 0, 427, 0, 428, 0, 0, 0, 429, 0, 430, 0, 0, 0, 431,
    0, 432, 0, 0, 433, 0, 0, 434, 0, 435, 0, 0, 0, 436, 0, 437, 0, 0, 0, 438, 0, 439, 0, 0, 0, 440, 0, 441, 0, 0, 442, 0,
    0, 443, 0, 444, 0, 0, 0, 445, 0, 446, 0, 0, 0, 447, 0, 448, 0, 0, 449, 0, 0, 450, 0, 451, 0, 0, 0, 452, 0, 453, 0, 0,
    0, 454, 0, 455, 0, 0, 456, 0, 0, 457, 0, 458, 0, 0, 0, 459, 0, 460, 0, 0, 0, 461, 0, 462, 0, 0, 463, 0, 0, 464, 0, 465,
    0, 0, 0, 466, 0, 467, 0, 0, 0, 468, 0, 469, 0, 0, 470, 0, 0, 471, 0, 472, 0, 0, 0, 473, 0, 474, 0, 0, 0, 475, 0, 476,
    0, 0, 477, 0, 0, 478, 0, 479, 0, 0, 0, 480, 0, 481, 0, 0, 0, 482, 0, 483, 0, 0, 484, 0, 0, 485, 0, 486, 0, 0, 0, 487,
    0, 488, 0, 0, 0, 489, 0, 490, 0, 0, 491, 0, 0, 492, 0, 493, 0, 0, 0, 494, 0, 495, 0, 0, 0, 496, 0, 497, 0, 0, 498, 0,
    0, 499, 0, 500, 0, 0, 0, 501, 0, 502, 0, 0, 0, 503, 0, 504, 0, 0, 505, 0, 0, 506, 0, 507, 0, 0, 0, 508, 0, 509, 0, 0,
    0, 510, 0, 511, 0, 0, 512, 0, 0, 513, 0, 514, 0, 0, 0, 515, 0, 516, 0, 0, 0, 517, 0, 518, 0, 0, 519, 0, 0, 520, 0, 521,
    0, 0, 0, 522, 0, 523, 0, 0, 0, 524, 0, 525, 0, 0, 526, 0, 0, 527, 0, 0, 0, 528, 0, 529, 0, 0, 0, 530, 0, 531, 0, 0,
    532, 0, 0, 533, 0, 534, 0, 0, 0, 535, 0, 536, 0, 0, 0, 537, 0, 538, 0, 0, 539, 0, 0, 540, 0, 541, 0, 0, 0, 542, 0, 543,
    0, 0, 0, 544, 0, 545, 0, 0, 546, 0, 0, 547, 0, 548, 0, 0, 0, 549, 0, 550, 0, 0, 0, 551, 0, 552, 0, 0, 553, 0, 0, 554,
    0, 555, 0, 0, 0, 556, 0, 557, 0, 0, 0, 558, 0, 559, 0, 0, 560, 0, 0, 561, 0, 562, 0, 0, 0, 563, 0, 564, 0, 0, 0, 565,
    0, 566, 0, 0, 567, 0, 0, 568, 0, 569, 0, 0, 0, 570, 0, 571, 0, 0, 0, 572, 0, 573, 0, 0, 574, 0, 0, 575, 0, 576, 0, 0,
    0, 577, 0, 578, 0, 0, 0, 579, 0, 580, 0, 0, 581, 0, 0, 0, 582, 0, 583, 0, 0, 0, 584, 0, 585, 0, 0, 0, 586, 0, 587, 0,
    0, 0, 588, 0, 0, 0, 589, 0, 590, 0, 0, 0, 591, 0, 592, 0, 0, 0, 593, 0, 594, 0, 0, 0, 0, 595, 0, 0, 0, 0, 596, 0,
    597, 0, 0, 0, 598, 0, 599, 0, 0, 0, 600, 0, 601, 0, 0, 0, 0, 602, 0, 0, 0, 0, 603, 0, 604, 0, 0, 0, 605, 0, 606, 0,
    0, 0, 607, 0, 608, 0, 0, 0, 0, 609, 0, 0, 0, 0, 610, 0, 611, 0, 0, 0, 612, 0, 613, 0, 0, 0, 614, 0, 615, 0, 0, 0,
    0, 616, 0, 0, 0, 617, 0, 0, 0, 618, 0, 619, 0, 0, 0, 620, 0, 621, 0, 0, 0, 0, 622, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 623, 0, 624, 0, 0, 0, 625, 0, 626, 0, 0, 0, 627, 0, 628, 0, 0, 0, 629, 0, 630, 0, 0, 0, 631, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 632, 0, 633, 0, 0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 636, 0, 0, 0, 0, 637, 0, 0, 0, 0, 638, 0, 0, 0, 0, 639, 0, 0,
    0, 0, 640, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 642, 0, 0, 0, 0, 643, 0, 0, 0, 0, 644, 0, 0, 0, 0, 645, 0, 0, 0,
    0, 646, 0, 0, 0, 0, 647, 0, 0, 0, 0, 648, 0, 0, 0, 0, 649, 0, 0, 0, 0, 650, 0, 0, 0, 0, 651, 0, 0, 0, 0, 652,
    0, 0, 0, 0, 653, 0, 0, 0, 0, 654, 0, 0, 0, 0, 655, 0, 0, 0, 0, 656, 0, 0, 0, 0, 657, 0, 0, 0, 0, 658, 0, 0,
    0, 0, 659, 0, 0, 0, 0, 660, 0, 0, 0, 0, 661, 0, 0, 0, 0, 662, 0, 0, 0, 0, 663, 0, 0, 0, 0, 664, 0, 0, 0, 0,
    665, 0, 0, 0, 0, 666, 0, 0, 0, 0, 667, 0, 0, 0, 0, 668, 0, 0, 0, 0, 669, 0, 0, 0, 0, 670, 0, 0, 0, 0, 671, 0,
    0, 0, 0, 672, 0, 0, 0, 0, 673, 0, 0, 0, 0, 674, 0, 0, 0, 0, 675, 0, 0, 0, 0, 676, 0, 0, 0, 0, 677, 0, 0, 0,
    0, 678, 0, 0, 0, 0, 679, 0, 0, 0, 0, 680, 0, 0, 0, 0, 681, 0, 0, 0, 0, 682, 0, 0, 0, 0, 683, 0, 0, 0, 0, 684,
    0, 0, 0, 0, 685, 0, 0, 0, 0, 686, 0, 0, 0, 0, 687, 0, 0, 0, 0, 688, 0, 0, 0, 0, 689, 0, 0, 0, 0, 690, 0, 0,
    0, 0, 691, 0, 0, 0, 0, 692, 0, 0, 0, 0, 693, 0, 0, 0, 0, 694, 0, 0, 0, 0, 695, 0, 0, 0, 0, 696, 0, 0, 0, 0,
    697, 0, 0, 0, 0, 698, 0, 0, 0, 0, 699, 0, 0, 0, 0, 700, 0, 0, 0, 0, 701, 0, 0, 0, 0, 702, 0, 0, 0, 0, 703, 0,
    0, 0, 0, 704, 0, 0, 0, 0, 705, 0, 0, 0, 0, 706, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 0, 709, 0,
    0, 0, 0, 0, 710, 0, 0, 0, 0, 0, 711, 0, 0, 0, 0, 0, 712, 0, 0, 0, 0, 0, 713, 0, 0, 0, 0, 0, 714, 0, 0, 0,
    0, 715, 0, 0, 0, 0, 716, 0, 0, 0, 0, 0, 717, 0, 0, 0, 0, 0, 718, 0, 0, 0, 0, 0, 719, 0, 0, 0, 0, 720, 0, 0,
    0, 0, 721, 0, 0, 0, 0, 722, 0, 0, 0, 0, 723, 0, 0, 0, 0, 724, 0, 0, 0, 0, 725, 0, 0, 0, 0, 726, 0, 0, 0, 0,
    727, 0, 0, 0, 0, 728, 0, 0, 0, 0, 729, 0, 0, 0, 0, 730, 0, 0, 0, 0, 731, 0, 0, 0, 0, 732, 0, 0, 0, 0, 733, 0,
    0, 0, 0, 734, 0, 0, 0, 0, 735, 0, 0, 0, 0, 736, 0, 0, 0, 0, 737, 0, 0, 0, 0, 738, 0, 0, 0, 0, 739, 0, 0, 0,
    0, 740, 0, 0, 0, 0, 741, 0, 0, 0, 0, 742, 0, 0, 0, 0, 743, 0, 0, 0, 0, 744, 0, 0, 0, 0, 745, 0, 0, 0, 0, 746,
    0, 0, 0, 0, 747, 0, 0, 0, 0, 748, 0, 0, 0, 0, 749, 0, 750, 0, 0, 751, 0, 0, 0, 752, 0, 0, 0, 0, 753, 0, 0, 0,
    0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 756, 0, 0, 0, 0, 757, 0, 0, 0, 0, 758, 0,
    0, 0, 0, 759, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 762, 0, 0, 0, 0, 763, 0, 0, 0, 0, 764, 0, 0,
    0, 0, 765, 0, 0, 0, 0, 766, 0, 0, 0, 0, 767, 0, 0, 0, 0, 768, 0, 0, 0, 0, 769, 0, 0, 0, 0, 770, 0, 0, 0, 0,
    771, 0, 0, 0, 0, 772, 0, 0, 0, 0, 773, 0, 0, 0, 0, 774, 0, 0, 0, 0, 775, 0, 0, 0, 0, 776, 0, 0, 0, 0, 777, 0,
    0, 0, 0, 778, 0, 0, 0, 0, 779, 0, 0, 0, 0, 780, 0, 0, 0, 0, 781, 0, 0, 0, 0, 782, 0, 0, 0, 0, 783, 0, 0, 0,
    0, 784, 0, 0, 0, 0, 785, 0, 0, 0, 0, 786, 0, 0, 0, 0, 787, 0, 0, 0, 0, 788, 0, 0, 0, 0, 789, 0, 0, 0, 0, 790,
    0, 0, 0, 0, 791, 0, 0, 0, 0, 792, 0, 0, 0, 0, 793, 0, 0, 0, 0, 794, 0, 0, 0, 0, 795, 0, 0, 0, 0, 796, 0, 0,
    0, 0, 797, 0, 0, 0, 0, 798, 0, 0, 0, 0, 799, 0, 0, 0, 0, 800, 0, 0, 0, 0, 801, 0, 0, 0, 0, 802, 0, 0, 0, 0,
    803, 0, 0, 0, 0, 804, 0, 0, 0, 0, 805, 0, 0, 0, 0, 806, 0, 0, 0, 0, 807, 0, 0, 0, 0, 808, 0, 0, 0, 0, 809, 0,
    0, 0, 0, 810, 0, 0, 0, 0, 811, 0, 0, 0, 0, 812, 0, 0, 0, 0, 813, 0, 0, 0, 0, 814, 0, 0, 0, 0, 815, 0, 0, 0,
    0, 816, 0, 0, 0, 0, 817, 0, 0, 0, 0, 818, 0, 0, 0, 0, 819, 0, 0, 0, 0, 820, 0, 0, 0, 0, 821, 0, 0, 0, 0, 822,
    0, 0, 0, 0, 823, 0, 0, 0, 0, 824, 0, 0, 0, 0, 825, 0, 0, 0, 0, 826, 0, 0, 0, 0, 827, 0, 0, 0, 0, 0, 828, 0,
    0, 0, 0, 0, 829, 0, 0, 0, 0, 0, 830, 0, 0, 0, 0, 0, 831, 0, 0, 0, 0, 0, 832, 0, 0, 0, 0, 0, 833, 0, 0, 0,
    0, 0, 834, 0, 0, 0, 0, 835, 0, 0, 0, 0, 836, 0, 0, 0, 0, 0, 837, 0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 0, 839, 0,
    0, 0, 0, 840, 0, 0, 0, 0, 841, 0, 0, 0, 0, 842, 0, 0, 0, 0, 843, 0, 0, 0, 0, 844, 0, 0, 0, 0, 845, 0, 0, 0,
    0, 846, 0, 0, 0, 0, 847, 0, 0, 0, 0, 848, 0, 0, 0, 0, 849, 0, 0, 0, 0, 850, 0, 0, 0, 0, 851, 0, 0, 0, 0, 852,
    0, 0, 0, 0, 853, 0, 0, 0, 0, 854, 0, 0, 0, 0, 855, 0, 0, 0, 0, 856, 0, 0, 0, 0, 857, 0, 0, 0, 0, 858, 0, 0,
    0, 0, 859, 0, 0, 0, 0, 860, 0, 0, 0, 0, 861, 0, 0, 0, 0, 862, 0, 0, 0, 0, 863, 0, 0, 0, 0, 864, 0, 0, 0, 0,
    865, 0, 0, 0, 0, 866, 0, 0, 0, 0, 867, 0, 0, 0, 0, 868, 0, 0, 0, 0, 869, 0, 0, 0, 870, 0, 0, 0, 871, 0, 0, 0,
    0, 872, 0, 0, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 0, 0, 0, 0, 0, 0, 875, 0, 876, 0, 877, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 878, 0, 879, 0, 880, 0, 881, 0, 0, 0, 0, 0, 0, 0, 882, 0, 883, 0, 884, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 885, 0, 886, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 888, 0, 0, 0, 0, 0, 0, 0, 0,
    889, 0, 890, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 891, 0, 0, 892, 0, 893, 0, 0, 0, 0, 0, 0, 0,
    0, 894, 0, 895, 0, 0, 0, 0, 0, 0, 0, 0, 896, 0, 897, 0, 0, 898, 0, 0, 899, 0, 900, 0, 0, 0, 0, 0, 0, 0, 0, 901,
    0, 902, 0, 903, 0, 0, 904, 0, 905, 0, 0, 0, 0, 0, 906, 0, 907, 0, 908, 0, 0, 0, 909, 0, 0, 910, 0, 0, 0, 0, 0, 0,
    0, 911, 0, 912, 913, 0, 0, 914, 0, 915, 0, 0, 0, 916, 0, 0, 917, 0, 0, 0, 0, 0, 0, 0, 918, 0, 919, 920, 0, 0, 921,
};
void recomp_unit_0099_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08990000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0099[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08990000;
    case 2u: goto L_08990010;
    case 3u: goto L_08990054;
    case 4u: goto L_08990068;
    case 5u: goto L_08990070;
    case 6u: goto L_0899007C;
    case 7u: goto L_0899008C;
    case 8u: goto L_089900B8;
    case 9u: goto L_089900E8;
    case 10u: goto L_089900F8;
    case 11u: goto L_08990110;
    case 12u: goto L_0899015C;
    case 13u: goto L_0899016C;
    case 14u: goto L_089901D4;
    case 15u: goto L_089901E4;
    case 16u: goto L_0899020C;
    case 17u: goto L_0899021C;
    case 18u: goto L_08990228;
    case 19u: goto L_0899022C;
    case 20u: goto L_08990238;
    case 21u: goto L_08990244;
    case 22u: goto L_08990248;
    case 23u: goto L_08990254;
    case 24u: goto L_08990260;
    case 25u: goto L_08990270;
    case 26u: goto L_08990288;
    case 27u: goto L_089902CC;
    case 28u: goto L_089902E0;
    case 29u: goto L_089902E8;
    case 30u: goto L_089902F4;
    case 31u: goto L_08990304;
    case 32u: goto L_08990324;
    case 33u: goto L_08990350;
    case 34u: goto L_0899038C;
    case 35u: goto L_08990394;
    case 36u: goto L_089903A4;
    case 37u: goto L_089903AC;
    case 38u: goto L_089903B4;
    case 39u: goto L_089903BC;
    case 40u: goto L_089903D0;
    case 41u: goto L_089903E0;
    case 42u: goto L_089903EC;
    case 43u: goto L_089903F4;
    case 44u: goto L_08990410;
    case 45u: goto L_08990418;
    case 46u: goto L_08990424;
    case 47u: goto L_0899042C;
    case 48u: goto L_08990438;
    case 49u: goto L_08990444;
    case 50u: goto L_08990454;
    case 51u: goto L_08990458;
    case 52u: goto L_08990464;
    case 53u: goto L_0899046C;
    case 54u: goto L_0899047C;
    case 55u: goto L_08990484;
    case 56u: goto L_0899048C;
    case 57u: goto L_089904A8;
    case 58u: goto L_089904AC;
    case 59u: goto L_089904C8;
    case 60u: goto L_089904E4;
    case 61u: goto L_089904F0;
    case 62u: goto L_089904FC;
    case 63u: goto L_08990500;
    case 64u: goto L_08990510;
    case 65u: goto L_0899051C;
    case 66u: goto L_08990528;
    case 67u: goto L_0899052C;
    case 68u: goto L_0899053C;
    case 69u: goto L_08990548;
    case 70u: goto L_08990554;
    case 71u: goto L_08990558;
    case 72u: goto L_08990568;
    case 73u: goto L_08990574;
    case 74u: goto L_08990580;
    case 75u: goto L_08990584;
    case 76u: goto L_08990594;
    case 77u: goto L_089905A0;
    case 78u: goto L_089905AC;
    case 79u: goto L_089905B0;
    case 80u: goto L_089905C8;
    case 81u: goto L_089905D8;
    case 82u: goto L_089905E0;
    case 83u: goto L_089905EC;
    case 84u: goto L_08990600;
    case 85u: goto L_0899060C;
    case 86u: goto L_08990620;
    case 87u: goto L_0899062C;
    case 88u: goto L_08990640;
    case 89u: goto L_0899064C;
    case 90u: goto L_08990660;
    case 91u: goto L_0899066C;
    case 92u: goto L_08990680;
    case 93u: goto L_0899068C;
    case 94u: goto L_089906A0;
    case 95u: goto L_089906AC;
    case 96u: goto L_089906B4;
    case 97u: goto L_089906C8;
    case 98u: goto L_089906E8;
    case 99u: goto L_08990728;
    case 100u: goto L_08990750;
    case 101u: goto L_0899079C;
    case 102u: goto L_089907B8;
    case 103u: goto L_089907C0;
    case 104u: goto L_089907CC;
    case 105u: goto L_089907D4;
    case 106u: goto L_089907E8;
    case 107u: goto L_08990814;
    case 108u: goto L_08990880;
    case 109u: goto L_08990890;
    case 110u: goto L_089908AC;
    case 111u: goto L_089908B4;
    case 112u: goto L_089908C4;
    case 113u: goto L_089908D4;
    case 114u: goto L_089908F0;
    case 115u: goto L_08990908;
    case 116u: goto L_0899090C;
    case 117u: goto L_08990920;
    case 118u: goto L_08990924;
    case 119u: goto L_0899098C;
    case 120u: goto L_08990998;
    case 121u: goto L_089909A8;
    case 122u: goto L_089909B0;
    case 123u: goto L_089909B8;
    case 124u: goto L_089909C8;
    case 125u: goto L_089909D8;
    case 126u: goto L_089909E0;
    case 127u: goto L_089909EC;
    case 128u: goto L_089909F0;
    case 129u: goto L_08990A04;
    case 130u: goto L_08990A08;
    case 131u: goto L_08990A70;
    case 132u: goto L_08990A7C;
    case 133u: goto L_08990A8C;
    case 134u: goto L_08990AA8;
    case 135u: goto L_08990AB0;
    case 136u: goto L_08990AC0;
    case 137u: goto L_08990AD0;
    case 138u: goto L_08990AEC;
    case 139u: goto L_08990B00;
    case 140u: goto L_08990B04;
    case 141u: goto L_08990B18;
    case 142u: goto L_08990B5C;
    case 143u: goto L_08990B68;
    case 144u: goto L_08990B78;
    case 145u: goto L_08990B94;
    case 146u: goto L_08990B9C;
    case 147u: goto L_08990BAC;
    case 148u: goto L_08990BBC;
    case 149u: goto L_08990BD8;
    case 150u: goto L_08990BEC;
    case 151u: goto L_08990BF0;
    case 152u: goto L_08990C04;
    case 153u: goto L_08990C24;
    case 154u: goto L_08990C3C;
    case 155u: goto L_08990C48;
    case 156u: goto L_08990C58;
    case 157u: goto L_08990C60;
    case 158u: goto L_08990C70;
    case 159u: goto L_08990C8C;
    case 160u: goto L_08990C94;
    case 161u: goto L_08990CA8;
    case 162u: goto L_08990CC4;
    case 163u: goto L_08990CD0;
    case 164u: goto L_08990CE8;
    case 165u: goto L_08990CF4;
    case 166u: goto L_08990D0C;
    case 167u: goto L_08990D18;
    case 168u: goto L_08990D30;
    case 169u: goto L_08990D3C;
    case 170u: goto L_08990D58;
    case 171u: goto L_08990D60;
    case 172u: goto L_08990D78;
    case 173u: goto L_08990D88;
    case 174u: goto L_08990D8C;
    case 175u: goto L_08990DD0;
    case 176u: goto L_08990DE0;
    case 177u: goto L_08990DF0;
    case 178u: goto L_08990DF8;
    case 179u: goto L_08990E04;
    case 180u: goto L_08990E08;
    case 181u: goto L_08990E1C;
    case 182u: goto L_08990E20;
    case 183u: goto L_08990E68;
    case 184u: goto L_08990E88;
    case 185u: goto L_08990E90;
    case 186u: goto L_08990E98;
    case 187u: goto L_08990EA0;
    case 188u: goto L_08990EA8;
    case 189u: goto L_08990EB0;
    case 190u: goto L_08990EB8;
    case 191u: goto L_08990ED4;
    case 192u: goto L_08990EDC;
    case 193u: goto L_08990EEC;
    case 194u: goto L_08990EFC;
    case 195u: goto L_08990F0C;
    case 196u: goto L_08990F20;
    case 197u: goto L_08990F28;
    case 198u: goto L_08990F3C;
    case 199u: goto L_08990F44;
    case 200u: goto L_08990F58;
    case 201u: goto L_08990F60;
    case 202u: goto L_08990F78;
    case 203u: goto L_08990F90;
    case 204u: goto L_08990FA8;
    case 205u: goto L_08990FC0;
    case 206u: goto L_08990FD8;
    case 207u: goto L_08990FF0;
    case 208u: goto L_08991008;
    case 209u: goto L_08991020;
    case 210u: goto L_08991038;
    case 211u: goto L_08991050;
    case 212u: goto L_08991068;
    case 213u: goto L_08991080;
    case 214u: goto L_08991098;
    case 215u: goto L_089910B0;
    case 216u: goto L_089910C8;
    case 217u: goto L_089910E0;
    case 218u: goto L_089910F8;
    case 219u: goto L_08991110;
    case 220u: goto L_08991128;
    case 221u: goto L_08991140;
    case 222u: goto L_08991148;
    case 223u: goto L_08991150;
    case 224u: goto L_08991158;
    case 225u: goto L_08991160;
    case 226u: goto L_08991168;
    case 227u: goto L_08991170;
    case 228u: goto L_08991178;
    case 229u: goto L_08991180;
    case 230u: goto L_08991188;
    case 231u: goto L_08991190;
    case 232u: goto L_08991198;
    case 233u: goto L_089911A0;
    case 234u: goto L_089911A8;
    case 235u: goto L_089911B0;
    case 236u: goto L_089911B8;
    case 237u: goto L_089911C0;
    case 238u: goto L_089911C8;
    case 239u: goto L_089911D0;
    case 240u: goto L_089911D8;
    case 241u: goto L_089911E0;
    case 242u: goto L_089911E4;
    case 243u: goto L_089911EC;
    case 244u: goto L_089912B0;
    case 245u: goto L_089912B8;
    case 246u: goto L_089912CC;
    case 247u: goto L_089912D4;
    case 248u: goto L_089912E8;
    case 249u: goto L_089912EC;
    case 250u: goto L_089912F8;
    case 251u: goto L_08991330;
    case 252u: goto L_08991344;
    case 253u: goto L_0899136C;
    case 254u: goto L_08991374;
    case 255u: goto L_08991390;
    case 256u: goto L_08991398;
    case 257u: goto L_089913A4;
    case 258u: goto L_089913B8;
    case 259u: goto L_089913C0;
    case 260u: goto L_089913D0;
    case 261u: goto L_089913D8;
    case 262u: goto L_089913E8;
    case 263u: goto L_08991400;
    case 264u: goto L_08991418;
    case 265u: goto L_08991420;
    case 266u: goto L_08991440;
    case 267u: goto L_08991448;
    case 268u: goto L_08991464;
    case 269u: goto L_0899146C;
    case 270u: goto L_08991480;
    case 271u: goto L_08991484;
    case 272u: goto L_0899148C;
    case 273u: goto L_089914A8;
    case 274u: goto L_089914B0;
    case 275u: goto L_089914C4;
    case 276u: goto L_089914C8;
    case 277u: goto L_089914D0;
    case 278u: goto L_089914EC;
    case 279u: goto L_089914F4;
    case 280u: goto L_08991508;
    case 281u: goto L_0899150C;
    case 282u: goto L_08991514;
    case 283u: goto L_08991530;
    case 284u: goto L_08991538;
    case 285u: goto L_0899154C;
    case 286u: goto L_08991550;
    case 287u: goto L_08991558;
    case 288u: goto L_08991574;
    case 289u: goto L_0899157C;
    case 290u: goto L_08991590;
    case 291u: goto L_08991594;
    case 292u: goto L_0899159C;
    case 293u: goto L_089915B8;
    case 294u: goto L_089915C0;
    case 295u: goto L_089915D4;
    case 296u: goto L_089915D8;
    case 297u: goto L_089915E0;
    case 298u: goto L_089915F4;
    case 299u: goto L_089915FC;
    case 300u: goto L_08991614;
    case 301u: goto L_08991618;
    case 302u: goto L_08991620;
    case 303u: goto L_08991634;
    case 304u: goto L_0899163C;
    case 305u: goto L_08991654;
    case 306u: goto L_08991658;
    case 307u: goto L_08991660;
    case 308u: goto L_0899167C;
    case 309u: goto L_08991684;
    case 310u: goto L_08991698;
    case 311u: goto L_0899169C;
    case 312u: goto L_089916A4;
    case 313u: goto L_089916C0;
    case 314u: goto L_089916C8;
    case 315u: goto L_089916DC;
    case 316u: goto L_089916E0;
    case 317u: goto L_089916E8;
    case 318u: goto L_08991710;
    case 319u: goto L_08991720;
    case 320u: goto L_08991734;
    case 321u: goto L_08991738;
    case 322u: goto L_0899174C;
    case 323u: goto L_08991764;
    case 324u: goto L_0899177C;
    case 325u: goto L_08991794;
    case 326u: goto L_089917A8;
    case 327u: goto L_089917B0;
    case 328u: goto L_089917C0;
    case 329u: goto L_089917C8;
    case 330u: goto L_089917E0;
    case 331u: goto L_089917F4;
    case 332u: goto L_089917FC;
    case 333u: goto L_0899180C;
    case 334u: goto L_08991814;
    case 335u: goto L_08991824;
    case 336u: goto L_0899183C;
    case 337u: goto L_08991844;
    case 338u: goto L_0899184C;
    case 339u: goto L_0899185C;
    case 340u: goto L_08991874;
    case 341u: goto L_08991880;
    case 342u: goto L_08991888;
    case 343u: goto L_08991894;
    case 344u: goto L_089918A4;
    case 345u: goto L_089918AC;
    case 346u: goto L_089918B8;
    case 347u: goto L_089918C8;
    case 348u: goto L_089918D0;
    case 349u: goto L_089918D4;
    case 350u: goto L_089918DC;
    case 351u: goto L_08991914;
    case 352u: goto L_0899191C;
    case 353u: goto L_08991938;
    case 354u: goto L_08991940;
    case 355u: goto L_08991948;
    case 356u: goto L_08991954;
    case 357u: goto L_08991960;
    case 358u: goto L_08991968;
    case 359u: goto L_0899196C;
    case 360u: goto L_08991974;
    case 361u: goto L_0899197C;
    case 362u: goto L_08991988;
    case 363u: goto L_08991990;
    case 364u: goto L_08991998;
    case 365u: goto L_089919AC;
    case 366u: goto L_089919BC;
    case 367u: goto L_089919C8;
    case 368u: goto L_089919D8;
    case 369u: goto L_089919E4;
    case 370u: goto L_089919F0;
    case 371u: goto L_089919FC;
    case 372u: goto L_08991A08;
    case 373u: goto L_08991A10;
    case 374u: goto L_08991A14;
    case 375u: goto L_08991A1C;
    case 376u: goto L_08991A24;
    case 377u: goto L_08991A30;
    case 378u: goto L_08991A38;
    case 379u: goto L_08991A40;
    case 380u: goto L_08991A4C;
    case 381u: goto L_08991A58;
    case 382u: goto L_08991A64;
    case 383u: goto L_08991A6C;
    case 384u: goto L_08991A70;
    case 385u: goto L_08991A78;
    case 386u: goto L_08991A80;
    case 387u: goto L_08991A8C;
    case 388u: goto L_08991A94;
    case 389u: goto L_08991AC0;
    case 390u: goto L_08991B4C;
    case 391u: goto L_08991B60;
    case 392u: goto L_08991C40;
    case 393u: goto L_08991C54;
    case 394u: goto L_08991C58;
    case 395u: goto L_08991C6C;
    case 396u: goto L_08991C70;
    case 397u: goto L_08991C84;
    case 398u: goto L_08991C88;
    case 399u: goto L_08991C9C;
    case 400u: goto L_08991CA0;
    case 401u: goto L_08991CB4;
    case 402u: goto L_08991CB8;
    case 403u: goto L_08991CCC;
    case 404u: goto L_08991CD0;
    case 405u: goto L_08991CE4;
    case 406u: goto L_08991CE8;
    case 407u: goto L_08991CFC;
    case 408u: goto L_08991D04;
    case 409u: goto L_08991D18;
    case 410u: goto L_08991D20;
    case 411u: goto L_08991D34;
    case 412u: goto L_08991D38;
    case 413u: goto L_08991D4C;
    case 414u: goto L_08991D50;
    case 415u: goto L_08991D64;
    case 416u: goto L_08991D68;
    case 417u: goto L_08991D80;
    case 418u: goto L_08991D84;
    case 419u: goto L_08991D98;
    case 420u: goto L_08991DD4;
    case 421u: goto L_08991DEC;
    case 422u: goto L_08991E04;
    case 423u: goto L_08991E94;
    case 424u: goto L_08991EA8;
    case 425u: goto L_08991EB4;
    case 426u: goto L_08991EC0;
    case 427u: goto L_08991ECC;
    case 428u: goto L_08991ED4;
    case 429u: goto L_08991EE4;
    case 430u: goto L_08991EEC;
    case 431u: goto L_08991EFC;
    case 432u: goto L_08991F04;
    case 433u: goto L_08991F10;
    case 434u: goto L_08991F1C;
    case 435u: goto L_08991F24;
    case 436u: goto L_08991F34;
    case 437u: goto L_08991F3C;
    case 438u: goto L_08991F4C;
    case 439u: goto L_08991F54;
    case 440u: goto L_08991F64;
    case 441u: goto L_08991F6C;
    case 442u: goto L_08991F78;
    case 443u: goto L_08991F84;
    case 444u: goto L_08991F8C;
    case 445u: goto L_08991F9C;
    case 446u: goto L_08991FA4;
    case 447u: goto L_08991FB4;
    case 448u: goto L_08991FBC;
    case 449u: goto L_08991FC8;
    case 450u: goto L_08991FD4;
    case 451u: goto L_08991FDC;
    case 452u: goto L_08991FEC;
    case 453u: goto L_08991FF4;
    case 454u: goto L_08992004;
    case 455u: goto L_0899200C;
    case 456u: goto L_08992018;
    case 457u: goto L_08992024;
    case 458u: goto L_0899202C;
    case 459u: goto L_0899203C;
    case 460u: goto L_08992044;
    case 461u: goto L_08992054;
    case 462u: goto L_0899205C;
    case 463u: goto L_08992068;
    case 464u: goto L_08992074;
    case 465u: goto L_0899207C;
    case 466u: goto L_0899208C;
    case 467u: goto L_08992094;
    case 468u: goto L_089920A4;
    case 469u: goto L_089920AC;
    case 470u: goto L_089920B8;
    case 471u: goto L_089920C4;
    case 472u: goto L_089920CC;
    case 473u: goto L_089920DC;
    case 474u: goto L_089920E4;
    case 475u: goto L_089920F4;
    case 476u: goto L_089920FC;
    case 477u: goto L_08992108;
    case 478u: goto L_08992114;
    case 479u: goto L_0899211C;
    case 480u: goto L_0899212C;
    case 481u: goto L_08992134;
    case 482u: goto L_08992144;
    case 483u: goto L_0899214C;
    case 484u: goto L_08992158;
    case 485u: goto L_08992164;
    case 486u: goto L_0899216C;
    case 487u: goto L_0899217C;
    case 488u: goto L_08992184;
    case 489u: goto L_08992194;
    case 490u: goto L_0899219C;
    case 491u: goto L_089921A8;
    case 492u: goto L_089921B4;
    case 493u: goto L_089921BC;
    case 494u: goto L_089921CC;
    case 495u: goto L_089921D4;
    case 496u: goto L_089921E4;
    case 497u: goto L_089921EC;
    case 498u: goto L_089921F8;
    case 499u: goto L_08992204;
    case 500u: goto L_0899220C;
    case 501u: goto L_0899221C;
    case 502u: goto L_08992224;
    case 503u: goto L_08992234;
    case 504u: goto L_0899223C;
    case 505u: goto L_08992248;
    case 506u: goto L_08992254;
    case 507u: goto L_0899225C;
    case 508u: goto L_0899226C;
    case 509u: goto L_08992274;
    case 510u: goto L_08992284;
    case 511u: goto L_0899228C;
    case 512u: goto L_08992298;
    case 513u: goto L_089922A4;
    case 514u: goto L_089922AC;
    case 515u: goto L_089922BC;
    case 516u: goto L_089922C4;
    case 517u: goto L_089922D4;
    case 518u: goto L_089922DC;
    case 519u: goto L_089922E8;
    case 520u: goto L_089922F4;
    case 521u: goto L_089922FC;
    case 522u: goto L_0899230C;
    case 523u: goto L_08992314;
    case 524u: goto L_08992324;
    case 525u: goto L_0899232C;
    case 526u: goto L_08992338;
    case 527u: goto L_08992344;
    case 528u: goto L_08992354;
    case 529u: goto L_0899235C;
    case 530u: goto L_0899236C;
    case 531u: goto L_08992374;
    case 532u: goto L_08992380;
    case 533u: goto L_0899238C;
    case 534u: goto L_08992394;
    case 535u: goto L_089923A4;
    case 536u: goto L_089923AC;
    case 537u: goto L_089923BC;
    case 538u: goto L_089923C4;
    case 539u: goto L_089923D0;
    case 540u: goto L_089923DC;
    case 541u: goto L_089923E4;
    case 542u: goto L_089923F4;
    case 543u: goto L_089923FC;
    case 544u: goto L_0899240C;
    case 545u: goto L_08992414;
    case 546u: goto L_08992420;
    case 547u: goto L_0899242C;
    case 548u: goto L_08992434;
    case 549u: goto L_08992444;
    case 550u: goto L_0899244C;
    case 551u: goto L_0899245C;
    case 552u: goto L_08992464;
    case 553u: goto L_08992470;
    case 554u: goto L_0899247C;
    case 555u: goto L_08992484;
    case 556u: goto L_08992494;
    case 557u: goto L_0899249C;
    case 558u: goto L_089924AC;
    case 559u: goto L_089924B4;
    case 560u: goto L_089924C0;
    case 561u: goto L_089924CC;
    case 562u: goto L_089924D4;
    case 563u: goto L_089924E4;
    case 564u: goto L_089924EC;
    case 565u: goto L_089924FC;
    case 566u: goto L_08992504;
    case 567u: goto L_08992510;
    case 568u: goto L_0899251C;
    case 569u: goto L_08992524;
    case 570u: goto L_08992534;
    case 571u: goto L_0899253C;
    case 572u: goto L_0899254C;
    case 573u: goto L_08992554;
    case 574u: goto L_08992560;
    case 575u: goto L_0899256C;
    case 576u: goto L_08992574;
    case 577u: goto L_08992584;
    case 578u: goto L_0899258C;
    case 579u: goto L_0899259C;
    case 580u: goto L_089925A4;
    case 581u: goto L_089925B0;
    case 582u: goto L_089925C0;
    case 583u: goto L_089925C8;
    case 584u: goto L_089925D8;
    case 585u: goto L_089925E0;
    case 586u: goto L_089925F0;
    case 587u: goto L_089925F8;
    case 588u: goto L_08992608;
    case 589u: goto L_08992618;
    case 590u: goto L_08992620;
    case 591u: goto L_08992630;
    case 592u: goto L_08992638;
    case 593u: goto L_08992648;
    case 594u: goto L_08992650;
    case 595u: goto L_08992664;
    case 596u: goto L_08992678;
    case 597u: goto L_08992680;
    case 598u: goto L_08992690;
    case 599u: goto L_08992698;
    case 600u: goto L_089926A8;
    case 601u: goto L_089926B0;
    case 602u: goto L_089926C4;
    case 603u: goto L_089926D8;
    case 604u: goto L_089926E0;
    case 605u: goto L_089926F0;
    case 606u: goto L_089926F8;
    case 607u: goto L_08992708;
    case 608u: goto L_08992710;
    case 609u: goto L_08992724;
    case 610u: goto L_08992738;
    case 611u: goto L_08992740;
    case 612u: goto L_08992750;
    case 613u: goto L_08992758;
    case 614u: goto L_08992768;
    case 615u: goto L_08992770;
    case 616u: goto L_08992784;
    case 617u: goto L_08992794;
    case 618u: goto L_089927A4;
    case 619u: goto L_089927AC;
    case 620u: goto L_089927BC;
    case 621u: goto L_089927C4;
    case 622u: goto L_089927D8;
    case 623u: goto L_08992814;
    case 624u: goto L_0899281C;
    case 625u: goto L_0899282C;
    case 626u: goto L_08992834;
    case 627u: goto L_08992844;
    case 628u: goto L_0899284C;
    case 629u: goto L_0899285C;
    case 630u: goto L_08992864;
    case 631u: goto L_08992874;
    case 632u: goto L_089928A4;
    case 633u: goto L_089928AC;
    case 634u: goto L_089928BC;
    case 635u: goto L_089929A4;
    case 636u: goto L_089929B8;
    case 637u: goto L_089929CC;
    case 638u: goto L_089929E0;
    case 639u: goto L_089929F4;
    case 640u: goto L_08992A08;
    case 641u: goto L_08992A20;
    case 642u: goto L_08992A34;
    case 643u: goto L_08992A48;
    case 644u: goto L_08992A5C;
    case 645u: goto L_08992A70;
    case 646u: goto L_08992A84;
    case 647u: goto L_08992A98;
    case 648u: goto L_08992AAC;
    case 649u: goto L_08992AC0;
    case 650u: goto L_08992AD4;
    case 651u: goto L_08992AE8;
    case 652u: goto L_08992AFC;
    case 653u: goto L_08992B10;
    case 654u: goto L_08992B24;
    case 655u: goto L_08992B38;
    case 656u: goto L_08992B4C;
    case 657u: goto L_08992B60;
    case 658u: goto L_08992B74;
    case 659u: goto L_08992B88;
    case 660u: goto L_08992B9C;
    case 661u: goto L_08992BB0;
    case 662u: goto L_08992BC4;
    case 663u: goto L_08992BD8;
    case 664u: goto L_08992BEC;
    case 665u: goto L_08992C00;
    case 666u: goto L_08992C14;
    case 667u: goto L_08992C28;
    case 668u: goto L_08992C3C;
    case 669u: goto L_08992C50;
    case 670u: goto L_08992C64;
    case 671u: goto L_08992C78;
    case 672u: goto L_08992C8C;
    case 673u: goto L_08992CA0;
    case 674u: goto L_08992CB4;
    case 675u: goto L_08992CC8;
    case 676u: goto L_08992CDC;
    case 677u: goto L_08992CF0;
    case 678u: goto L_08992D04;
    case 679u: goto L_08992D18;
    case 680u: goto L_08992D2C;
    case 681u: goto L_08992D40;
    case 682u: goto L_08992D54;
    case 683u: goto L_08992D68;
    case 684u: goto L_08992D7C;
    case 685u: goto L_08992D90;
    case 686u: goto L_08992DA4;
    case 687u: goto L_08992DB8;
    case 688u: goto L_08992DCC;
    case 689u: goto L_08992DE0;
    case 690u: goto L_08992DF4;
    case 691u: goto L_08992E08;
    case 692u: goto L_08992E1C;
    case 693u: goto L_08992E30;
    case 694u: goto L_08992E44;
    case 695u: goto L_08992E58;
    case 696u: goto L_08992E6C;
    case 697u: goto L_08992E80;
    case 698u: goto L_08992E94;
    case 699u: goto L_08992EA8;
    case 700u: goto L_08992EBC;
    case 701u: goto L_08992ED0;
    case 702u: goto L_08992EE4;
    case 703u: goto L_08992EF8;
    case 704u: goto L_08992F0C;
    case 705u: goto L_08992F20;
    case 706u: goto L_08992F34;
    case 707u: goto L_08992F48;
    case 708u: goto L_08992F60;
    case 709u: goto L_08992F78;
    case 710u: goto L_08992F90;
    case 711u: goto L_08992FA8;
    case 712u: goto L_08992FC0;
    case 713u: goto L_08992FD8;
    case 714u: goto L_08992FF0;
    case 715u: goto L_08993004;
    case 716u: goto L_08993018;
    case 717u: goto L_08993030;
    case 718u: goto L_08993048;
    case 719u: goto L_08993060;
    case 720u: goto L_08993074;
    case 721u: goto L_08993088;
    case 722u: goto L_0899309C;
    case 723u: goto L_089930B0;
    case 724u: goto L_089930C4;
    case 725u: goto L_089930D8;
    case 726u: goto L_089930EC;
    case 727u: goto L_08993100;
    case 728u: goto L_08993114;
    case 729u: goto L_08993128;
    case 730u: goto L_0899313C;
    case 731u: goto L_08993150;
    case 732u: goto L_08993164;
    case 733u: goto L_08993178;
    case 734u: goto L_0899318C;
    case 735u: goto L_089931A0;
    case 736u: goto L_089931B4;
    case 737u: goto L_089931C8;
    case 738u: goto L_089931DC;
    case 739u: goto L_089931F0;
    case 740u: goto L_08993204;
    case 741u: goto L_08993218;
    case 742u: goto L_0899322C;
    case 743u: goto L_08993240;
    case 744u: goto L_08993254;
    case 745u: goto L_08993268;
    case 746u: goto L_0899327C;
    case 747u: goto L_08993290;
    case 748u: goto L_089932A4;
    case 749u: goto L_089932B8;
    case 750u: goto L_089932C0;
    case 751u: goto L_089932CC;
    case 752u: goto L_089932DC;
    case 753u: goto L_089932F0;
    case 754u: goto L_0899330C;
    case 755u: goto L_0899333C;
    case 756u: goto L_08993350;
    case 757u: goto L_08993364;
    case 758u: goto L_08993378;
    case 759u: goto L_0899338C;
    case 760u: goto L_089933A0;
    case 761u: goto L_089933B8;
    case 762u: goto L_089933CC;
    case 763u: goto L_089933E0;
    case 764u: goto L_089933F4;
    case 765u: goto L_08993408;
    case 766u: goto L_0899341C;
    case 767u: goto L_08993430;
    case 768u: goto L_08993444;
    case 769u: goto L_08993458;
    case 770u: goto L_0899346C;
    case 771u: goto L_08993480;
    case 772u: goto L_08993494;
    case 773u: goto L_089934A8;
    case 774u: goto L_089934BC;
    case 775u: goto L_089934D0;
    case 776u: goto L_089934E4;
    case 777u: goto L_089934F8;
    case 778u: goto L_0899350C;
    case 779u: goto L_08993520;
    case 780u: goto L_08993534;
    case 781u: goto L_08993548;
    case 782u: goto L_0899355C;
    case 783u: goto L_08993570;
    case 784u: goto L_08993584;
    case 785u: goto L_08993598;
    case 786u: goto L_089935AC;
    case 787u: goto L_089935C0;
    case 788u: goto L_089935D4;
    case 789u: goto L_089935E8;
    case 790u: goto L_089935FC;
    case 791u: goto L_08993610;
    case 792u: goto L_08993624;
    case 793u: goto L_08993638;
    case 794u: goto L_0899364C;
    case 795u: goto L_08993660;
    case 796u: goto L_08993674;
    case 797u: goto L_08993688;
    case 798u: goto L_0899369C;
    case 799u: goto L_089936B0;
    case 800u: goto L_089936C4;
    case 801u: goto L_089936D8;
    case 802u: goto L_089936EC;
    case 803u: goto L_08993700;
    case 804u: goto L_08993714;
    case 805u: goto L_08993728;
    case 806u: goto L_0899373C;
    case 807u: goto L_08993750;
    case 808u: goto L_08993764;
    case 809u: goto L_08993778;
    case 810u: goto L_0899378C;
    case 811u: goto L_089937A0;
    case 812u: goto L_089937B4;
    case 813u: goto L_089937C8;
    case 814u: goto L_089937DC;
    case 815u: goto L_089937F0;
    case 816u: goto L_08993804;
    case 817u: goto L_08993818;
    case 818u: goto L_0899382C;
    case 819u: goto L_08993840;
    case 820u: goto L_08993854;
    case 821u: goto L_08993868;
    case 822u: goto L_0899387C;
    case 823u: goto L_08993890;
    case 824u: goto L_089938A4;
    case 825u: goto L_089938B8;
    case 826u: goto L_089938CC;
    case 827u: goto L_089938E0;
    case 828u: goto L_089938F8;
    case 829u: goto L_08993910;
    case 830u: goto L_08993928;
    case 831u: goto L_08993940;
    case 832u: goto L_08993958;
    case 833u: goto L_08993970;
    case 834u: goto L_08993988;
    case 835u: goto L_0899399C;
    case 836u: goto L_089939B0;
    case 837u: goto L_089939C8;
    case 838u: goto L_089939E0;
    case 839u: goto L_089939F8;
    case 840u: goto L_08993A0C;
    case 841u: goto L_08993A20;
    case 842u: goto L_08993A34;
    case 843u: goto L_08993A48;
    case 844u: goto L_08993A5C;
    case 845u: goto L_08993A70;
    case 846u: goto L_08993A84;
    case 847u: goto L_08993A98;
    case 848u: goto L_08993AAC;
    case 849u: goto L_08993AC0;
    case 850u: goto L_08993AD4;
    case 851u: goto L_08993AE8;
    case 852u: goto L_08993AFC;
    case 853u: goto L_08993B10;
    case 854u: goto L_08993B24;
    case 855u: goto L_08993B38;
    case 856u: goto L_08993B4C;
    case 857u: goto L_08993B60;
    case 858u: goto L_08993B74;
    case 859u: goto L_08993B88;
    case 860u: goto L_08993B9C;
    case 861u: goto L_08993BB0;
    case 862u: goto L_08993BC4;
    case 863u: goto L_08993BD8;
    case 864u: goto L_08993BEC;
    case 865u: goto L_08993C00;
    case 866u: goto L_08993C14;
    case 867u: goto L_08993C28;
    case 868u: goto L_08993C3C;
    case 869u: goto L_08993C50;
    case 870u: goto L_08993C60;
    case 871u: goto L_08993C70;
    case 872u: goto L_08993C84;
    case 873u: goto L_08993C9C;
    case 874u: goto L_08993CC4;
    case 875u: goto L_08993CE8;
    case 876u: goto L_08993CF0;
    case 877u: goto L_08993CF8;
    case 878u: goto L_08993D20;
    case 879u: goto L_08993D28;
    case 880u: goto L_08993D30;
    case 881u: goto L_08993D38;
    case 882u: goto L_08993D58;
    case 883u: goto L_08993D60;
    case 884u: goto L_08993D68;
    case 885u: goto L_08993DA8;
    case 886u: goto L_08993DB0;
    case 887u: goto L_08993DD4;
    case 888u: goto L_08993DDC;
    case 889u: goto L_08993E00;
    case 890u: goto L_08993E08;
    case 891u: goto L_08993E4C;
    case 892u: goto L_08993E58;
    case 893u: goto L_08993E60;
    case 894u: goto L_08993E84;
    case 895u: goto L_08993E8C;
    case 896u: goto L_08993EB0;
    case 897u: goto L_08993EB8;
    case 898u: goto L_08993EC4;
    case 899u: goto L_08993ED0;
    case 900u: goto L_08993ED8;
    case 901u: goto L_08993EFC;
    case 902u: goto L_08993F04;
    case 903u: goto L_08993F0C;
    case 904u: goto L_08993F18;
    case 905u: goto L_08993F20;
    case 906u: goto L_08993F38;
    case 907u: goto L_08993F40;
    case 908u: goto L_08993F48;
    case 909u: goto L_08993F58;
    case 910u: goto L_08993F64;
    case 911u: goto L_08993F84;
    case 912u: goto L_08993F8C;
    case 913u: goto L_08993F90;
    case 914u: goto L_08993F9C;
    case 915u: goto L_08993FA4;
    case 916u: goto L_08993FB4;
    case 917u: goto L_08993FC0;
    case 918u: goto L_08993FE0;
    case 919u: goto L_08993FE8;
    case 920u: goto L_08993FEC;
    case 921u: goto L_08993FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08990000:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990010:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(80)));
    ctx.gpr[7] = (ctx.gpr[7] << 5u);
    ctx.gpr[8] = (0u - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[8] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08990068;
      }
      goto L_08990054;
    }
L_08990054:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1972)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(30664), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08990070;
      }
      goto L_08990068;
    }
L_08990068:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(30664), ctx.gpr[6]);
    goto L_08990070;
L_08990070:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x0899007Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x0899007Cu) goto L_0899007C;
    return;
L_0899007C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899008C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x089900B8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x089900B8u) goto L_089900B8;
    return;
L_089900B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089900F8;
      }
      goto L_089900E8;
    }
L_089900E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1972), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089900F8;
L_089900F8:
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
L_08990110:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0899015Cu);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x0899015Cu) goto L_0899015C;
    return;
L_0899015C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899016C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (2236u << 16u);
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[17];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089901D4u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x089901D4u) goto L_089901D4;
    return;
L_089901D4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089901E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0899020Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0899020Cu) goto L_0899020C;
    return;
L_0899020C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32272));
      if (branch_taken) {
          goto L_0899022C;
      }
      goto L_0899021C;
    }
L_0899021C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08990228u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08990228u) goto L_08990228;
    return;
L_08990228:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1984), ctx.gpr[2]);
    goto L_0899022C;
L_0899022C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08990248;
      }
      goto L_08990238;
    }
L_08990238:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08990244u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08990244u) goto L_08990244;
    return;
L_08990244:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1984), ctx.gpr[2]);
    goto L_08990248;
L_08990248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990260;
      }
      goto L_08990254;
    }
L_08990254:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2054), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08990270;
      }
      goto L_08990260;
    }
L_08990260:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1984), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2054), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08990270u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 173u, 0x08A1CFD8u>(ctx, &aot_mem) && ctx.pc == 0x08990270u) goto L_08990270;
    return;
L_08990270:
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
L_08990288:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(80)));
    ctx.gpr[7] = (ctx.gpr[7] << 5u);
    ctx.gpr[8] = (0u - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[8] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_089902E0;
      }
      goto L_089902CC;
    }
L_089902CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1944)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(30664), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089902E8;
      }
      goto L_089902E0;
    }
L_089902E0:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(30664), ctx.gpr[6]);
    goto L_089902E8;
L_089902E8:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089902F4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x089902F4u) goto L_089902F4;
    return;
L_089902F4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990304:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990324u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08990324u) goto L_08990324;
    return;
L_08990324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990350:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    ctx.gpr[5] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089904AC;
      }
      goto L_0899038C;
    }
L_0899038C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_089903A4;
      }
      goto L_08990394;
    }
L_08990394:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_089903AC;
      }
      goto L_089903A4;
    }
L_089903A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_089903D0;
      }
      goto L_089903AC;
    }
L_089903AC:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_089903BC;
      }
      goto L_089903B4;
    }
L_089903B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_089903D0;
      }
      goto L_089903BC;
    }
L_089903BC:
    ctx.gpr[6] = (0u + ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_089903D0;
L_089903D0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(476)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08990418;
      }
      goto L_089903E0;
    }
L_089903E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089903ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089903ECu) goto L_089903EC;
    return;
L_089903EC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990410;
      }
      goto L_089903F4;
    }
L_089903F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08990410u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08990410u) goto L_08990410;
    return;
L_08990410:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089904AC;
      }
      goto L_08990418;
    }
L_08990418:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08990424u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0031_entry, 31u, 71u, 0x0888081Cu>(ctx, &aot_mem) && ctx.pc == 0x08990424u) goto L_08990424;
    return;
L_08990424:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089904AC;
      }
      goto L_0899042C;
    }
L_0899042C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08990438u);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x08990438u) goto L_08990438;
    return;
L_08990438:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990458;
      }
      goto L_08990444;
    }
L_08990444:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08990454u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x08990454u) goto L_08990454;
    return;
L_08990454:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08990458;
L_08990458:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08990464u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08990464u) goto L_08990464;
    return;
L_08990464:
    ctx.gpr[31] = (0x0899046Cu);
    // nop
    goto L_089906AC;
L_0899046C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899047Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899047Cu) goto L_0899047C;
    return;
L_0899047C:
    ctx.gpr[31] = (0x08990484u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08990484u) goto L_08990484;
    return;
L_08990484:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(80), 0u);
      if (branch_taken) {
          goto L_089904A8;
      }
      goto L_0899048C;
    }
L_0899048C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089904A8u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089904A8u) goto L_089904A8;
    return;
L_089904A8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(68), 0u);
    goto L_089904AC;
L_089904AC:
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
L_089904C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089904E4u);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089904E4u) goto L_089904E4;
    return;
L_089904E4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15944));
      if (branch_taken) {
          goto L_08990500;
      }
      goto L_089904F0;
    }
L_089904F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089904FCu);
    ctx.gpr[5] = (0u | 70u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 233u, 0x08B6D308u>(ctx, &aot_mem) && ctx.pc == 0x089904FCu) goto L_089904FC;
    return;
L_089904FC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08990500;
L_08990500:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08990510u);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08990510u) goto L_08990510;
    return;
L_08990510:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15936));
      if (branch_taken) {
          goto L_0899052C;
      }
      goto L_0899051C;
    }
L_0899051C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08990528u);
    ctx.gpr[5] = (0u | 40u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 239u, 0x08B6D3B0u>(ctx, &aot_mem) && ctx.pc == 0x08990528u) goto L_08990528;
    return;
L_08990528:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0899052C;
L_0899052C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0899053Cu);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0899053Cu) goto L_0899053C;
    return;
L_0899053C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15924));
      if (branch_taken) {
          goto L_08990558;
      }
      goto L_08990548;
    }
L_08990548:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08990554u);
    ctx.gpr[5] = (0u | 475u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 245u, 0x08B6D458u>(ctx, &aot_mem) && ctx.pc == 0x08990554u) goto L_08990554;
    return;
L_08990554:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08990558;
L_08990558:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08990568u);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08990568u) goto L_08990568;
    return;
L_08990568:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15916));
      if (branch_taken) {
          goto L_08990584;
      }
      goto L_08990574;
    }
L_08990574:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08990580u);
    ctx.gpr[5] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 251u, 0x08B6D500u>(ctx, &aot_mem) && ctx.pc == 0x08990580u) goto L_08990580;
    return;
L_08990580:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08990584;
L_08990584:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15956), ctx.gpr[16]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08990594u);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08990594u) goto L_08990594;
    return;
L_08990594:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15908));
      if (branch_taken) {
          goto L_089905B0;
      }
      goto L_089905A0;
    }
L_089905A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089905ACu);
    ctx.gpr[5] = (0u | 192u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 257u, 0x08B6D5ACu>(ctx, &aot_mem) && ctx.pc == 0x089905ACu) goto L_089905AC;
    return;
L_089905AC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089905B0;
L_089905B0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-15948), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089905C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089905D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 680u, 0x08B6B844u>(ctx, &aot_mem) && ctx.pc == 0x089905D8u) goto L_089905D8;
    return;
L_089905D8:
    ctx.gpr[31] = (0x089905E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 686u, 0x08B6B894u>(ctx, &aot_mem) && ctx.pc == 0x089905E0u) goto L_089905E0;
    return;
L_089905E0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089905EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990600u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08990600u) goto L_08990600;
    return;
L_08990600:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899060C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990620u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08990620u) goto L_08990620;
    return;
L_08990620:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899062C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990640u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08990640u) goto L_08990640;
    return;
L_08990640:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899064C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990660u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08990660u) goto L_08990660;
    return;
L_08990660:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899066C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990680u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 680u, 0x08B66DF0u>(ctx, &aot_mem) && ctx.pc == 0x08990680u) goto L_08990680;
    return;
L_08990680:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899068C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089906A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x089906A0u) goto L_089906A0;
    return;
L_089906A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089906AC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 544u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089906B4:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089906C8:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089906E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (14545u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] | 46871u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x08990728u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 164u, 0x08A197A4u>(ctx, &aot_mem) && ctx.pc == 0x08990728u) goto L_08990728;
    return;
L_08990728:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08990750u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 388u, 0x088B9CB0u>(ctx, &aot_mem) && ctx.pc == 0x08990750u) goto L_08990750;
    return;
L_08990750:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899079C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089907D4;
      }
      goto L_089907B8;
    }
L_089907B8:
    ctx.gpr[31] = (0x089907C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089907E8;
L_089907C0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089907D4;
      }
      goto L_089907CC;
    }
L_089907CC:
    ctx.gpr[31] = (0x089907D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089907D4u) goto L_089907D4;
    return;
L_089907D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089907E8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990814:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(54)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089908B4;
      }
      goto L_08990880;
    }
L_08990880:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089908AC;
      }
      goto L_08990890;
    }
L_08990890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089908ACu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x089908ACu) goto L_089908AC;
    return;
L_089908AC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(68), 0u);
      if (branch_taken) {
          goto L_0899098C;
      }
      goto L_089908B4;
    }
L_089908B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(54)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(54)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0899090C;
      }
      goto L_089908C4;
    }
L_089908C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(54)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089908F0;
      }
      goto L_089908D4;
    }
L_089908D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089908F0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x089908F0u) goto L_089908F0;
    return;
L_089908F0:
    ctx.gpr[7] = (2201u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(54)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08990908u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1736));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08990908u) goto L_08990908;
    return;
L_08990908:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(68), ctx.gpr[2]);
    goto L_0899090C;
L_0899090C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(54)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899098C;
      }
      goto L_08990920;
    }
L_08990920:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
    goto L_08990924;
L_08990924:
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(54)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(68)));
        goto L_08990924;
    }
    goto L_0899098C;
L_0899098C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089909B8;
      }
      goto L_08990998;
    }
L_08990998:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089909B0;
      }
      goto L_089909A8;
    }
L_089909A8:
    ctx.gpr[31] = (0x089909B0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x089909B0u) goto L_089909B0;
    return;
L_089909B0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), 0u);
      if (branch_taken) {
          goto L_08990A70;
      }
      goto L_089909B8;
    }
L_089909B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089909F0;
      }
      goto L_089909C8;
    }
L_089909C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089909E0;
      }
      goto L_089909D8;
    }
L_089909D8:
    ctx.gpr[31] = (0x089909E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x089909E0u) goto L_089909E0;
    return;
L_089909E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089909ECu);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x089909ECu) goto L_089909EC;
    return;
L_089909EC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    goto L_089909F0;
L_089909F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990A70;
      }
      goto L_08990A04;
    }
L_08990A04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    goto L_08990A08;
L_08990A08:
    ctx.gpr[4] = (ctx.gpr[19] << 5u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
        goto L_08990A08;
    }
    goto L_08990A70;
L_08990A70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(53)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08990AB0;
      }
      goto L_08990A7C;
    }
L_08990A7C:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990AA8;
      }
      goto L_08990A8C;
    }
L_08990A8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08990AA8u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08990AA8u) goto L_08990AA8;
    return;
L_08990AA8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(60), 0u);
      if (branch_taken) {
          goto L_08990B5C;
      }
      goto L_08990AB0;
    }
L_08990AB0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(53)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(53)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08990B04;
      }
      goto L_08990AC0;
    }
L_08990AC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(53)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08990AEC;
      }
      goto L_08990AD0;
    }
L_08990AD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08990AECu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08990AECu) goto L_08990AEC;
    return;
L_08990AEC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(53)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08990B00u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08990B00u) goto L_08990B00;
    return;
L_08990B00:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(60), ctx.gpr[2]);
    goto L_08990B04;
L_08990B04:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(53)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990B5C;
      }
      goto L_08990B18;
    }
L_08990B18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (ctx.gpr[19] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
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
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(53)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08990B18;
      }
      goto L_08990B5C;
    }
L_08990B5C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08990B9C;
      }
      goto L_08990B68;
    }
L_08990B68:
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990B94;
      }
      goto L_08990B78;
    }
L_08990B78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08990B94u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08990B94u) goto L_08990B94;
    return;
L_08990B94:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(64), 0u);
      if (branch_taken) {
          goto L_08990C3C;
      }
      goto L_08990B9C;
    }
L_08990B9C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08990BF0;
      }
      goto L_08990BAC;
    }
L_08990BAC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08990BD8;
      }
      goto L_08990BBC;
    }
L_08990BBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08990BD8u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08990BD8u) goto L_08990BD8;
    return;
L_08990BD8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[31] = (0x08990BECu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08990BECu) goto L_08990BEC;
    return;
L_08990BEC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    goto L_08990BF0;
L_08990BF0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990C3C;
      }
      goto L_08990C04;
    }
L_08990C04:
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[31] = (0x08990C24u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 390u, 0x088B9CECu>(ctx, &aot_mem) && ctx.pc == 0x08990C24u) goto L_08990C24;
    return;
L_08990C24:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08990C04;
      }
      goto L_08990C3C;
    }
L_08990C3C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(50)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08990C94;
      }
      goto L_08990C48;
    }
L_08990C48:
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990C60;
      }
      goto L_08990C58;
    }
L_08990C58:
    ctx.gpr[31] = (0x08990C60u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08990C60u) goto L_08990C60;
    return;
L_08990C60:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990C8C;
      }
      goto L_08990C70;
    }
L_08990C70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08990C8Cu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08990C8Cu) goto L_08990C8C;
    return;
L_08990C8C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), 0u);
      if (branch_taken) {
          goto L_08990E68;
      }
      goto L_08990C94;
    }
L_08990C94:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(50)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08990D30;
      }
      goto L_08990CA8;
    }
L_08990CA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990CD0;
      }
      goto L_08990CC4;
    }
L_08990CC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08990CD0;
L_08990CD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990CF4;
      }
      goto L_08990CE8;
    }
L_08990CE8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    goto L_08990CF4;
L_08990CF4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990D18;
      }
      goto L_08990D0C;
    }
L_08990D0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08990D18;
L_08990D18:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(50)));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08990CA8;
      }
      goto L_08990D30;
    }
L_08990D30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08990D58;
      }
      goto L_08990D3C;
    }
L_08990D3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08990D58u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08990D58u) goto L_08990D58;
    return;
L_08990D58:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08990DD0;
      }
      goto L_08990D60;
    }
L_08990D60:
    ctx.gpr[7] = (2201u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[31] = (0x08990D78u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08990D78u) goto L_08990D78;
    return;
L_08990D78:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08990DD0;
      }
      goto L_08990D88;
    }
L_08990D88:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
    goto L_08990D8C;
L_08990D8C:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08990D8C;
      }
      goto L_08990DD0;
    }
L_08990DD0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(50)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(50)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08990E08;
      }
      goto L_08990DE0;
    }
L_08990DE0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(50)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08990DF8;
      }
      goto L_08990DF0;
    }
L_08990DF0:
    ctx.gpr[31] = (0x08990DF8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08990DF8u) goto L_08990DF8;
    return;
L_08990DF8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(50)));
    ctx.gpr[31] = (0x08990E04u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08990E04u) goto L_08990E04;
    return;
L_08990E04:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    goto L_08990E08;
L_08990E08:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(50)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08990E68;
      }
      goto L_08990E1C;
    }
L_08990E1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    goto L_08990E20;
L_08990E20:
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(50)));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
        goto L_08990E20;
    }
    goto L_08990E68;
L_08990E68:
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
L_08990E88:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9328), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990E90:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990E98:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7924), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EA0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EA8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EB0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EB8:
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[28] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(9436));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08990ED4;
    }
    goto L_08990ED4;
L_08990ED4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(9436), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9380)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9380), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9384), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990EFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9388)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9388), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990F0C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9392)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08990F20;
    }
    goto L_08990F20;
L_08990F20:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9392), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990F28:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9396)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08990F3C;
    }
    goto L_08990F3C;
L_08990F3C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9396), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990F44:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9400)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08990F58;
    }
    goto L_08990F58;
L_08990F58:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9400), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08990F60:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911D8;
      }
      goto L_08990F78;
    }
L_08990F78:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911D0;
      }
      goto L_08990F90;
    }
L_08990F90:
    ctx.gpr[4] = (17046u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911C8;
      }
      goto L_08990FA8;
    }
L_08990FA8:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911C0;
      }
      goto L_08990FC0;
    }
L_08990FC0:
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911B8;
      }
      goto L_08990FD8;
    }
L_08990FD8:
    ctx.gpr[4] = (17224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911B0;
      }
      goto L_08990FF0;
    }
L_08990FF0:
    ctx.gpr[4] = (17274u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911A8;
      }
      goto L_08991008;
    }
L_08991008:
    ctx.gpr[4] = (17302u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911A0;
      }
      goto L_08991020;
    }
L_08991020:
    ctx.gpr[4] = (17327u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991198;
      }
      goto L_08991038;
    }
L_08991038:
    ctx.gpr[4] = (17352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991190;
      }
      goto L_08991050;
    }
L_08991050:
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991188;
      }
      goto L_08991068;
    }
L_08991068:
    ctx.gpr[4] = (17430u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991180;
      }
      goto L_08991080;
    }
L_08991080:
    ctx.gpr[4] = (17455u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991178;
      }
      goto L_08991098;
    }
L_08991098:
    ctx.gpr[4] = (17480u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991170;
      }
      goto L_089910B0;
    }
L_089910B0:
    ctx.gpr[4] = (17505u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991168;
      }
      goto L_089910C8;
    }
L_089910C8:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991160;
      }
      goto L_089910E0;
    }
L_089910E0:
    ctx.gpr[4] = (17558u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991158;
      }
      goto L_089910F8;
    }
L_089910F8:
    ctx.gpr[4] = (17583u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991150;
      }
      goto L_08991110;
    }
L_08991110:
    ctx.gpr[4] = (17608u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08991148;
      }
      goto L_08991128;
    }
L_08991128:
    ctx.gpr[4] = (17633u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089911E0;
      }
      goto L_08991140;
    }
L_08991140:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15712));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991148;
    }
L_08991148:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15720));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991150;
    }
L_08991150:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15728));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991158;
    }
L_08991158:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15736));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991160;
    }
L_08991160:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15744));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991168;
    }
L_08991168:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15752));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991170;
    }
L_08991170:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15760));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991178;
    }
L_08991178:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15768));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991180;
    }
L_08991180:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15776));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991188;
    }
L_08991188:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15784));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991190;
    }
L_08991190:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15792));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_08991198;
    }
L_08991198:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15800));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911A0;
    }
L_089911A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15808));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911A8;
    }
L_089911A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15816));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911B0;
    }
L_089911B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15824));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911B8;
    }
L_089911B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15832));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911C0;
    }
L_089911C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15840));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911C8;
    }
L_089911C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15848));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911D0;
    }
L_089911D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15856));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911D8;
    }
L_089911D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15864));
      if (branch_taken) {
          goto L_089911E4;
      }
      goto L_089911E0;
    }
L_089911E0:
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15704));
    goto L_089911E4;
L_089911E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089911EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(172)));
    ctx.gpr[6] = (0u | 5000u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9068)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9444)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9064)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9352)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9380)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9396)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9384)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9400)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9388)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9320)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9348)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8116)));
    ctx.gpr[8] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_089912B8;
      }
      goto L_089912B0;
    }
L_089912B0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089912D4;
      }
      goto L_089912B8;
    }
L_089912B8:
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10000));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
        goto L_089912CC;
    }
    goto L_089912CC;
L_089912CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089912EC;
      }
      goto L_089912D4;
    }
L_089912D4:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_089912E8;
    }
    goto L_089912E8;
L_089912E8:
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
    goto L_089912EC;
L_089912EC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 101 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991330;
      }
      goto L_089912F8;
    }
L_089912F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9360)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = ctx.fpr[14] / ctx.fpr[13];
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08991330;
L_08991330:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0899136C;
      }
      goto L_08991344;
    }
L_08991344:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8112)));
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0899136C;
L_0899136C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991374:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8116)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[13])) && ctx.fpr[14] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08991398;
      }
      goto L_08991390;
    }
L_08991390:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089913A4;
      }
      goto L_08991398;
    }
L_08991398:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8112)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    goto L_089913A4;
L_089913A4:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[0]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_089913B8;
    }
    goto L_089913B8;
L_089913B8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089913C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9408)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9408), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089913D0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9412), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089913D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9416)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9416), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089913E8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9424)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9424), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9444)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9440)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9440), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9444), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991418:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9440), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991420:
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18584));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08991440;
    }
    goto L_08991440;
L_08991440:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991448:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18624));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899146C;
      }
      goto L_08991464;
    }
L_08991464:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08991484;
      }
      goto L_0899146C;
    }
L_0899146C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08991480;
    }
    goto L_08991480;
L_08991480:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08991484;
L_08991484:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899148C:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18664));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089914B0;
      }
      goto L_089914A8;
    }
L_089914A8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089914C8;
      }
      goto L_089914B0;
    }
L_089914B0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_089914C4;
    }
    goto L_089914C4;
L_089914C4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_089914C8;
L_089914C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089914D0:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18704));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089914F4;
      }
      goto L_089914EC;
    }
L_089914EC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0899150C;
      }
      goto L_089914F4;
    }
L_089914F4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08991508;
    }
    goto L_08991508;
L_08991508:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_0899150C;
L_0899150C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991514:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18752));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991538;
      }
      goto L_08991530;
    }
L_08991530:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08991550;
      }
      goto L_08991538;
    }
L_08991538:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_0899154C;
    }
    goto L_0899154C;
L_0899154C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08991550;
L_08991550:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991558:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18800));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899157C;
      }
      goto L_08991574;
    }
L_08991574:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08991594;
      }
      goto L_0899157C;
    }
L_0899157C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08991590;
    }
    goto L_08991590;
L_08991590:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08991594;
L_08991594:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899159C:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18832));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089915C0;
      }
      goto L_089915B8;
    }
L_089915B8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089915D8;
      }
      goto L_089915C0;
    }
L_089915C0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_089915D4;
    }
    goto L_089915D4;
L_089915D4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_089915D8;
L_089915D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089915E0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(9448)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089915FC;
      }
      goto L_089915F4;
    }
L_089915F4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9448), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08991618;
      }
      goto L_089915FC;
    }
L_089915FC:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(9448));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08991614;
    }
    goto L_08991614;
L_08991614:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9448), ctx.gpr[6]);
    goto L_08991618;
L_08991618:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991620:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(9464)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899163C;
      }
      goto L_08991634;
    }
L_08991634:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9464), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08991658;
      }
      goto L_0899163C;
    }
L_0899163C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(9464));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08991654;
    }
    goto L_08991654;
L_08991654:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9464), ctx.gpr[6]);
    goto L_08991658;
L_08991658:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991660:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18864));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991684;
      }
      goto L_0899167C;
    }
L_0899167C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0899169C;
      }
      goto L_08991684;
    }
L_08991684:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08991698;
    }
    goto L_08991698;
L_08991698:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_0899169C;
L_0899169C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089916A4:
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18896));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089916C8;
      }
      goto L_089916C0;
    }
L_089916C0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089916E0;
      }
      goto L_089916C8;
    }
L_089916C8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_089916DC;
    }
    goto L_089916DC;
L_089916DC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_089916E0;
L_089916E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089916E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2279u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x08991710u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 641u, 0x08A067E8u>(ctx, &aot_mem) && ctx.pc == 0x08991710u) goto L_08991710;
    return;
L_08991710:
    ctx.gpr[6] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08991720;
L_08991720:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08991738;
      }
      goto L_08991734;
    }
L_08991734:
    ctx.gpr[16] = (0u | 0u);
    goto L_08991738;
L_08991738:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991720;
      }
      goto L_0899174C;
    }
L_0899174C:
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
L_08991764:
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18544));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899177C:
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(18544)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18544));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08991794;
L_08991794:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089917B0;
      }
      goto L_089917A8;
    }
L_089917A8:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    goto L_089917B0;
L_089917B0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991794;
      }
      goto L_089917C0;
    }
L_089917C0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089917C8:
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(18544)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18544));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_089917E0;
L_089917E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089917FC;
      }
      goto L_089917F4;
    }
L_089917F4:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    goto L_089917FC;
L_089917FC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089917E0;
      }
      goto L_0899180C;
    }
L_0899180C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991814:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991844;
      }
      goto L_08991824;
    }
L_08991824:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9432)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[6] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991844;
      }
      goto L_0899183C;
    }
L_0899183C:
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9432), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08991844;
L_08991844:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0899184C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991880;
      }
      goto L_0899185C;
    }
L_0899185C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9432)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[6] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991880;
      }
      goto L_08991874;
    }
L_08991874:
    ctx.gpr[4] = (~(ctx.gpr[4] | 0u));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9432), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08991880;
L_08991880:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991888:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 60 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089918A4;
      }
      goto L_08991894;
    }
L_08991894:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-60));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 60 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08991894;
      }
      goto L_089918A4;
    }
L_089918A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089918AC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 60 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089918C8;
      }
      goto L_089918B8;
    }
L_089918B8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-60));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 60 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089918B8;
      }
      goto L_089918C8;
    }
L_089918C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089918D4;
      }
      goto L_089918D0;
    }
L_089918D0:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    goto L_089918D4;
L_089918D4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089918DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-560));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(544), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(548), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08991940;
      }
      goto L_08991914;
    }
L_08991914:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991940;
      }
      goto L_0899191C;
    }
L_0899191C:
    ctx.gpr[19] = (2238u << 16u);
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(18472), static_cast<std::uint16_t>(0u));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[22] = (2238u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(18472));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[23] = (ctx.gpr[22] + static_cast<std::uint32_t>(-7184));
      if (branch_taken) {
          goto L_08991948;
      }
      goto L_08991938;
    }
L_08991938:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08991974;
      }
      goto L_08991940;
    }
L_08991940:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08991A94;
      }
      goto L_08991948;
    }
L_08991948:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08991954u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08991954u) goto L_08991954;
    return;
L_08991954:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0899196C;
      }
      goto L_08991960;
    }
L_08991960:
    ctx.gpr[31] = (0x08991968u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08991968u) goto L_08991968;
    return;
L_08991968:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_0899196C;
L_0899196C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08991974;
L_08991974:
    ctx.gpr[31] = (0x0899197Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0899197Cu) goto L_0899197C;
    return;
L_0899197C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08991988u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08991988u) goto L_08991988;
    return;
L_08991988:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 256 ? 1u : 0u);
      if (branch_taken) {
          goto L_08991A40;
      }
      goto L_08991990;
    }
L_08991990:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991A40;
      }
      goto L_08991998;
    }
L_08991998:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15696));
    ctx.gpr[31] = (0x089919ACu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089919ACu) goto L_089919AC;
    return;
L_089919AC:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089919D8;
      }
      goto L_089919BC;
    }
L_089919BC:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089919C8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 846u, 0x08887B30u>(ctx, &aot_mem) && ctx.pc == 0x089919C8u) goto L_089919C8;
    return;
L_089919C8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089919BC;
      }
      goto L_089919D8;
    }
L_089919D8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x089919E4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x089919E4u) goto L_089919E4;
    return;
L_089919E4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08991A1C;
      }
      goto L_089919F0;
    }
L_089919F0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089919FCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089919FCu) goto L_089919FC;
    return;
L_089919FC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991A14;
      }
      goto L_08991A08;
    }
L_08991A08:
    ctx.gpr[31] = (0x08991A10u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08991A10u) goto L_08991A10;
    return;
L_08991A10:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08991A14;
L_08991A14:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08991A1C;
L_08991A1C:
    ctx.gpr[31] = (0x08991A24u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08991A24u) goto L_08991A24;
    return;
L_08991A24:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08991A30u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 846u, 0x08887B30u>(ctx, &aot_mem) && ctx.pc == 0x08991A30u) goto L_08991A30;
    return;
L_08991A30:
    ctx.gpr[31] = (0x08991A38u);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(-7184));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 367u, 0x089F6010u>(ctx, &aot_mem) && ctx.pc == 0x08991A38u) goto L_08991A38;
    return;
L_08991A38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08991A94;
      }
      goto L_08991A40;
    }
L_08991A40:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08991A78;
      }
      goto L_08991A4C;
    }
L_08991A4C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08991A58u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08991A58u) goto L_08991A58;
    return;
L_08991A58:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991A70;
      }
      goto L_08991A64;
    }
L_08991A64:
    ctx.gpr[31] = (0x08991A6Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08991A6Cu) goto L_08991A6C;
    return;
L_08991A6C:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08991A70;
L_08991A70:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08991A78;
L_08991A78:
    ctx.gpr[31] = (0x08991A80u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08991A80u) goto L_08991A80;
    return;
L_08991A80:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08991A8Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x08991A8Cu) goto L_08991A8C;
    return;
L_08991A8C:
    ctx.gpr[31] = (0x08991A94u);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(-7184));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 367u, 0x089F6010u>(ctx, &aot_mem) && ctx.pc == 0x08991A94u) goto L_08991A94;
    return;
L_08991A94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(536)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(540)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(544)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(548)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991AC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9336), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9332), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9340), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9344), 0u);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[16] = (32768u << 16u);
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[7] = (2279u << 16u);
    ctx.gpr[8] = (2279u << 16u);
    ctx.gpr[9] = (2279u << 16u);
    ctx.gpr[10] = (2279u << 16u);
    ctx.gpr[11] = (2279u << 16u);
    ctx.gpr[2] = (2279u << 16u);
    ctx.gpr[3] = (2279u << 16u);
    ctx.gpr[12] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9348), 0u);
    ctx.gpr[13] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18448));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18584));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18624));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(18664));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(18704));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(18752));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(18800));
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(18832));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(18864));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(18896));
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-22512));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_08991B4C;
L_08991B4C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[13]) < 23 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991B4C;
      }
      goto L_08991B60;
    }
L_08991B60:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9352), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9356), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9360), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7912), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8708), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9364), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9368), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9068), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9064), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8944), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9372), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9376), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8120), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8124), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8128), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8132), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8136), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8140), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8144), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8156), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8168), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8148), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8152), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9116), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9100), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9104), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9108), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9096), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9380), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9392), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9384), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9396), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9400), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9388), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9404), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9408), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9412), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9416), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8716), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9420), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9424), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9080), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9088), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9072), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9084), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9092), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9076), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8176), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9428), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7936), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9120), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9320), 0u);
    ctx.gpr[13] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[28] | 0u);
    goto L_08991C40;
L_08991C40:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9436), 0u);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[13]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991C40;
      }
      goto L_08991C54;
    }
L_08991C54:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991C58;
L_08991C58:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991C58;
      }
      goto L_08991C6C;
    }
L_08991C6C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991C70;
L_08991C70:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991C70;
      }
      goto L_08991C84;
    }
L_08991C84:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991C88;
L_08991C88:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991C88;
      }
      goto L_08991C9C;
    }
L_08991C9C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991CA0;
L_08991CA0:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991CA0;
      }
      goto L_08991CB4;
    }
L_08991CB4:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991CB8;
L_08991CB8:
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991CB8;
      }
      goto L_08991CCC;
    }
L_08991CCC:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991CD0;
L_08991CD0:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991CD0;
      }
      goto L_08991CE4;
    }
L_08991CE4:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991CE8;
L_08991CE8:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991CE8;
      }
      goto L_08991CFC;
    }
L_08991CFC:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[28] | 0u);
    goto L_08991D04;
L_08991D04:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9448), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991D04;
      }
      goto L_08991D18;
    }
L_08991D18:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[28] | 0u);
    goto L_08991D20;
L_08991D20:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(9464), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991D20;
      }
      goto L_08991D34;
    }
L_08991D34:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991D38;
L_08991D38:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991D38;
      }
      goto L_08991D4C;
    }
L_08991D4C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991D50;
L_08991D50:
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991D50;
      }
      goto L_08991D64;
    }
L_08991D64:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991D68;
L_08991D68:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[28]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8192), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991D68;
      }
      goto L_08991D80;
    }
L_08991D80:
    ctx.gpr[4] = (0u | 0u);
    goto L_08991D84;
L_08991D84:
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08991D84;
      }
      goto L_08991D98;
    }
L_08991D98:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8212), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8216), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8220), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8224), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8328), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8332), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8336), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8340), 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8344), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8345), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8346), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8347), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9440), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9444), 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08991DD4;
L_08991DD4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[28]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8160), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991DD4;
      }
      goto L_08991DEC;
    }
L_08991DEC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8316), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8320), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8324), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8108), 0u);
    ctx.gpr[31] = (0x08991E04u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9324), 0u);
    goto L_089916E8;
L_08991E04:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9432), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8188), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8190), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8180), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8184), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8292), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8296), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8300), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8172), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8200), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8244), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8248), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8228), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8232), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8236), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8240), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8252), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8256), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8260), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8264), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8268), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8272), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8276), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8280), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8284), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8288), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8204), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8208), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8304), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8312), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8308), 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08991E94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x08991EA8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_089911EC;
L_08991EA8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08991F6C;
      }
      goto L_08991EB4;
    }
L_08991EB4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -499 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991ED4;
      }
      goto L_08991EC0;
    }
L_08991EC0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1999 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991EEC;
      }
      goto L_08991ECC;
    }
L_08991ECC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08991F04;
      }
      goto L_08991ED4;
    }
L_08991ED4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15676));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08991EE4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991EE4u) goto L_08991EE4;
    return;
L_08991EE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991EEC;
    }
L_08991EEC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15668));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08991EFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991EFCu) goto L_08991EFC;
    return;
L_08991EFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991F04;
    }
L_08991F04:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -3999 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991F24;
      }
      goto L_08991F10;
    }
L_08991F10:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -5999 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08991F3C;
      }
      goto L_08991F1C;
    }
L_08991F1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08991F54;
      }
      goto L_08991F24;
    }
L_08991F24:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15660));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    ctx.gpr[31] = (0x08991F34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991F34u) goto L_08991F34;
    return;
L_08991F34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991F3C;
    }
L_08991F3C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15652));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(3));
    ctx.gpr[31] = (0x08991F4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991F4Cu) goto L_08991F4C;
    return;
L_08991F4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991F54;
    }
L_08991F54:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15644));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08991F64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991F64u) goto L_08991F64;
    return;
L_08991F64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991F6C;
    }
L_08991F6C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991F8C;
      }
      goto L_08991F78;
    }
L_08991F78:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991FA4;
      }
      goto L_08991F84;
    }
L_08991F84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08991FBC;
      }
      goto L_08991F8C;
    }
L_08991F8C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15636));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(5));
    ctx.gpr[31] = (0x08991F9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991F9Cu) goto L_08991F9C;
    return;
L_08991F9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991FA4;
    }
L_08991FA4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15628));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(6));
    ctx.gpr[31] = (0x08991FB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991FB4u) goto L_08991FB4;
    return;
L_08991FB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991FBC;
    }
L_08991FBC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 75 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991FDC;
      }
      goto L_08991FC8;
    }
L_08991FC8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08991FF4;
      }
      goto L_08991FD4;
    }
L_08991FD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899200C;
      }
      goto L_08991FDC;
    }
L_08991FDC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15620));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(7));
    ctx.gpr[31] = (0x08991FECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08991FECu) goto L_08991FEC;
    return;
L_08991FEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08991FF4;
    }
L_08991FF4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15612));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08992004u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992004u) goto L_08992004;
    return;
L_08992004:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899200C;
    }
L_0899200C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 120 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899202C;
      }
      goto L_08992018;
    }
L_08992018:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 150 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992044;
      }
      goto L_08992024;
    }
L_08992024:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899205C;
      }
      goto L_0899202C;
    }
L_0899202C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15604));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(9));
    ctx.gpr[31] = (0x0899203Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899203Cu) goto L_0899203C;
    return;
L_0899203C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992044;
    }
L_08992044:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15596));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(10));
    ctx.gpr[31] = (0x08992054u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992054u) goto L_08992054;
    return;
L_08992054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899205C;
    }
L_0899205C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899207C;
      }
      goto L_08992068;
    }
L_08992068:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 240 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992094;
      }
      goto L_08992074;
    }
L_08992074:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089920AC;
      }
      goto L_0899207C;
    }
L_0899207C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15588));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(11));
    ctx.gpr[31] = (0x0899208Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899208Cu) goto L_0899208C;
    return;
L_0899208C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992094;
    }
L_08992094:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15580));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x089920A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089920A4u) goto L_089920A4;
    return;
L_089920A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089920AC;
    }
L_089920AC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 270 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089920CC;
      }
      goto L_089920B8;
    }
L_089920B8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 300 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089920E4;
      }
      goto L_089920C4;
    }
L_089920C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089920FC;
      }
      goto L_089920CC;
    }
L_089920CC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15572));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(13));
    ctx.gpr[31] = (0x089920DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089920DCu) goto L_089920DC;
    return;
L_089920DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089920E4;
    }
L_089920E4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15564));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(14));
    ctx.gpr[31] = (0x089920F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089920F4u) goto L_089920F4;
    return;
L_089920F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089920FC;
    }
L_089920FC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 335 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899211C;
      }
      goto L_08992108;
    }
L_08992108:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 370 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992134;
      }
      goto L_08992114;
    }
L_08992114:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899214C;
      }
      goto L_0899211C;
    }
L_0899211C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15556));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(15));
    ctx.gpr[31] = (0x0899212Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899212Cu) goto L_0899212C;
    return;
L_0899212C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992134;
    }
L_08992134:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15548));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08992144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992144u) goto L_08992144;
    return;
L_08992144:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899214C;
    }
L_0899214C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 400 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899216C;
      }
      goto L_08992158;
    }
L_08992158:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 450 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992184;
      }
      goto L_08992164;
    }
L_08992164:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899219C;
      }
      goto L_0899216C;
    }
L_0899216C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15540));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x0899217Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899217Cu) goto L_0899217C;
    return;
L_0899217C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992184;
    }
L_08992184:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15532));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[31] = (0x08992194u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992194u) goto L_08992194;
    return;
L_08992194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899219C;
    }
L_0899219C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 500 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089921BC;
      }
      goto L_089921A8;
    }
L_089921A8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 550 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089921D4;
      }
      goto L_089921B4;
    }
L_089921B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089921EC;
      }
      goto L_089921BC;
    }
L_089921BC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15524));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(19));
    ctx.gpr[31] = (0x089921CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089921CCu) goto L_089921CC;
    return;
L_089921CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089921D4;
    }
L_089921D4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15516));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x089921E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089921E4u) goto L_089921E4;
    return;
L_089921E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089921EC;
    }
L_089921EC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 600 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899220C;
      }
      goto L_089921F8;
    }
L_089921F8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 610 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992224;
      }
      goto L_08992204;
    }
L_08992204:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899223C;
      }
      goto L_0899220C;
    }
L_0899220C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15508));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(21));
    ctx.gpr[31] = (0x0899221Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899221Cu) goto L_0899221C;
    return;
L_0899221C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992224;
    }
L_08992224:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15500));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(22));
    ctx.gpr[31] = (0x08992234u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992234u) goto L_08992234;
    return;
L_08992234:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899223C;
    }
L_0899223C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 650 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899225C;
      }
      goto L_08992248;
    }
L_08992248:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 700 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992274;
      }
      goto L_08992254;
    }
L_08992254:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899228C;
      }
      goto L_0899225C;
    }
L_0899225C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15492));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(23));
    ctx.gpr[31] = (0x0899226Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899226Cu) goto L_0899226C;
    return;
L_0899226C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992274;
    }
L_08992274:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15484));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08992284u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992284u) goto L_08992284;
    return;
L_08992284:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899228C;
    }
L_0899228C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 850 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089922AC;
      }
      goto L_08992298;
    }
L_08992298:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089922C4;
      }
      goto L_089922A4;
    }
L_089922A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089922DC;
      }
      goto L_089922AC;
    }
L_089922AC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15476));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(25));
    ctx.gpr[31] = (0x089922BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089922BCu) goto L_089922BC;
    return;
L_089922BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089922C4;
    }
L_089922C4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15468));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(26));
    ctx.gpr[31] = (0x089922D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089922D4u) goto L_089922D4;
    return;
L_089922D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089922DC;
    }
L_089922DC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1005 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089922FC;
      }
      goto L_089922E8;
    }
L_089922E8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1150 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992314;
      }
      goto L_089922F4;
    }
L_089922F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899232C;
      }
      goto L_089922FC;
    }
L_089922FC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15460));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(27));
    ctx.gpr[31] = (0x0899230Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899230Cu) goto L_0899230C;
    return;
L_0899230C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992314;
    }
L_08992314:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15452));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08992324u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992324u) goto L_08992324;
    return;
L_08992324:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899232C;
    }
L_0899232C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1300 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08992374;
      }
      goto L_08992338;
    }
L_08992338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9068)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_0899235C;
      }
      goto L_08992344;
    }
L_08992344:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15444));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(29));
    ctx.gpr[31] = (0x08992354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992354u) goto L_08992354;
    return;
L_08992354:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899235C;
    }
L_0899235C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15452));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(30));
    ctx.gpr[31] = (0x0899236Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899236Cu) goto L_0899236C;
    return;
L_0899236C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992374;
    }
L_08992374:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1500 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992394;
      }
      goto L_08992380;
    }
L_08992380:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1700 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089923AC;
      }
      goto L_0899238C;
    }
L_0899238C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089923C4;
      }
      goto L_08992394;
    }
L_08992394:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15436));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(31));
    ctx.gpr[31] = (0x089923A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089923A4u) goto L_089923A4;
    return;
L_089923A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089923AC;
    }
L_089923AC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15428));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x089923BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089923BCu) goto L_089923BC;
    return;
L_089923BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089923C4;
    }
L_089923C4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089923E4;
      }
      goto L_089923D0;
    }
L_089923D0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089923FC;
      }
      goto L_089923DC;
    }
L_089923DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992414;
      }
      goto L_089923E4;
    }
L_089923E4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15420));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(33));
    ctx.gpr[31] = (0x089923F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089923F4u) goto L_089923F4;
    return;
L_089923F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089923FC;
    }
L_089923FC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15412));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[31] = (0x0899240Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899240Cu) goto L_0899240C;
    return;
L_0899240C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992414;
    }
L_08992414:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2300 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992434;
      }
      goto L_08992420;
    }
L_08992420:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2500 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899244C;
      }
      goto L_0899242C;
    }
L_0899242C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992464;
      }
      goto L_08992434;
    }
L_08992434:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15404));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(35));
    ctx.gpr[31] = (0x08992444u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992444u) goto L_08992444;
    return;
L_08992444:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899244C;
    }
L_0899244C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15396));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x0899245Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899245Cu) goto L_0899245C;
    return;
L_0899245C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992464;
    }
L_08992464:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2750 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992484;
      }
      goto L_08992470;
    }
L_08992470:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899249C;
      }
      goto L_0899247C;
    }
L_0899247C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089924B4;
      }
      goto L_08992484;
    }
L_08992484:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15388));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(37));
    ctx.gpr[31] = (0x08992494u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992494u) goto L_08992494;
    return;
L_08992494:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899249C;
    }
L_0899249C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15380));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(38));
    ctx.gpr[31] = (0x089924ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089924ACu) goto L_089924AC;
    return;
L_089924AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089924B4;
    }
L_089924B4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3500 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089924D4;
      }
      goto L_089924C0;
    }
L_089924C0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089924EC;
      }
      goto L_089924CC;
    }
L_089924CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992504;
      }
      goto L_089924D4;
    }
L_089924D4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15372));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(39));
    ctx.gpr[31] = (0x089924E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089924E4u) goto L_089924E4;
    return;
L_089924E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089924EC;
    }
L_089924EC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15364));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x089924FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089924FCu) goto L_089924FC;
    return;
L_089924FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992504;
    }
L_08992504:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992524;
      }
      goto L_08992510;
    }
L_08992510:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7500 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899253C;
      }
      goto L_0899251C;
    }
L_0899251C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992554;
      }
      goto L_08992524;
    }
L_08992524:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15356));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(41));
    ctx.gpr[31] = (0x08992534u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992534u) goto L_08992534;
    return;
L_08992534:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899253C;
    }
L_0899253C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15348));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(42));
    ctx.gpr[31] = (0x0899254Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899254Cu) goto L_0899254C;
    return;
L_0899254C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992554;
    }
L_08992554:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992574;
      }
      goto L_08992560;
    }
L_08992560:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899258C;
      }
      goto L_0899256C;
    }
L_0899256C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089925A4;
      }
      goto L_08992574;
    }
L_08992574:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15340));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(43));
    ctx.gpr[31] = (0x08992584u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992584u) goto L_08992584;
    return;
L_08992584:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899258C;
    }
L_0899258C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15332));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[31] = (0x0899259Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899259Cu) goto L_0899259C;
    return;
L_0899259C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089925A4;
    }
L_089925A4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 30000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089925C8;
      }
      goto L_089925B0;
    }
L_089925B0:
    ctx.gpr[5] = (0u | 40000u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089925E0;
      }
      goto L_089925C0;
    }
L_089925C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089925F8;
      }
      goto L_089925C8;
    }
L_089925C8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15324));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(45));
    ctx.gpr[31] = (0x089925D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089925D8u) goto L_089925D8;
    return;
L_089925D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089925E0;
    }
L_089925E0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15316));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(46));
    ctx.gpr[31] = (0x089925F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089925F0u) goto L_089925F0;
    return;
L_089925F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089925F8;
    }
L_089925F8:
    ctx.gpr[5] = (0u | 50000u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992620;
      }
      goto L_08992608;
    }
L_08992608:
    ctx.gpr[5] = (0u | 65000u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992638;
      }
      goto L_08992618;
    }
L_08992618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992650;
      }
      goto L_08992620;
    }
L_08992620:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15308));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(47));
    ctx.gpr[31] = (0x08992630u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992630u) goto L_08992630;
    return;
L_08992630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992638;
    }
L_08992638:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15300));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08992648u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992648u) goto L_08992648;
    return;
L_08992648:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992650;
    }
L_08992650:
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14464));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992680;
      }
      goto L_08992664;
    }
L_08992664:
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31072));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992698;
      }
      goto L_08992678;
    }
L_08992678:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089926B0;
      }
      goto L_08992680;
    }
L_08992680:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15292));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(49));
    ctx.gpr[31] = (0x08992690u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992690u) goto L_08992690;
    return;
L_08992690:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992698;
    }
L_08992698:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15284));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(50));
    ctx.gpr[31] = (0x089926A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089926A8u) goto L_089926A8;
    return;
L_089926A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089926B0;
    }
L_089926B0:
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18928));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089926E0;
      }
      goto L_089926C4;
    }
L_089926C4:
    ctx.gpr[5] = (3u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3392));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089926F8;
      }
      goto L_089926D8;
    }
L_089926D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992710;
      }
      goto L_089926E0;
    }
L_089926E0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15276));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(51));
    ctx.gpr[31] = (0x089926F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089926F0u) goto L_089926F0;
    return;
L_089926F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089926F8;
    }
L_089926F8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15268));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08992708u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992708u) goto L_08992708;
    return;
L_08992708:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992710;
    }
L_08992710:
    ctx.gpr[5] = (5u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27680));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992740;
      }
      goto L_08992724;
    }
L_08992724:
    ctx.gpr[5] = (6u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-18216));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992758;
      }
      goto L_08992738;
    }
L_08992738:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992770;
      }
      goto L_08992740;
    }
L_08992740:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15260));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(53));
    ctx.gpr[31] = (0x08992750u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992750u) goto L_08992750;
    return;
L_08992750:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992758;
    }
L_08992758:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15252));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(54));
    ctx.gpr[31] = (0x08992768u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992768u) goto L_08992768;
    return;
L_08992768:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992770;
    }
L_08992770:
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-24288));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089927C4;
      }
      goto L_08992784;
    }
L_08992784:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089927AC;
      }
      goto L_08992794;
    }
L_08992794:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15244));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(55));
    ctx.gpr[31] = (0x089927A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089927A4u) goto L_089927A4;
    return;
L_089927A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089927AC;
    }
L_089927AC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15252));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[31] = (0x089927BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x089927BCu) goto L_089927BC;
    return;
L_089927BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_089927C4;
    }
L_089927C4:
    ctx.gpr[5] = (15u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16960));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0899281C;
      }
      goto L_089927D8;
    }
L_089927D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    ctx.gpr[5] = (153u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27008));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08992834;
      }
      goto L_08992814;
    }
L_08992814:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0899284C;
      }
      goto L_0899281C;
    }
L_0899281C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15236));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(57));
    ctx.gpr[31] = (0x0899282Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899282Cu) goto L_0899282C;
    return;
L_0899282C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992834;
    }
L_08992834:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15228));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(58));
    ctx.gpr[31] = (0x08992844u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08992844u) goto L_08992844;
    return;
L_08992844:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_0899284C;
    }
L_0899284C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15236));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(59));
    ctx.gpr[31] = (0x0899285Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x0899285Cu) goto L_0899285C;
    return;
L_0899285C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08992864;
      }
      goto L_08992864;
    }
L_08992864:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08992874:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x089928A4u);
    // nop
    goto L_08991400;
L_089928A4:
    ctx.gpr[4] = (0u | 338u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089928AC;
L_089928AC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089928AC;
      }
      goto L_089928BC;
    }
L_089928BC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9332));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089929A4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089929A4u) goto L_089929A4;
    return;
L_089929A4:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9336));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089929B8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089929B8u) goto L_089929B8;
    return;
L_089929B8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9340));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089929CCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089929CCu) goto L_089929CC;
    return;
L_089929CC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9344));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089929E0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089929E0u) goto L_089929E0;
    return;
L_089929E0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7912));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089929F4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089929F4u) goto L_089929F4;
    return;
L_089929F4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9348));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A08u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A08u) goto L_08992A08;
    return;
L_08992A08:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 92u);
    ctx.gpr[31] = (0x08992A20u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18448));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A20u) goto L_08992A20;
    return;
L_08992A20:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9352));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A34u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A34u) goto L_08992A34;
    return;
L_08992A34:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8112));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A48u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A48u) goto L_08992A48;
    return;
L_08992A48:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8116));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A5Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A5Cu) goto L_08992A5C;
    return;
L_08992A5C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9356));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A70u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A70u) goto L_08992A70;
    return;
L_08992A70:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9360));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A84u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A84u) goto L_08992A84;
    return;
L_08992A84:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8708));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992A98u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992A98u) goto L_08992A98;
    return;
L_08992A98:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9364));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992AACu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992AACu) goto L_08992AAC;
    return;
L_08992AAC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9368));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992AC0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992AC0u) goto L_08992AC0;
    return;
L_08992AC0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9068));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992AD4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992AD4u) goto L_08992AD4;
    return;
L_08992AD4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9064));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992AE8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992AE8u) goto L_08992AE8;
    return;
L_08992AE8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8944));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992AFCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992AFCu) goto L_08992AFC;
    return;
L_08992AFC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9372));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B10u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B10u) goto L_08992B10;
    return;
L_08992B10:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9376));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B24u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B24u) goto L_08992B24;
    return;
L_08992B24:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8120));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B38u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B38u) goto L_08992B38;
    return;
L_08992B38:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8124));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B4Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B4Cu) goto L_08992B4C;
    return;
L_08992B4C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8128));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B60u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B60u) goto L_08992B60;
    return;
L_08992B60:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8132));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B74u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B74u) goto L_08992B74;
    return;
L_08992B74:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8136));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B88u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B88u) goto L_08992B88;
    return;
L_08992B88:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8140));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992B9Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992B9Cu) goto L_08992B9C;
    return;
L_08992B9C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8144));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992BB0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992BB0u) goto L_08992BB0;
    return;
L_08992BB0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8156));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992BC4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992BC4u) goto L_08992BC4;
    return;
L_08992BC4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8148));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992BD8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992BD8u) goto L_08992BD8;
    return;
L_08992BD8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8152));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992BECu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992BECu) goto L_08992BEC;
    return;
L_08992BEC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8316));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C00u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C00u) goto L_08992C00;
    return;
L_08992C00:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8320));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C14u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C14u) goto L_08992C14;
    return;
L_08992C14:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8324));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C28u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C28u) goto L_08992C28;
    return;
L_08992C28:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8108));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C3Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C3Cu) goto L_08992C3C;
    return;
L_08992C3C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9116));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C50u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C50u) goto L_08992C50;
    return;
L_08992C50:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9112));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C64u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C64u) goto L_08992C64;
    return;
L_08992C64:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9100));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C78u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C78u) goto L_08992C78;
    return;
L_08992C78:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9104));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992C8Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992C8Cu) goto L_08992C8C;
    return;
L_08992C8C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9108));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992CA0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992CA0u) goto L_08992CA0;
    return;
L_08992CA0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9096));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992CB4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992CB4u) goto L_08992CB4;
    return;
L_08992CB4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9380));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992CC8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992CC8u) goto L_08992CC8;
    return;
L_08992CC8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9384));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992CDCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992CDCu) goto L_08992CDC;
    return;
L_08992CDC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9388));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992CF0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992CF0u) goto L_08992CF0;
    return;
L_08992CF0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9392));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D04u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D04u) goto L_08992D04;
    return;
L_08992D04:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9396));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D18u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D18u) goto L_08992D18;
    return;
L_08992D18:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9400));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D2Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D2Cu) goto L_08992D2C;
    return;
L_08992D2C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9404));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D40u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D40u) goto L_08992D40;
    return;
L_08992D40:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9408));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D54u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D54u) goto L_08992D54;
    return;
L_08992D54:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9412));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D68u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D68u) goto L_08992D68;
    return;
L_08992D68:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9416));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D7Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D7Cu) goto L_08992D7C;
    return;
L_08992D7C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8716));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992D90u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992D90u) goto L_08992D90;
    return;
L_08992D90:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9420));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992DA4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992DA4u) goto L_08992DA4;
    return;
L_08992DA4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9424));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992DB8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992DB8u) goto L_08992DB8;
    return;
L_08992DB8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9080));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992DCCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992DCCu) goto L_08992DCC;
    return;
L_08992DCC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9088));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992DE0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992DE0u) goto L_08992DE0;
    return;
L_08992DE0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9072));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992DF4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992DF4u) goto L_08992DF4;
    return;
L_08992DF4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9084));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E08u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E08u) goto L_08992E08;
    return;
L_08992E08:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9092));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E1Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E1Cu) goto L_08992E1C;
    return;
L_08992E1C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9076));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E30u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E30u) goto L_08992E30;
    return;
L_08992E30:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8176));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E44u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E44u) goto L_08992E44;
    return;
L_08992E44:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9428));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E58u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E58u) goto L_08992E58;
    return;
L_08992E58:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7936));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E6Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E6Cu) goto L_08992E6C;
    return;
L_08992E6C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9432));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E80u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E80u) goto L_08992E80;
    return;
L_08992E80:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9120));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992E94u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992E94u) goto L_08992E94;
    return;
L_08992E94:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9436));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992EA8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992EA8u) goto L_08992EA8;
    return;
L_08992EA8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9440));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992EBCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992EBCu) goto L_08992EBC;
    return;
L_08992EBC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9444));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992ED0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992ED0u) goto L_08992ED0;
    return;
L_08992ED0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8160));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992EE4u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992EE4u) goto L_08992EE4;
    return;
L_08992EE4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9320));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992EF8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992EF8u) goto L_08992EF8;
    return;
L_08992EF8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8292));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992F0Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F0Cu) goto L_08992F0C;
    return;
L_08992F0C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8296));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992F20u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F20u) goto L_08992F20;
    return;
L_08992F20:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8300));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992F34u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F34u) goto L_08992F34;
    return;
L_08992F34:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8172));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08992F48u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F48u) goto L_08992F48;
    return;
L_08992F48:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 36u);
    ctx.gpr[31] = (0x08992F60u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18584));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F60u) goto L_08992F60;
    return;
L_08992F60:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 36u);
    ctx.gpr[31] = (0x08992F78u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18624));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F78u) goto L_08992F78;
    return;
L_08992F78:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 36u);
    ctx.gpr[31] = (0x08992F90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18664));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992F90u) goto L_08992F90;
    return;
L_08992F90:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[31] = (0x08992FA8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18704));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992FA8u) goto L_08992FA8;
    return;
L_08992FA8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[31] = (0x08992FC0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18752));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992FC0u) goto L_08992FC0;
    return;
L_08992FC0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08992FD8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18800));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992FD8u) goto L_08992FD8;
    return;
L_08992FD8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08992FF0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18832));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08992FF0u) goto L_08992FF0;
    return;
L_08992FF0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9448));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993004u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993004u) goto L_08993004;
    return;
L_08993004:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(9464));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993018u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993018u) goto L_08993018;
    return;
L_08993018:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08993030u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18864));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993030u) goto L_08993030;
    return;
L_08993030:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08993048u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18896));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993048u) goto L_08993048;
    return;
L_08993048:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 24u);
    ctx.gpr[31] = (0x08993060u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22512));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993060u) goto L_08993060;
    return;
L_08993060:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8212));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993074u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993074u) goto L_08993074;
    return;
L_08993074:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8216));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993088u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993088u) goto L_08993088;
    return;
L_08993088:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8220));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899309Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899309Cu) goto L_0899309C;
    return;
L_0899309C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8224));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089930B0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089930B0u) goto L_089930B0;
    return;
L_089930B0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8328));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089930C4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089930C4u) goto L_089930C4;
    return;
L_089930C4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8332));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089930D8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089930D8u) goto L_089930D8;
    return;
L_089930D8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8336));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089930ECu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089930ECu) goto L_089930EC;
    return;
L_089930EC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8340));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993100u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993100u) goto L_08993100;
    return;
L_08993100:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8200));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993114u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993114u) goto L_08993114;
    return;
L_08993114:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8244));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993128u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993128u) goto L_08993128;
    return;
L_08993128:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8248));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899313Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899313Cu) goto L_0899313C;
    return;
L_0899313C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8228));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993150u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993150u) goto L_08993150;
    return;
L_08993150:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8232));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993164u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993164u) goto L_08993164;
    return;
L_08993164:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8236));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993178u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993178u) goto L_08993178;
    return;
L_08993178:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8240));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899318Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899318Cu) goto L_0899318C;
    return;
L_0899318C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8252));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089931A0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089931A0u) goto L_089931A0;
    return;
L_089931A0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8256));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089931B4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089931B4u) goto L_089931B4;
    return;
L_089931B4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8260));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089931C8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089931C8u) goto L_089931C8;
    return;
L_089931C8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8264));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089931DCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089931DCu) goto L_089931DC;
    return;
L_089931DC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8268));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089931F0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089931F0u) goto L_089931F0;
    return;
L_089931F0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8272));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993204u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993204u) goto L_08993204;
    return;
L_08993204:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8276));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993218u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993218u) goto L_08993218;
    return;
L_08993218:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8280));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899322Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899322Cu) goto L_0899322C;
    return;
L_0899322C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8284));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993240u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993240u) goto L_08993240;
    return;
L_08993240:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8288));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993254u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993254u) goto L_08993254;
    return;
L_08993254:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8204));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993268u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993268u) goto L_08993268;
    return;
L_08993268:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8208));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0899327Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899327Cu) goto L_0899327C;
    return;
L_0899327C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8304));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08993290u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993290u) goto L_08993290;
    return;
L_08993290:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8312));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089932A4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089932A4u) goto L_089932A4;
    return;
L_089932A4:
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(8308));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089932B8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089932B8u) goto L_089932B8;
    return;
L_089932B8:
    ctx.gpr[31] = (0x089932C0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    goto L_089916E8;
L_089932C0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_089932CC;
L_089932CC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089932DCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089932DCu) goto L_089932DC;
    return;
L_089932DC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089932CC;
      }
      goto L_089932F0;
    }
L_089932F0:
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
L_0899330C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9332));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0899333Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899333Cu) goto L_0899333C;
    return;
L_0899333C:
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9336));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993350u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993350u) goto L_08993350;
    return;
L_08993350:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9340));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993364u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993364u) goto L_08993364;
    return;
L_08993364:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9344));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993378u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993378u) goto L_08993378;
    return;
L_08993378:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7912));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899338Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899338Cu) goto L_0899338C;
    return;
L_0899338C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9348));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089933A0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089933A0u) goto L_089933A0;
    return;
L_089933A0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 92u);
    ctx.gpr[31] = (0x089933B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18448));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089933B8u) goto L_089933B8;
    return;
L_089933B8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(92));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9352));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089933CCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089933CCu) goto L_089933CC;
    return;
L_089933CC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8112));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089933E0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089933E0u) goto L_089933E0;
    return;
L_089933E0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8116));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089933F4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089933F4u) goto L_089933F4;
    return;
L_089933F4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9356));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993408u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993408u) goto L_08993408;
    return;
L_08993408:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9360));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899341Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899341Cu) goto L_0899341C;
    return;
L_0899341C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8708));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993430u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993430u) goto L_08993430;
    return;
L_08993430:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9364));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993444u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993444u) goto L_08993444;
    return;
L_08993444:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9368));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993458u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993458u) goto L_08993458;
    return;
L_08993458:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9068));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899346Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899346Cu) goto L_0899346C;
    return;
L_0899346C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9064));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993480u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993480u) goto L_08993480;
    return;
L_08993480:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8944));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993494u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993494u) goto L_08993494;
    return;
L_08993494:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9372));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089934A8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089934A8u) goto L_089934A8;
    return;
L_089934A8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9376));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089934BCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089934BCu) goto L_089934BC;
    return;
L_089934BC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8120));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089934D0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089934D0u) goto L_089934D0;
    return;
L_089934D0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8124));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089934E4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089934E4u) goto L_089934E4;
    return;
L_089934E4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8128));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089934F8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089934F8u) goto L_089934F8;
    return;
L_089934F8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8132));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899350Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899350Cu) goto L_0899350C;
    return;
L_0899350C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8136));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993520u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993520u) goto L_08993520;
    return;
L_08993520:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8140));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993534u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993534u) goto L_08993534;
    return;
L_08993534:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8144));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993548u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993548u) goto L_08993548;
    return;
L_08993548:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8156));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899355Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899355Cu) goto L_0899355C;
    return;
L_0899355C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8148));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993570u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993570u) goto L_08993570;
    return;
L_08993570:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8152));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993584u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993584u) goto L_08993584;
    return;
L_08993584:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8316));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993598u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993598u) goto L_08993598;
    return;
L_08993598:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8320));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089935ACu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089935ACu) goto L_089935AC;
    return;
L_089935AC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8324));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089935C0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089935C0u) goto L_089935C0;
    return;
L_089935C0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8108));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089935D4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089935D4u) goto L_089935D4;
    return;
L_089935D4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9116));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089935E8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089935E8u) goto L_089935E8;
    return;
L_089935E8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9112));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089935FCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089935FCu) goto L_089935FC;
    return;
L_089935FC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9100));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993610u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993610u) goto L_08993610;
    return;
L_08993610:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9104));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993624u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993624u) goto L_08993624;
    return;
L_08993624:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9108));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993638u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993638u) goto L_08993638;
    return;
L_08993638:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9096));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899364Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899364Cu) goto L_0899364C;
    return;
L_0899364C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9380));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993660u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993660u) goto L_08993660;
    return;
L_08993660:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9384));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993674u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993674u) goto L_08993674;
    return;
L_08993674:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9388));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993688u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993688u) goto L_08993688;
    return;
L_08993688:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9392));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899369Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899369Cu) goto L_0899369C;
    return;
L_0899369C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9396));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089936B0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089936B0u) goto L_089936B0;
    return;
L_089936B0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9400));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089936C4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089936C4u) goto L_089936C4;
    return;
L_089936C4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9404));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089936D8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089936D8u) goto L_089936D8;
    return;
L_089936D8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9408));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089936ECu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089936ECu) goto L_089936EC;
    return;
L_089936EC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9412));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993700u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993700u) goto L_08993700;
    return;
L_08993700:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9416));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993714u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993714u) goto L_08993714;
    return;
L_08993714:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8716));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993728u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993728u) goto L_08993728;
    return;
L_08993728:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9420));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899373Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899373Cu) goto L_0899373C;
    return;
L_0899373C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9424));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993750u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993750u) goto L_08993750;
    return;
L_08993750:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9080));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993764u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993764u) goto L_08993764;
    return;
L_08993764:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9088));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993778u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993778u) goto L_08993778;
    return;
L_08993778:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9072));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899378Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899378Cu) goto L_0899378C;
    return;
L_0899378C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9084));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089937A0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089937A0u) goto L_089937A0;
    return;
L_089937A0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9092));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089937B4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089937B4u) goto L_089937B4;
    return;
L_089937B4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9076));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089937C8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089937C8u) goto L_089937C8;
    return;
L_089937C8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8176));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089937DCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089937DCu) goto L_089937DC;
    return;
L_089937DC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9428));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089937F0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089937F0u) goto L_089937F0;
    return;
L_089937F0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7936));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993804u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993804u) goto L_08993804;
    return;
L_08993804:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9432));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993818u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993818u) goto L_08993818;
    return;
L_08993818:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9120));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899382Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899382Cu) goto L_0899382C;
    return;
L_0899382C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9436));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993840u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993840u) goto L_08993840;
    return;
L_08993840:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9440));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993854u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993854u) goto L_08993854;
    return;
L_08993854:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9444));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993868u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993868u) goto L_08993868;
    return;
L_08993868:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8160));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899387Cu);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899387Cu) goto L_0899387C;
    return;
L_0899387C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9320));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993890u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993890u) goto L_08993890;
    return;
L_08993890:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8292));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089938A4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089938A4u) goto L_089938A4;
    return;
L_089938A4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8296));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089938B8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089938B8u) goto L_089938B8;
    return;
L_089938B8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8300));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089938CCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089938CCu) goto L_089938CC;
    return;
L_089938CC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8172));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089938E0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089938E0u) goto L_089938E0;
    return;
L_089938E0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 36u);
    ctx.gpr[31] = (0x089938F8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18584));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089938F8u) goto L_089938F8;
    return;
L_089938F8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 36u);
    ctx.gpr[31] = (0x08993910u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18624));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993910u) goto L_08993910;
    return;
L_08993910:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 36u);
    ctx.gpr[31] = (0x08993928u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18664));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993928u) goto L_08993928;
    return;
L_08993928:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[31] = (0x08993940u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18704));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993940u) goto L_08993940;
    return;
L_08993940:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[31] = (0x08993958u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18752));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993958u) goto L_08993958;
    return;
L_08993958:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08993970u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18800));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993970u) goto L_08993970;
    return;
L_08993970:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08993988u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18832));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993988u) goto L_08993988;
    return;
L_08993988:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9448));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0899399Cu);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x0899399Cu) goto L_0899399C;
    return;
L_0899399C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9464));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089939B0u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089939B0u) goto L_089939B0;
    return;
L_089939B0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x089939C8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18864));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089939C8u) goto L_089939C8;
    return;
L_089939C8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x089939E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18896));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089939E0u) goto L_089939E0;
    return;
L_089939E0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 24u);
    ctx.gpr[31] = (0x089939F8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-22512));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089939F8u) goto L_089939F8;
    return;
L_089939F8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8212));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A0Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A0Cu) goto L_08993A0C;
    return;
L_08993A0C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8216));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A20u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A20u) goto L_08993A20;
    return;
L_08993A20:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8220));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A34u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A34u) goto L_08993A34;
    return;
L_08993A34:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8224));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A48u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A48u) goto L_08993A48;
    return;
L_08993A48:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8328));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A5Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A5Cu) goto L_08993A5C;
    return;
L_08993A5C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8332));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A70u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A70u) goto L_08993A70;
    return;
L_08993A70:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8336));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A84u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A84u) goto L_08993A84;
    return;
L_08993A84:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8340));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993A98u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993A98u) goto L_08993A98;
    return;
L_08993A98:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8200));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993AACu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993AACu) goto L_08993AAC;
    return;
L_08993AAC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8244));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993AC0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993AC0u) goto L_08993AC0;
    return;
L_08993AC0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8248));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993AD4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993AD4u) goto L_08993AD4;
    return;
L_08993AD4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8228));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993AE8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993AE8u) goto L_08993AE8;
    return;
L_08993AE8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8232));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993AFCu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993AFCu) goto L_08993AFC;
    return;
L_08993AFC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8236));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B10u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B10u) goto L_08993B10;
    return;
L_08993B10:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8240));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B24u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B24u) goto L_08993B24;
    return;
L_08993B24:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8252));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B38u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B38u) goto L_08993B38;
    return;
L_08993B38:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8256));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B4Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B4Cu) goto L_08993B4C;
    return;
L_08993B4C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8260));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B60u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B60u) goto L_08993B60;
    return;
L_08993B60:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8264));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B74u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B74u) goto L_08993B74;
    return;
L_08993B74:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8268));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B88u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B88u) goto L_08993B88;
    return;
L_08993B88:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8272));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993B9Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993B9Cu) goto L_08993B9C;
    return;
L_08993B9C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8276));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993BB0u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993BB0u) goto L_08993BB0;
    return;
L_08993BB0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8280));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993BC4u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993BC4u) goto L_08993BC4;
    return;
L_08993BC4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8284));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993BD8u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993BD8u) goto L_08993BD8;
    return;
L_08993BD8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8288));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993BECu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993BECu) goto L_08993BEC;
    return;
L_08993BEC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8204));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993C00u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993C00u) goto L_08993C00;
    return;
L_08993C00:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8208));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993C14u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993C14u) goto L_08993C14;
    return;
L_08993C14:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8304));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993C28u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993C28u) goto L_08993C28;
    return;
L_08993C28:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8312));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08993C3Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993C3Cu) goto L_08993C3C;
    return;
L_08993C3C:
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(8308));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08993C50u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993C50u) goto L_08993C50;
    return;
L_08993C50:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08993C60;
L_08993C60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08993C70u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08993C70u) goto L_08993C70;
    return;
L_08993C70:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08993C60;
      }
      goto L_08993C84;
    }
L_08993C84:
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
L_08993C9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-736));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(708), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(712), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(716), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(720), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(724), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(728), ctx.gpr[31]);
    ctx.gpr[31] = (0x08993CC4u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08991374;
L_08993CC4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08993D28;
      }
      goto L_08993CE8;
    }
L_08993CE8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993CF8;
      }
      goto L_08993CF0;
    }
L_08993CF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08993D60;
      }
      goto L_08993CF8;
    }
L_08993CF8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15212));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[31] = (0x08993D20u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993D20u) goto L_08993D20;
    return;
L_08993D20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993D28;
    }
L_08993D28:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993D38;
      }
      goto L_08993D30;
    }
L_08993D30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08993D60;
      }
      goto L_08993D38;
    }
L_08993D38:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15212));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993D58u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993D58u) goto L_08993D58;
    return;
L_08993D58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993D60;
    }
L_08993D60:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993DB0;
      }
      goto L_08993D68;
    }
L_08993D68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (0u | 60000u);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[5]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[5] = (0u | 60u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993DDC;
      }
      goto L_08993DA8;
    }
L_08993DA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
      if (branch_taken) {
          goto L_08993E08;
      }
      goto L_08993DB0;
    }
L_08993DB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8156)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15204));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993DD4u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993DD4u) goto L_08993DD4;
    return;
L_08993DD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993DDC;
    }
L_08993DDC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15196));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08993E00u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993E00u) goto L_08993E00;
    return;
L_08993E00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993E08;
    }
L_08993E08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8140)));
    ctx.gpr[6] = (0u | 60000u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (0u | 60u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993E60;
      }
      goto L_08993E4C;
    }
L_08993E4C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993E8C;
      }
      goto L_08993E58;
    }
L_08993E58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08993EB8;
      }
      goto L_08993E60;
    }
L_08993E60:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15188));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08993E84u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993E84u) goto L_08993E84;
    return;
L_08993E84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993E8C;
    }
L_08993E8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8944)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15180));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993EB0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993EB0u) goto L_08993EB0;
    return;
L_08993EB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993EB8;
    }
L_08993EB8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993ED8;
      }
      goto L_08993EC4;
    }
L_08993EC4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-10001)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08993F04;
      }
      goto L_08993ED0;
    }
L_08993ED0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 67u, 0x08994470u>(ctx, &aot_mem); return;
      }
      goto L_08993ED8;
    }
L_08993ED8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9372)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15172));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993EFCu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993EFCu) goto L_08993EFC;
    return;
L_08993EFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993F04;
    }
L_08993F04:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15164));
      if (branch_taken) {
          goto L_08993F20;
      }
      goto L_08993F0C;
    }
L_08993F0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8328)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08993F40;
      }
      goto L_08993F18;
    }
L_08993F18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08993F90;
      }
      goto L_08993F20;
    }
L_08993F20:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993F38u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993F38u) goto L_08993F38;
    return;
L_08993F38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993F40;
    }
L_08993F40:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993F8C;
      }
      goto L_08993F48;
    }
L_08993F48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8328)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08993F64;
      }
      goto L_08993F58;
    }
L_08993F58:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08993F64;
L_08993F64:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15156));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993F84u);
    ctx.gpr[9] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993F84u) goto L_08993F84;
    return;
L_08993F84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993F8C;
    }
L_08993F8C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08993F90;
L_08993F90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8332)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08993FEC;
      }
      goto L_08993F9C;
    }
L_08993F9C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08993FE8;
      }
      goto L_08993FA4;
    }
L_08993FA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8332)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08993FC0;
      }
      goto L_08993FB4;
    }
L_08993FB4:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08993FC0;
L_08993FC0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-15148));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08993FE0u);
    ctx.gpr[9] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 843u, 0x089970B0u>(ctx, &aot_mem) && ctx.pc == 0x08993FE0u) goto L_08993FE0;
    return;
L_08993FE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 842u, 0x08997090u>(ctx, &aot_mem); return;
      }
      goto L_08993FE8;
    }
L_08993FE8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08993FEC;
L_08993FEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8336)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 6u, 0x08994048u>(ctx, &aot_mem); return;
      }
      goto L_08993FF8;
    }
L_08993FF8:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 5u, 0x08994044u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0100_entry, 100u, 1u, 0x08994000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0099(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0099_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_99(Runtime &runtime) {
    runtime.register_generated_unit(99u, 0x08990000u, 16384u, &recomp_unit_0099, &recomp_unit_0099_entry);
    runtime.register_function(0x08990000u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990010u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990054u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990068u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990070u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899007Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899008Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089900B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089900E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089900F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990110u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899015Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899016Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089901D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089901E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899020Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899021Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990228u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899022Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990238u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990244u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990248u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990254u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990260u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990270u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990288u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089902CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089902E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089902E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089902F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990304u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990324u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990350u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899038Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990394u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089903F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990410u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990418u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990424u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899042Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990438u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990444u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990454u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990458u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990464u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899046Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899047Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990484u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899048Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089904A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089904ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089904C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089904E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089904F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089904FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990500u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990510u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899051Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990528u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899052Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899053Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990548u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990554u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990558u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990568u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990574u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990580u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990584u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990594u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905A0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089905ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990600u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899060Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990620u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899062Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990640u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899064Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990660u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899066Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990680u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899068Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089906A0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089906ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089906B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089906C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089906E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990728u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990750u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899079Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089907B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089907C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089907CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089907D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089907E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990814u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990880u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990890u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089908ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089908B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089908C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089908D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089908F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990908u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899090Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990920u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990924u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899098Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990998u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089909F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990A04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990A08u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990A70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990A7Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990A8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990AA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990AB0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990AC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990AD0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990AECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B00u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B18u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B5Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B68u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B94u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990B9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990BACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990BBCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990BD8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990BECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990BF0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C24u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C3Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C48u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990C94u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990CA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990CC4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990CD0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990CE8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990CF4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D0Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D18u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D30u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D3Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D88u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990D8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990DD0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990DE0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990DF0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990DF8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E08u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E1Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E68u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E88u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E90u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990E98u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EA0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EB0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EB8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990ED4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EDCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990EFCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F0Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F28u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F3Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F44u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990F90u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990FA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990FC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990FD8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08990FF0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991008u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991020u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991038u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991050u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991068u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991080u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991098u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089910B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089910C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089910E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089910F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991110u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991128u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991140u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991148u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991150u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991158u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991160u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991168u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991170u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991178u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991180u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991188u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991190u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991198u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911A0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089911ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089912F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991330u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991344u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899136Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991374u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991390u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991398u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089913A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089913B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089913C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089913D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089913D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089913E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991400u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991418u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991420u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991440u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991448u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991464u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899146Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991480u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991484u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899148Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089914F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991508u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899150Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991514u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991530u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991538u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899154Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991550u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991558u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991574u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899157Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991590u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991594u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899159Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089915FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991614u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991618u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991620u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991634u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899163Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991654u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991658u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991660u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899167Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991684u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991698u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899169Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089916A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089916C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089916C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089916DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089916E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089916E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991710u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991720u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991734u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991738u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899174Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991764u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899177Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991794u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089917FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899180Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991814u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991824u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899183Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991844u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899184Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899185Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991874u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991880u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991888u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991894u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089918DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991914u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899191Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991938u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991940u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991948u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991954u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991960u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991968u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899196Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991974u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899197Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991988u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991990u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991998u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089919FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A08u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A10u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A14u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A1Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A24u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A30u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A38u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A40u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A64u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A6Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A80u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991A94u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991AC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991B4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991B60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C40u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C54u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C6Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C88u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991C9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CA0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CB4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CB8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CCCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CD0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CE4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CE8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991CFCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D18u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D34u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D38u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D50u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D64u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D68u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D80u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991D98u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991DD4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991DECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991E04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991E94u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991EA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991EB4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991EC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991ECCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991ED4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991EE4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991EECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991EFCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F10u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F1Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F24u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F34u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F3Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F54u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F64u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F6Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991F9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FA4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FB4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FBCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FC8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FD4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FDCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08991FF4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992004u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899200Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992018u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992024u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899202Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899203Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992044u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992054u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899205Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992068u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992074u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899207Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899208Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992094u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089920FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992108u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992114u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899211Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899212Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992134u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992144u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899214Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992158u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992164u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899216Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899217Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992184u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992194u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899219Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089921F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992204u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899220Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899221Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992224u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992234u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899223Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992248u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992254u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899225Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899226Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992274u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992284u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899228Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992298u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089922FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899230Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992314u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992324u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899232Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992338u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992344u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992354u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899235Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899236Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992374u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992380u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899238Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992394u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089923FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899240Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992414u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992420u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899242Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992434u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992444u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899244Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899245Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992464u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992470u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899247Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992484u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992494u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899249Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089924FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992504u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992510u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899251Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992524u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992534u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899253Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899254Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992554u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992560u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899256Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992574u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992584u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899258Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899259Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089925F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992608u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992618u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992620u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992630u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992638u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992648u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992650u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992664u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992678u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992680u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992690u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992698u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089926F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992708u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992710u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992724u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992738u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992740u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992750u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992758u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992768u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992770u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992784u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992794u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089927A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089927ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089927BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089927C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089927D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992814u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899281Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899282Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992834u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992844u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899284Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899285Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992864u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992874u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089928A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089928ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089928BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089929A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089929B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089929CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089929E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089929F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A08u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A34u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A48u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A5Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992A98u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992AACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992AC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992AD4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992AE8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992AFCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B10u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B24u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B38u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B74u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B88u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992B9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992BB0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992BC4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992BD8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992BECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C00u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C14u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C28u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C3Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C50u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C64u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992C8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992CA0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992CB4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992CC8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992CDCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992CF0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D18u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D2Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D40u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D54u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D68u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D7Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992D90u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992DA4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992DB8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992DCCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992DE0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992DF4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E08u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E1Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E30u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E44u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E6Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E80u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992E94u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992EA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992EBCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992ED0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992EE4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992EF8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F0Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F34u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F48u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F78u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992F90u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992FA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992FC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992FD8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08992FF0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993004u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993018u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993030u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993048u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993060u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993074u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993088u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899309Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089930B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089930C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089930D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089930ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993100u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993114u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993128u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899313Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993150u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993164u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993178u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899318Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089931A0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089931B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089931C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089931DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089931F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993204u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993218u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899322Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993240u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993254u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993268u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899327Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993290u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089932A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089932B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089932C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089932CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089932DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089932F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899330Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899333Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993350u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993364u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993378u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899338Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089933A0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089933B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089933CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089933E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089933F4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993408u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899341Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993430u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993444u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993458u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899346Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993480u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993494u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089934A8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089934BCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089934D0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089934E4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089934F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899350Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993520u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993534u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993548u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899355Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993570u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993584u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993598u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089935ACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089935C0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089935D4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089935E8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089935FCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993610u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993624u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993638u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899364Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993660u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993674u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993688u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899369Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089936B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089936C4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089936D8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089936ECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993700u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993714u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993728u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899373Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993750u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993764u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993778u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899378Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089937A0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089937B4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089937C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089937DCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089937F0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993804u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993818u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899382Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993840u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993854u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993868u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899387Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993890u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089938A4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089938B8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089938CCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089938E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089938F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993910u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993928u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993940u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993958u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993970u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993988u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x0899399Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089939B0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089939C8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089939E0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x089939F8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A0Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A34u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A48u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A5Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993A98u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993AACu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993AC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993AD4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993AE8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993AFCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B10u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B24u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B38u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B74u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B88u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993B9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993BB0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993BC4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993BD8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993BECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C00u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C14u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C28u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C3Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C50u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C70u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993C9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993CC4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993CE8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993CF0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993CF8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D28u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D30u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D38u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993D68u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993DA8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993DB0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993DD4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993DDCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E00u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E08u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E4Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E60u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993E8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993EB0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993EB8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993EC4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993ED0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993ED8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993EFCu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F04u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F0Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F18u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F20u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F38u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F40u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F48u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F58u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F64u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F84u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F8Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F90u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993F9Cu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FA4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FB4u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FC0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FE0u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FE8u, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FECu, &recomp_unit_0099, "recomp_unit_0099");
    runtime.register_function(0x08993FF8u, &recomp_unit_0099, "recomp_unit_0099");
}
} // namespace psprecomp
