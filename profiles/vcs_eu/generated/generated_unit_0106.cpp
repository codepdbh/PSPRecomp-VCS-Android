#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0106[4094] = {
    1, 0, 0, 2, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0,
    5, 0, 0, 0, 6, 0, 0, 0, 7, 0, 8, 0, 0, 0, 9, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 12, 0, 0,
    13, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 17, 0, 0, 18,
    0, 0, 0, 19, 0, 0, 20, 0, 0, 0, 21, 0, 22, 0, 0, 0, 23, 0, 0, 0, 0, 24, 0, 0, 0, 25, 0, 0, 0, 26, 0, 27,
    0, 0, 0, 28, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 31, 0, 0, 32, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0,
    0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 36, 0, 0, 37, 0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 40,
    0, 41, 0, 0, 0, 42, 0, 0, 0, 0, 43, 0, 0, 0, 44, 0, 0, 0, 45, 0, 46, 0, 0, 0, 47, 0, 48, 0, 0, 0, 0, 0,
    0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 51, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 54, 0, 0, 55, 0, 0, 56, 0, 0, 0, 57, 0, 0, 58, 0, 0, 0, 59, 0, 60, 0, 0, 0, 61, 0, 0, 0, 0, 62,
    0, 0, 0, 63, 0, 0, 0, 64, 0, 65, 0, 0, 0, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 70,
    0, 0, 0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 74, 0, 0, 75, 0,
    0, 0, 76, 0, 0, 77, 0, 0, 0, 78, 0, 79, 0, 0, 0, 0, 80, 0, 0, 0, 81, 0, 0, 0, 82, 0, 83, 0, 0, 0, 84, 0,
    85, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 87, 0, 0, 88, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 90, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 92, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 94, 0, 0, 0, 95, 0, 0, 96, 0,
    97, 0, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 101, 0, 0, 0, 102, 0, 0, 103, 0, 0, 0,
    104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 0, 0, 0, 0, 106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 108, 0, 0, 0, 109, 0, 0, 110, 0, 111, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 113, 0, 114, 0, 0, 0, 115, 0, 0, 116, 0, 117, 0, 118, 0, 0, 0, 119, 0, 0, 120, 0, 121, 0, 122,
    0, 0, 0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 125, 0, 0,
    0, 126, 0, 0, 127, 0, 128, 129, 0, 0, 130, 0, 131, 0, 132, 0, 133, 0, 0, 0, 0, 0, 134, 135, 0, 136, 0, 0, 137, 0, 138, 0,
    139, 0, 0, 0, 140, 0, 0, 0, 0, 141, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 144, 0, 145, 0, 0, 0, 146, 0,
    0, 0, 147, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 0, 150, 0, 0, 0, 151, 0, 0, 0, 152,
    0, 0, 0, 153, 154, 155, 0, 156, 0, 157, 0, 0, 158, 0, 159, 0, 160, 0, 161, 0, 0, 162, 0, 163, 0, 164, 0, 165, 0, 0, 0, 166,
    0, 167, 0, 0, 168, 0, 169, 0, 0, 170, 0, 171, 0, 172, 0, 0, 173, 0, 174, 0, 175, 0, 0, 176, 0, 177, 0, 178, 0, 0, 0, 0,
    179, 0, 0, 180, 0, 181, 0, 0, 182, 0, 183, 184, 0, 185, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 188, 189, 0,
    0, 0, 0, 190, 191, 0, 192, 0, 0, 0, 193, 0, 194, 0, 195, 0, 196, 0, 197, 0, 0, 198, 0, 0, 0, 199, 0, 200, 0, 201, 0, 202,
    0, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 204, 0, 205, 0, 206, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 208, 209, 0, 210, 0, 0, 0, 0, 211, 0, 212, 0, 213, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 0, 216, 0, 0, 0, 217, 218,
    219, 0, 220, 0, 0, 0, 221, 0, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 0, 0, 230, 0, 0, 231, 0,
    232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 0, 237, 0, 238, 0, 0, 0, 239, 0, 0, 0, 240, 0, 241, 0, 0, 0, 242, 243, 0, 244, 0,
    0, 245, 0, 246, 0, 0, 0, 247, 0, 0, 0, 248, 0, 249, 0, 0, 0, 250, 251, 0, 252, 0, 0, 253, 0, 0, 0, 254, 0, 0, 0, 255,
    0, 256, 0, 257, 0, 258, 0, 0, 259, 0, 260, 0, 0, 0, 261, 0, 0, 0, 262, 0, 263, 0, 0, 0, 264, 265, 0, 266, 0, 267, 0, 268,
    0, 269, 0, 0, 0, 270, 0, 0, 0, 271, 0, 0, 272, 0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 279, 0, 280, 0, 0, 0,
    0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 0, 0, 282, 283, 0, 284, 0, 285, 0, 286, 0, 0, 0, 287, 0, 0, 0, 0, 288, 0, 0, 289,
    0, 290, 291, 0, 0, 292, 0, 293, 0, 0, 294, 0, 295, 0, 296, 0, 297, 0, 0, 0, 298, 0, 299, 0, 0, 0, 300, 0, 0, 301, 0, 302,
    0, 303, 0, 0, 0, 0, 0, 304, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 307, 0, 0, 0,
    0, 308, 0, 309, 0, 310, 0, 0, 311, 0, 312, 0, 0, 313, 0, 0, 314, 0, 0, 315, 0, 0, 316, 0, 317, 0, 0, 318, 0, 0, 319, 0,
    0, 320, 0, 0, 0, 0, 0, 0, 321, 0, 0, 0, 322, 0, 0, 0, 323, 0, 0, 0, 0, 324, 0, 325, 0, 326, 0, 327, 0, 0, 0, 0,
    0, 328, 0, 329, 0, 0, 330, 0, 331, 0, 0, 332, 0, 0, 333, 0, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 335, 0, 0, 336, 0, 337,
    0, 0, 0, 0, 0, 0, 0, 0, 338, 0, 0, 0, 339, 0, 0, 340, 0, 0, 0, 341, 0, 0, 342, 0, 343, 0, 0, 0, 0, 344, 0, 345,
    0, 346, 0, 347, 0, 348, 0, 349, 0, 0, 350, 0, 351, 0, 0, 352, 0, 353, 0, 0, 0, 0, 354, 0, 0, 0, 355, 0, 356, 0, 0, 0,
    0, 357, 0, 358, 0, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 362, 0, 363, 0, 364, 0, 0, 0, 0, 365, 366, 0, 367, 0,
    0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 369, 0, 370, 0, 0, 371, 0, 372, 0, 373, 0, 0, 0, 0, 374, 0, 0, 0, 375, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 377, 0, 378, 0, 379, 0, 380,
    0, 0, 0, 0, 381, 0, 382, 0, 0, 383, 0, 0, 384, 0, 0, 0, 0, 0, 0, 385, 0, 0, 0, 0, 386, 0, 0, 0, 0, 387, 0, 0,
    388, 0, 0, 0, 389, 0, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 392, 0, 0, 0, 393, 0, 0, 0, 394, 395, 396, 0, 397, 0, 0, 0,
    0, 0, 398, 0, 399, 0, 0, 400, 0, 401, 0, 0, 402, 0, 403, 0, 0, 0, 0, 0, 0, 404, 0, 0, 405, 0, 0, 0, 0, 0, 406, 0,
    0, 0, 407, 0, 0, 0, 0, 0, 408, 0, 0, 0, 409, 0, 0, 0, 0, 410, 0, 0, 411, 0, 0, 0, 0, 412, 0, 413, 0, 0, 0, 0,
    414, 0, 415, 0, 0, 416, 0, 417, 0, 0, 418, 0, 0, 0, 0, 0, 0, 419, 0, 0, 420, 0, 0, 0, 0, 0, 421, 0, 422, 0, 423, 0,
    0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 425, 0, 426, 0, 0, 427, 0, 428, 0, 0, 0, 0, 0, 429, 0, 0, 430, 0, 431, 0, 0, 0,
    0, 432, 0, 0, 433, 0, 434, 0, 0, 435, 0, 0, 0, 436, 0, 0, 0, 0, 437, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 438, 0, 0, 0, 439, 0, 0, 0,
    0, 440, 0, 441, 0, 442, 0, 443, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 447, 0, 448, 0, 449, 0,
    0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 453, 0, 0, 454, 0, 455, 0, 456, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 457, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 459, 0, 0, 460, 0, 0, 0, 461, 0, 0, 0, 462, 0,
    0, 0, 0, 463, 0, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 466, 0, 467, 0, 0, 468, 0, 469, 0, 0, 470, 0, 471, 0, 0, 0, 0, 472,
    0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 475, 0, 476, 0, 0, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 0,
    480, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 0, 482, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 484,
    0, 0, 485, 0, 0, 486, 0, 0, 487, 0, 0, 488, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 0, 490, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 492, 0, 0, 0, 0, 493, 0, 0, 0, 0, 494,
    0, 0, 495, 0, 496, 0, 497, 498, 0, 0, 499, 0, 0, 500, 0, 0, 501, 0, 0, 502, 0, 0, 503, 0, 0, 0, 0, 504, 0, 0, 0, 505,
    0, 0, 506, 0, 0, 0, 0, 0, 0, 0, 0, 507, 0, 508, 0, 0, 509, 0, 510, 0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 513, 0, 514, 0, 0, 515, 0,
    0, 0, 516, 0, 0, 517, 0, 0, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 0, 0, 0, 0, 521, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 523, 0, 524, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 525, 0, 0, 526, 0, 0, 0,
    0, 0, 0, 0, 527, 0, 0, 0, 0, 528, 0, 0, 529, 0, 530, 0, 0, 0, 0, 531, 0, 532, 0, 0, 0, 533, 0, 0, 0, 534, 0, 0,
    0, 0, 0, 0, 535, 0, 536, 0, 537, 0, 0, 538, 0, 0, 0, 539, 0, 0, 0, 540, 0, 0, 0, 541, 0, 0, 542, 0, 0, 543, 0, 0,
    0, 544, 0, 0, 545, 0, 0, 0, 0, 0, 546, 0, 0, 0, 547, 0, 0, 548, 0, 0, 0, 0, 549, 0, 550, 0, 0, 0, 551, 0, 0, 0,
    552, 0, 553, 0, 554, 0, 555, 0, 0, 0, 556, 0, 0, 557, 0, 558, 559, 0, 0, 560, 0, 0, 561, 0, 562, 0, 563, 0, 0, 0, 0, 0,
    0, 564, 0, 0, 565, 0, 0, 566, 0, 0, 0, 567, 0, 0, 0, 568, 0, 0, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 0, 570, 0, 0,
    0, 571, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 574, 0, 575, 0, 0, 0, 576, 0, 577, 0, 0, 0, 578, 0, 579, 0,
    0, 580, 0, 0, 0, 581, 0, 0, 0, 582, 0, 0, 0, 583, 0, 0, 584, 0, 0, 0, 585, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 587, 0, 0, 588, 0, 0, 0, 589, 0, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 592, 0, 593, 0,
    594, 0, 595, 0, 596, 0, 597, 0, 0, 598, 0, 599, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0,
    601, 0, 602, 0, 603, 604, 0, 605, 0, 0, 0, 0, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0,
    0, 608, 0, 609, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 611, 0, 612, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 613, 0, 0, 614, 0, 0, 615, 0, 0, 616, 0, 0, 0, 617, 0, 0, 618, 0, 619, 0, 620, 0, 0, 0, 0, 0,
    621, 0, 622, 0, 623, 0, 624, 0, 625, 0, 0, 626, 0, 627, 0, 628, 0, 629, 0, 0, 0, 630, 0, 0, 631, 0, 632, 0, 633, 0, 0, 0,
    0, 634, 0, 0, 0, 635, 0, 0, 636, 0, 0, 637, 0, 0, 0, 638, 0, 0, 0, 639, 0, 0, 0, 640, 0, 0, 641, 0, 642, 0, 0, 643,
    0, 0, 644, 0, 0, 645, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 0, 647, 0,
    0, 648, 0, 0, 649, 0, 650, 0, 0, 0, 651, 0, 0, 0, 652, 0, 0, 0, 0, 0, 0, 0, 653, 0, 0, 0, 0, 0, 0, 654, 0, 655,
    0, 656, 0, 0, 0, 657, 0, 0, 0, 0, 658, 0, 659, 0, 0, 0, 0, 0, 0, 0, 660, 0, 661, 0, 0, 0, 662, 0, 0, 663, 0, 664,
    0, 665, 0, 0, 666, 0, 667, 0, 668, 0, 0, 0, 0, 0, 0, 0, 669, 0, 0, 670, 0, 671, 0, 0, 0, 0, 0, 0, 672, 0, 0, 673,
    0, 674, 0, 0, 0, 675, 0, 0, 676, 0, 0, 0, 0, 0, 0, 677, 0, 0, 0, 0, 0, 0, 0, 678, 0, 679, 0, 0, 0, 0, 0, 0,
    0, 680, 0, 0, 681, 0, 0, 0, 682, 0, 0, 0, 683, 0, 0, 0, 684, 0, 0, 0, 685, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0,
    687, 0, 0, 688, 0, 689, 0, 0, 690, 0, 0, 0, 0, 0, 691, 0, 0, 692, 0, 0, 693, 0, 0, 694, 0, 695, 0, 0, 0, 696, 0, 0,
    0, 0, 697, 0, 698, 0, 0, 699, 0, 700, 0, 0, 0, 0, 701, 0, 0, 702, 0, 0, 0, 703, 0, 0, 704, 0, 705, 0, 0, 706, 0, 0,
    0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 708, 0, 0, 0, 709, 0, 710, 0, 0, 711, 0, 0, 0, 0, 712, 0, 0, 713, 0, 0, 0, 714, 0, 0, 0, 715,
    0, 0, 716, 0, 0, 717, 0, 718, 0, 0, 719, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0,
    722, 0, 0, 723, 0, 0, 0, 724, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 725, 0, 726, 0, 0, 727, 0, 0, 0, 0, 0, 0,
    0, 728, 0, 0, 0, 729, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 731, 0, 732, 0, 0, 0, 0, 733, 0, 0, 734, 0, 0, 0, 735, 0,
    0, 736, 0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 738, 0, 0, 739, 0, 740, 0, 0, 0, 0, 741, 0, 0, 742, 743, 0, 0, 0,
    0, 0, 0, 744, 0, 745, 0, 746, 0, 0, 747, 0, 0, 748, 0, 0, 0, 749, 0, 0, 750, 0, 751, 0, 0, 0, 752, 0, 0, 0, 0, 0,
    753, 0, 0, 0, 0, 754, 0, 755, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 759, 0, 0, 0, 0, 0, 0, 0, 760, 0, 0, 761, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0,
    763, 764, 0, 0, 765, 0, 766, 0, 0, 0, 0, 0, 0, 767, 0, 0, 0, 0, 0, 0, 768, 0, 769, 0, 0, 0, 0, 0, 0, 770, 0, 0,
    771, 0, 772, 0, 773, 0, 0, 0, 0, 774, 0, 775, 0, 0, 0, 776, 0, 777, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 779, 0, 0, 780, 0, 781, 0, 0, 782, 0, 783, 0, 784, 0, 0, 0, 0, 0, 0, 785, 0, 0, 786, 0, 0, 0, 0, 0, 787, 0, 0,
    0, 0, 0, 788, 0, 0, 789, 0, 0, 0, 790, 0, 0, 0, 791, 0, 0, 0, 0, 792, 0, 0, 0, 793, 0, 794, 0, 795, 0, 796, 0, 0,
    0, 797, 0, 798, 0, 0, 0, 799, 0, 800, 0, 0, 0, 0, 0, 0, 0, 801, 0, 0, 0, 802, 0, 803, 0, 0, 0, 804, 0, 805, 0, 0,
    0, 806, 0, 807, 0, 0, 0, 0, 0, 0, 0, 808, 0, 0, 0, 809, 0, 0, 0, 810, 0, 811, 0, 812, 0, 813, 0, 0, 0, 0, 0, 0,
    0, 814, 0, 815, 0, 0, 816, 0, 0, 0, 0, 0, 817, 0, 818, 0, 0, 0, 819, 0, 0, 0, 0, 0, 0, 820, 0, 821, 0, 822, 0, 0,
    0, 823, 0, 824, 0, 0, 0, 825, 0, 0, 0, 0, 0, 0, 826, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 827, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 828, 0, 0, 829, 0, 0, 0, 830, 0, 0, 0, 831, 0, 0, 0, 0, 0, 0, 0, 0, 832, 0, 0, 0, 833,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 835, 0, 836, 837, 0, 838, 839, 0, 0, 0, 0,
    0, 0, 840, 0, 0, 0, 0, 841, 0, 842, 0, 843, 844, 0, 0, 0, 0, 0, 0, 0, 845, 0, 0, 0, 0, 846, 0, 0, 0, 0, 0, 0,
    847, 0, 0, 0, 848, 0, 0, 0, 0, 0, 0, 0, 849, 0, 0, 850, 0, 851, 0, 852, 0, 0, 0, 0, 0, 0, 853, 0, 0, 854, 0, 855,
    0, 856, 0, 0, 0, 857, 0, 0, 0, 858, 0, 0, 0, 0, 859, 0, 0, 860, 861, 0, 0, 862, 0, 0, 0, 0, 0, 0, 0, 863, 0, 0,
    0, 864, 0, 865, 0, 0, 0, 866, 0, 0, 867, 0, 0, 0, 868, 0, 0, 0, 869, 0, 0, 0, 870, 871, 0, 0, 0, 0, 872, 0, 0, 0,
    0, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    874, 0, 0, 0, 0, 0, 0, 0, 875, 0, 876, 0, 0, 0, 0, 0, 0, 877, 0, 0, 0, 0, 0, 0, 0, 878, 0, 879, 0, 0, 0, 0,
    0, 0, 880, 0, 0, 0, 0, 0, 0, 0, 881, 0, 882, 0, 0, 883, 0, 884, 0, 0, 0, 885, 0, 0, 0, 886, 0, 0, 0, 887, 0, 888,
    0, 0, 889, 0, 890, 0, 0, 0, 0, 891, 0, 0, 0, 892, 0, 0, 0, 893, 894, 0, 0, 0, 0, 0, 0, 895, 0, 896, 0, 0, 0, 0,
    0, 0, 897, 0, 0, 0, 898, 0, 0, 0, 0, 0, 0, 0, 899, 0, 900, 0, 0, 0, 0, 0, 0, 901, 0, 0, 0, 0, 0, 0, 902, 0,
    0, 0, 0, 0, 0, 0, 903, 0, 904, 0, 0, 0, 0, 905, 0, 0, 0, 0, 0, 0, 0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 907, 0, 0, 0, 908, 0, 0, 0, 909, 0, 910, 0, 911, 0, 912, 0, 0, 0, 0, 0, 0, 0, 913, 0, 0, 0, 914,
    0, 915, 0, 0, 0, 0, 916, 0, 917, 0, 918, 0, 0, 0, 919, 0, 0, 0, 0, 0, 0, 0, 920, 0, 921, 0, 0, 0, 0, 0, 0, 0,
    922, 0, 0, 0, 923, 0, 924, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 925, 0, 0, 926, 0, 0, 927, 0, 928, 0, 0, 0, 929, 0,
    0, 0, 0, 0, 0, 0, 930, 0, 931, 0, 0, 0, 0, 0, 932, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 933, 0, 0, 934, 0,
    935, 0, 0, 0, 936, 0, 0, 0, 0, 0, 0, 0, 937, 0, 938, 0, 0, 0, 0, 0, 939, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 940, 0, 0, 0, 0, 941, 0, 942, 0, 943, 0, 0, 0, 944, 0, 0, 0, 0, 0, 0, 0, 945, 0, 946, 0, 0, 0, 0, 0,
    0, 947, 0, 0, 0, 0, 0, 948, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 949, 0, 0, 0, 0, 950, 0, 0, 0, 951,
};
void recomp_unit_0106_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089AC000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0106[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089AC000;
    case 2u: goto L_089AC00C;
    case 3u: goto L_089AC024;
    case 4u: goto L_089AC06C;
    case 5u: goto L_089AC080;
    case 6u: goto L_089AC090;
    case 7u: goto L_089AC0A0;
    case 8u: goto L_089AC0A8;
    case 9u: goto L_089AC0B8;
    case 10u: goto L_089AC0C0;
    case 11u: goto L_089AC0E4;
    case 12u: goto L_089AC0F4;
    case 13u: goto L_089AC100;
    case 14u: goto L_089AC118;
    case 15u: goto L_089AC138;
    case 16u: goto L_089AC164;
    case 17u: goto L_089AC170;
    case 18u: goto L_089AC17C;
    case 19u: goto L_089AC18C;
    case 20u: goto L_089AC198;
    case 21u: goto L_089AC1A8;
    case 22u: goto L_089AC1B0;
    case 23u: goto L_089AC1C0;
    case 24u: goto L_089AC1D4;
    case 25u: goto L_089AC1E4;
    case 26u: goto L_089AC1F4;
    case 27u: goto L_089AC1FC;
    case 28u: goto L_089AC20C;
    case 29u: goto L_089AC214;
    case 30u: goto L_089AC238;
    case 31u: goto L_089AC248;
    case 32u: goto L_089AC254;
    case 33u: goto L_089AC26C;
    case 34u: goto L_089AC28C;
    case 35u: goto L_089AC2B8;
    case 36u: goto L_089AC2C4;
    case 37u: goto L_089AC2D0;
    case 38u: goto L_089AC2E0;
    case 39u: goto L_089AC2EC;
    case 40u: goto L_089AC2FC;
    case 41u: goto L_089AC304;
    case 42u: goto L_089AC314;
    case 43u: goto L_089AC328;
    case 44u: goto L_089AC338;
    case 45u: goto L_089AC348;
    case 46u: goto L_089AC350;
    case 47u: goto L_089AC360;
    case 48u: goto L_089AC368;
    case 49u: goto L_089AC38C;
    case 50u: goto L_089AC39C;
    case 51u: goto L_089AC3A8;
    case 52u: goto L_089AC3C0;
    case 53u: goto L_089AC3E0;
    case 54u: goto L_089AC40C;
    case 55u: goto L_089AC418;
    case 56u: goto L_089AC424;
    case 57u: goto L_089AC434;
    case 58u: goto L_089AC440;
    case 59u: goto L_089AC450;
    case 60u: goto L_089AC458;
    case 61u: goto L_089AC468;
    case 62u: goto L_089AC47C;
    case 63u: goto L_089AC48C;
    case 64u: goto L_089AC49C;
    case 65u: goto L_089AC4A4;
    case 66u: goto L_089AC4B4;
    case 67u: goto L_089AC4BC;
    case 68u: goto L_089AC4E0;
    case 69u: goto L_089AC4F0;
    case 70u: goto L_089AC4FC;
    case 71u: goto L_089AC514;
    case 72u: goto L_089AC534;
    case 73u: goto L_089AC560;
    case 74u: goto L_089AC56C;
    case 75u: goto L_089AC578;
    case 76u: goto L_089AC588;
    case 77u: goto L_089AC594;
    case 78u: goto L_089AC5A4;
    case 79u: goto L_089AC5AC;
    case 80u: goto L_089AC5C0;
    case 81u: goto L_089AC5D0;
    case 82u: goto L_089AC5E0;
    case 83u: goto L_089AC5E8;
    case 84u: goto L_089AC5F8;
    case 85u: goto L_089AC600;
    case 86u: goto L_089AC624;
    case 87u: goto L_089AC634;
    case 88u: goto L_089AC640;
    case 89u: goto L_089AC658;
    case 90u: goto L_089AC678;
    case 91u: goto L_089AC6A0;
    case 92u: goto L_089AC6B0;
    case 93u: goto L_089AC6C0;
    case 94u: goto L_089AC6DC;
    case 95u: goto L_089AC6EC;
    case 96u: goto L_089AC6F8;
    case 97u: goto L_089AC700;
    case 98u: goto L_089AC710;
    case 99u: goto L_089AC71C;
    case 100u: goto L_089AC748;
    case 101u: goto L_089AC754;
    case 102u: goto L_089AC764;
    case 103u: goto L_089AC770;
    case 104u: goto L_089AC780;
    case 105u: goto L_089AC810;
    case 106u: goto L_089AC824;
    case 107u: goto L_089AC8A4;
    case 108u: goto L_089AC8AC;
    case 109u: goto L_089AC8BC;
    case 110u: goto L_089AC8C8;
    case 111u: goto L_089AC8D0;
    case 112u: goto L_089AC8D8;
    case 113u: goto L_089AC91C;
    case 114u: goto L_089AC924;
    case 115u: goto L_089AC934;
    case 116u: goto L_089AC940;
    case 117u: goto L_089AC948;
    case 118u: goto L_089AC950;
    case 119u: goto L_089AC960;
    case 120u: goto L_089AC96C;
    case 121u: goto L_089AC974;
    case 122u: goto L_089AC97C;
    case 123u: goto L_089AC99C;
    case 124u: goto L_089AC9EC;
    case 125u: goto L_089AC9F4;
    case 126u: goto L_089ACA04;
    case 127u: goto L_089ACA10;
    case 128u: goto L_089ACA18;
    case 129u: goto L_089ACA1C;
    case 130u: goto L_089ACA28;
    case 131u: goto L_089ACA30;
    case 132u: goto L_089ACA38;
    case 133u: goto L_089ACA40;
    case 134u: goto L_089ACA58;
    case 135u: goto L_089ACA5C;
    case 136u: goto L_089ACA64;
    case 137u: goto L_089ACA70;
    case 138u: goto L_089ACA78;
    case 139u: goto L_089ACA80;
    case 140u: goto L_089ACA90;
    case 141u: goto L_089ACAA4;
    case 142u: goto L_089ACAB0;
    case 143u: goto L_089ACAD0;
    case 144u: goto L_089ACAE0;
    case 145u: goto L_089ACAE8;
    case 146u: goto L_089ACAF8;
    case 147u: goto L_089ACB08;
    case 148u: goto L_089ACB28;
    case 149u: goto L_089ACB48;
    case 150u: goto L_089ACB5C;
    case 151u: goto L_089ACB6C;
    case 152u: goto L_089ACB7C;
    case 153u: goto L_089ACB8C;
    case 154u: goto L_089ACB90;
    case 155u: goto L_089ACB94;
    case 156u: goto L_089ACB9C;
    case 157u: goto L_089ACBA4;
    case 158u: goto L_089ACBB0;
    case 159u: goto L_089ACBB8;
    case 160u: goto L_089ACBC0;
    case 161u: goto L_089ACBC8;
    case 162u: goto L_089ACBD4;
    case 163u: goto L_089ACBDC;
    case 164u: goto L_089ACBE4;
    case 165u: goto L_089ACBEC;
    case 166u: goto L_089ACBFC;
    case 167u: goto L_089ACC04;
    case 168u: goto L_089ACC10;
    case 169u: goto L_089ACC18;
    case 170u: goto L_089ACC24;
    case 171u: goto L_089ACC2C;
    case 172u: goto L_089ACC34;
    case 173u: goto L_089ACC40;
    case 174u: goto L_089ACC48;
    case 175u: goto L_089ACC50;
    case 176u: goto L_089ACC5C;
    case 177u: goto L_089ACC64;
    case 178u: goto L_089ACC6C;
    case 179u: goto L_089ACC80;
    case 180u: goto L_089ACC8C;
    case 181u: goto L_089ACC94;
    case 182u: goto L_089ACCA0;
    case 183u: goto L_089ACCA8;
    case 184u: goto L_089ACCAC;
    case 185u: goto L_089ACCB4;
    case 186u: goto L_089ACCC8;
    case 187u: goto L_089ACCE0;
    case 188u: goto L_089ACCF4;
    case 189u: goto L_089ACCF8;
    case 190u: goto L_089ACD0C;
    case 191u: goto L_089ACD10;
    case 192u: goto L_089ACD18;
    case 193u: goto L_089ACD28;
    case 194u: goto L_089ACD30;
    case 195u: goto L_089ACD38;
    case 196u: goto L_089ACD40;
    case 197u: goto L_089ACD48;
    case 198u: goto L_089ACD54;
    case 199u: goto L_089ACD64;
    case 200u: goto L_089ACD6C;
    case 201u: goto L_089ACD74;
    case 202u: goto L_089ACD7C;
    case 203u: goto L_089ACD98;
    case 204u: goto L_089ACDB8;
    case 205u: goto L_089ACDC0;
    case 206u: goto L_089ACDC8;
    case 207u: goto L_089ACDE0;
    case 208u: goto L_089ACE08;
    case 209u: goto L_089ACE0C;
    case 210u: goto L_089ACE14;
    case 211u: goto L_089ACE28;
    case 212u: goto L_089ACE30;
    case 213u: goto L_089ACE38;
    case 214u: goto L_089ACE48;
    case 215u: goto L_089ACE58;
    case 216u: goto L_089ACE68;
    case 217u: goto L_089ACE78;
    case 218u: goto L_089ACE7C;
    case 219u: goto L_089ACE80;
    case 220u: goto L_089ACE88;
    case 221u: goto L_089ACE98;
    case 222u: goto L_089ACEA4;
    case 223u: goto L_089ACEAC;
    case 224u: goto L_089ACEB4;
    case 225u: goto L_089ACEBC;
    case 226u: goto L_089ACEC4;
    case 227u: goto L_089ACECC;
    case 228u: goto L_089ACED4;
    case 229u: goto L_089ACEDC;
    case 230u: goto L_089ACEEC;
    case 231u: goto L_089ACEF8;
    case 232u: goto L_089ACF00;
    case 233u: goto L_089ACF08;
    case 234u: goto L_089ACF10;
    case 235u: goto L_089ACF18;
    case 236u: goto L_089ACF20;
    case 237u: goto L_089ACF2C;
    case 238u: goto L_089ACF34;
    case 239u: goto L_089ACF44;
    case 240u: goto L_089ACF54;
    case 241u: goto L_089ACF5C;
    case 242u: goto L_089ACF6C;
    case 243u: goto L_089ACF70;
    case 244u: goto L_089ACF78;
    case 245u: goto L_089ACF84;
    case 246u: goto L_089ACF8C;
    case 247u: goto L_089ACF9C;
    case 248u: goto L_089ACFAC;
    case 249u: goto L_089ACFB4;
    case 250u: goto L_089ACFC4;
    case 251u: goto L_089ACFC8;
    case 252u: goto L_089ACFD0;
    case 253u: goto L_089ACFDC;
    case 254u: goto L_089ACFEC;
    case 255u: goto L_089ACFFC;
    case 256u: goto L_089AD004;
    case 257u: goto L_089AD00C;
    case 258u: goto L_089AD014;
    case 259u: goto L_089AD020;
    case 260u: goto L_089AD028;
    case 261u: goto L_089AD038;
    case 262u: goto L_089AD048;
    case 263u: goto L_089AD050;
    case 264u: goto L_089AD060;
    case 265u: goto L_089AD064;
    case 266u: goto L_089AD06C;
    case 267u: goto L_089AD074;
    case 268u: goto L_089AD07C;
    case 269u: goto L_089AD084;
    case 270u: goto L_089AD094;
    case 271u: goto L_089AD0A4;
    case 272u: goto L_089AD0B0;
    case 273u: goto L_089AD0B8;
    case 274u: goto L_089AD0C0;
    case 275u: goto L_089AD0C8;
    case 276u: goto L_089AD0D0;
    case 277u: goto L_089AD0D8;
    case 278u: goto L_089AD0E0;
    case 279u: goto L_089AD0E8;
    case 280u: goto L_089AD0F0;
    case 281u: goto L_089AD108;
    case 282u: goto L_089AD130;
    case 283u: goto L_089AD134;
    case 284u: goto L_089AD13C;
    case 285u: goto L_089AD144;
    case 286u: goto L_089AD14C;
    case 287u: goto L_089AD15C;
    case 288u: goto L_089AD170;
    case 289u: goto L_089AD17C;
    case 290u: goto L_089AD184;
    case 291u: goto L_089AD188;
    case 292u: goto L_089AD194;
    case 293u: goto L_089AD19C;
    case 294u: goto L_089AD1A8;
    case 295u: goto L_089AD1B0;
    case 296u: goto L_089AD1B8;
    case 297u: goto L_089AD1C0;
    case 298u: goto L_089AD1D0;
    case 299u: goto L_089AD1D8;
    case 300u: goto L_089AD1E8;
    case 301u: goto L_089AD1F4;
    case 302u: goto L_089AD1FC;
    case 303u: goto L_089AD204;
    case 304u: goto L_089AD21C;
    case 305u: goto L_089AD224;
    case 306u: goto L_089AD268;
    case 307u: goto L_089AD270;
    case 308u: goto L_089AD284;
    case 309u: goto L_089AD28C;
    case 310u: goto L_089AD294;
    case 311u: goto L_089AD2A0;
    case 312u: goto L_089AD2A8;
    case 313u: goto L_089AD2B4;
    case 314u: goto L_089AD2C0;
    case 315u: goto L_089AD2CC;
    case 316u: goto L_089AD2D8;
    case 317u: goto L_089AD2E0;
    case 318u: goto L_089AD2EC;
    case 319u: goto L_089AD2F8;
    case 320u: goto L_089AD304;
    case 321u: goto L_089AD320;
    case 322u: goto L_089AD330;
    case 323u: goto L_089AD340;
    case 324u: goto L_089AD354;
    case 325u: goto L_089AD35C;
    case 326u: goto L_089AD364;
    case 327u: goto L_089AD36C;
    case 328u: goto L_089AD384;
    case 329u: goto L_089AD38C;
    case 330u: goto L_089AD398;
    case 331u: goto L_089AD3A0;
    case 332u: goto L_089AD3AC;
    case 333u: goto L_089AD3B8;
    case 334u: goto L_089AD3D4;
    case 335u: goto L_089AD3E8;
    case 336u: goto L_089AD3F4;
    case 337u: goto L_089AD3FC;
    case 338u: goto L_089AD420;
    case 339u: goto L_089AD430;
    case 340u: goto L_089AD43C;
    case 341u: goto L_089AD44C;
    case 342u: goto L_089AD458;
    case 343u: goto L_089AD460;
    case 344u: goto L_089AD474;
    case 345u: goto L_089AD47C;
    case 346u: goto L_089AD484;
    case 347u: goto L_089AD48C;
    case 348u: goto L_089AD494;
    case 349u: goto L_089AD49C;
    case 350u: goto L_089AD4A8;
    case 351u: goto L_089AD4B0;
    case 352u: goto L_089AD4BC;
    case 353u: goto L_089AD4C4;
    case 354u: goto L_089AD4D8;
    case 355u: goto L_089AD4E8;
    case 356u: goto L_089AD4F0;
    case 357u: goto L_089AD504;
    case 358u: goto L_089AD50C;
    case 359u: goto L_089AD51C;
    case 360u: goto L_089AD52C;
    case 361u: goto L_089AD534;
    case 362u: goto L_089AD548;
    case 363u: goto L_089AD550;
    case 364u: goto L_089AD558;
    case 365u: goto L_089AD56C;
    case 366u: goto L_089AD570;
    case 367u: goto L_089AD578;
    case 368u: goto L_089AD59C;
    case 369u: goto L_089AD5AC;
    case 370u: goto L_089AD5B4;
    case 371u: goto L_089AD5C0;
    case 372u: goto L_089AD5C8;
    case 373u: goto L_089AD5D0;
    case 374u: goto L_089AD5E4;
    case 375u: goto L_089AD5F4;
    case 376u: goto L_089AD628;
    case 377u: goto L_089AD664;
    case 378u: goto L_089AD66C;
    case 379u: goto L_089AD674;
    case 380u: goto L_089AD67C;
    case 381u: goto L_089AD690;
    case 382u: goto L_089AD698;
    case 383u: goto L_089AD6A4;
    case 384u: goto L_089AD6B0;
    case 385u: goto L_089AD6CC;
    case 386u: goto L_089AD6E0;
    case 387u: goto L_089AD6F4;
    case 388u: goto L_089AD700;
    case 389u: goto L_089AD710;
    case 390u: goto L_089AD71C;
    case 391u: goto L_089AD730;
    case 392u: goto L_089AD740;
    case 393u: goto L_089AD750;
    case 394u: goto L_089AD760;
    case 395u: goto L_089AD764;
    case 396u: goto L_089AD768;
    case 397u: goto L_089AD770;
    case 398u: goto L_089AD788;
    case 399u: goto L_089AD790;
    case 400u: goto L_089AD79C;
    case 401u: goto L_089AD7A4;
    case 402u: goto L_089AD7B0;
    case 403u: goto L_089AD7B8;
    case 404u: goto L_089AD7D4;
    case 405u: goto L_089AD7E0;
    case 406u: goto L_089AD7F8;
    case 407u: goto L_089AD808;
    case 408u: goto L_089AD820;
    case 409u: goto L_089AD830;
    case 410u: goto L_089AD844;
    case 411u: goto L_089AD850;
    case 412u: goto L_089AD864;
    case 413u: goto L_089AD86C;
    case 414u: goto L_089AD880;
    case 415u: goto L_089AD888;
    case 416u: goto L_089AD894;
    case 417u: goto L_089AD89C;
    case 418u: goto L_089AD8A8;
    case 419u: goto L_089AD8C4;
    case 420u: goto L_089AD8D0;
    case 421u: goto L_089AD8E8;
    case 422u: goto L_089AD8F0;
    case 423u: goto L_089AD8F8;
    case 424u: goto L_089AD91C;
    case 425u: goto L_089AD928;
    case 426u: goto L_089AD930;
    case 427u: goto L_089AD93C;
    case 428u: goto L_089AD944;
    case 429u: goto L_089AD95C;
    case 430u: goto L_089AD968;
    case 431u: goto L_089AD970;
    case 432u: goto L_089AD984;
    case 433u: goto L_089AD990;
    case 434u: goto L_089AD998;
    case 435u: goto L_089AD9A4;
    case 436u: goto L_089AD9B4;
    case 437u: goto L_089AD9C8;
    case 438u: goto L_089ADA60;
    case 439u: goto L_089ADA70;
    case 440u: goto L_089ADA84;
    case 441u: goto L_089ADA8C;
    case 442u: goto L_089ADA94;
    case 443u: goto L_089ADA9C;
    case 444u: goto L_089ADAAC;
    case 445u: goto L_089ADABC;
    case 446u: goto L_089ADACC;
    case 447u: goto L_089ADAE8;
    case 448u: goto L_089ADAF0;
    case 449u: goto L_089ADAF8;
    case 450u: goto L_089ADB0C;
    case 451u: goto L_089ADB38;
    case 452u: goto L_089ADB60;
    case 453u: goto L_089ADB8C;
    case 454u: goto L_089ADB98;
    case 455u: goto L_089ADBA0;
    case 456u: goto L_089ADBA8;
    case 457u: goto L_089ADBF0;
    case 458u: goto L_089ADC20;
    case 459u: goto L_089ADC4C;
    case 460u: goto L_089ADC58;
    case 461u: goto L_089ADC68;
    case 462u: goto L_089ADC78;
    case 463u: goto L_089ADC8C;
    case 464u: goto L_089ADCB4;
    case 465u: goto L_089ADDB0;
    case 466u: goto L_089ADDB8;
    case 467u: goto L_089ADDC0;
    case 468u: goto L_089ADDCC;
    case 469u: goto L_089ADDD4;
    case 470u: goto L_089ADDE0;
    case 471u: goto L_089ADDE8;
    case 472u: goto L_089ADDFC;
    case 473u: goto L_089ADE10;
    case 474u: goto L_089ADE3C;
    case 475u: goto L_089ADE98;
    case 476u: goto L_089ADEA0;
    case 477u: goto L_089ADEB4;
    case 478u: goto L_089ADED8;
    case 479u: goto L_089ADEE4;
    case 480u: goto L_089ADF00;
    case 481u: goto L_089ADF30;
    case 482u: goto L_089ADF4C;
    case 483u: goto L_089ADF58;
    case 484u: goto L_089ADF7C;
    case 485u: goto L_089ADF88;
    case 486u: goto L_089ADF94;
    case 487u: goto L_089ADFA0;
    case 488u: goto L_089ADFAC;
    case 489u: goto L_089ADFE4;
    case 490u: goto L_089ADFF0;
    case 491u: goto L_089AE04C;
    case 492u: goto L_089AE054;
    case 493u: goto L_089AE068;
    case 494u: goto L_089AE07C;
    case 495u: goto L_089AE088;
    case 496u: goto L_089AE090;
    case 497u: goto L_089AE098;
    case 498u: goto L_089AE09C;
    case 499u: goto L_089AE0A8;
    case 500u: goto L_089AE0B4;
    case 501u: goto L_089AE0C0;
    case 502u: goto L_089AE0CC;
    case 503u: goto L_089AE0D8;
    case 504u: goto L_089AE0EC;
    case 505u: goto L_089AE0FC;
    case 506u: goto L_089AE108;
    case 507u: goto L_089AE12C;
    case 508u: goto L_089AE134;
    case 509u: goto L_089AE140;
    case 510u: goto L_089AE148;
    case 511u: goto L_089AE160;
    case 512u: goto L_089AE1D0;
    case 513u: goto L_089AE1E4;
    case 514u: goto L_089AE1EC;
    case 515u: goto L_089AE1F8;
    case 516u: goto L_089AE208;
    case 517u: goto L_089AE214;
    case 518u: goto L_089AE224;
    case 519u: goto L_089AE234;
    case 520u: goto L_089AE258;
    case 521u: goto L_089AE278;
    case 522u: goto L_089AE2A4;
    case 523u: goto L_089AE2B0;
    case 524u: goto L_089AE2B8;
    case 525u: goto L_089AE2E4;
    case 526u: goto L_089AE2F0;
    case 527u: goto L_089AE310;
    case 528u: goto L_089AE324;
    case 529u: goto L_089AE330;
    case 530u: goto L_089AE338;
    case 531u: goto L_089AE34C;
    case 532u: goto L_089AE354;
    case 533u: goto L_089AE364;
    case 534u: goto L_089AE374;
    case 535u: goto L_089AE390;
    case 536u: goto L_089AE398;
    case 537u: goto L_089AE3A0;
    case 538u: goto L_089AE3AC;
    case 539u: goto L_089AE3BC;
    case 540u: goto L_089AE3CC;
    case 541u: goto L_089AE3DC;
    case 542u: goto L_089AE3E8;
    case 543u: goto L_089AE3F4;
    case 544u: goto L_089AE404;
    case 545u: goto L_089AE410;
    case 546u: goto L_089AE428;
    case 547u: goto L_089AE438;
    case 548u: goto L_089AE444;
    case 549u: goto L_089AE458;
    case 550u: goto L_089AE460;
    case 551u: goto L_089AE470;
    case 552u: goto L_089AE480;
    case 553u: goto L_089AE488;
    case 554u: goto L_089AE490;
    case 555u: goto L_089AE498;
    case 556u: goto L_089AE4A8;
    case 557u: goto L_089AE4B4;
    case 558u: goto L_089AE4BC;
    case 559u: goto L_089AE4C0;
    case 560u: goto L_089AE4CC;
    case 561u: goto L_089AE4D8;
    case 562u: goto L_089AE4E0;
    case 563u: goto L_089AE4E8;
    case 564u: goto L_089AE504;
    case 565u: goto L_089AE510;
    case 566u: goto L_089AE51C;
    case 567u: goto L_089AE52C;
    case 568u: goto L_089AE53C;
    case 569u: goto L_089AE558;
    case 570u: goto L_089AE574;
    case 571u: goto L_089AE584;
    case 572u: goto L_089AE590;
    case 573u: goto L_089AE5B8;
    case 574u: goto L_089AE5C0;
    case 575u: goto L_089AE5C8;
    case 576u: goto L_089AE5D8;
    case 577u: goto L_089AE5E0;
    case 578u: goto L_089AE5F0;
    case 579u: goto L_089AE5F8;
    case 580u: goto L_089AE604;
    case 581u: goto L_089AE614;
    case 582u: goto L_089AE624;
    case 583u: goto L_089AE634;
    case 584u: goto L_089AE640;
    case 585u: goto L_089AE650;
    case 586u: goto L_089AE660;
    case 587u: goto L_089AE698;
    case 588u: goto L_089AE6A4;
    case 589u: goto L_089AE6B4;
    case 590u: goto L_089AE6C0;
    case 591u: goto L_089AE6E4;
    case 592u: goto L_089AE6F0;
    case 593u: goto L_089AE6F8;
    case 594u: goto L_089AE700;
    case 595u: goto L_089AE708;
    case 596u: goto L_089AE710;
    case 597u: goto L_089AE718;
    case 598u: goto L_089AE724;
    case 599u: goto L_089AE72C;
    case 600u: goto L_089AE76C;
    case 601u: goto L_089AE780;
    case 602u: goto L_089AE788;
    case 603u: goto L_089AE790;
    case 604u: goto L_089AE794;
    case 605u: goto L_089AE79C;
    case 606u: goto L_089AE7B4;
    case 607u: goto L_089AE7F8;
    case 608u: goto L_089AE804;
    case 609u: goto L_089AE80C;
    case 610u: goto L_089AE82C;
    case 611u: goto L_089AE864;
    case 612u: goto L_089AE86C;
    case 613u: goto L_089AE898;
    case 614u: goto L_089AE8A4;
    case 615u: goto L_089AE8B0;
    case 616u: goto L_089AE8BC;
    case 617u: goto L_089AE8CC;
    case 618u: goto L_089AE8D8;
    case 619u: goto L_089AE8E0;
    case 620u: goto L_089AE8E8;
    case 621u: goto L_089AE900;
    case 622u: goto L_089AE908;
    case 623u: goto L_089AE910;
    case 624u: goto L_089AE918;
    case 625u: goto L_089AE920;
    case 626u: goto L_089AE92C;
    case 627u: goto L_089AE934;
    case 628u: goto L_089AE93C;
    case 629u: goto L_089AE944;
    case 630u: goto L_089AE954;
    case 631u: goto L_089AE960;
    case 632u: goto L_089AE968;
    case 633u: goto L_089AE970;
    case 634u: goto L_089AE984;
    case 635u: goto L_089AE994;
    case 636u: goto L_089AE9A0;
    case 637u: goto L_089AE9AC;
    case 638u: goto L_089AE9BC;
    case 639u: goto L_089AE9CC;
    case 640u: goto L_089AE9DC;
    case 641u: goto L_089AE9E8;
    case 642u: goto L_089AE9F0;
    case 643u: goto L_089AE9FC;
    case 644u: goto L_089AEA08;
    case 645u: goto L_089AEA14;
    case 646u: goto L_089AEA64;
    case 647u: goto L_089AEA78;
    case 648u: goto L_089AEA84;
    case 649u: goto L_089AEA90;
    case 650u: goto L_089AEA98;
    case 651u: goto L_089AEAA8;
    case 652u: goto L_089AEAB8;
    case 653u: goto L_089AEAD8;
    case 654u: goto L_089AEAF4;
    case 655u: goto L_089AEAFC;
    case 656u: goto L_089AEB04;
    case 657u: goto L_089AEB14;
    case 658u: goto L_089AEB28;
    case 659u: goto L_089AEB30;
    case 660u: goto L_089AEB50;
    case 661u: goto L_089AEB58;
    case 662u: goto L_089AEB68;
    case 663u: goto L_089AEB74;
    case 664u: goto L_089AEB7C;
    case 665u: goto L_089AEB84;
    case 666u: goto L_089AEB90;
    case 667u: goto L_089AEB98;
    case 668u: goto L_089AEBA0;
    case 669u: goto L_089AEBC0;
    case 670u: goto L_089AEBCC;
    case 671u: goto L_089AEBD4;
    case 672u: goto L_089AEBF0;
    case 673u: goto L_089AEBFC;
    case 674u: goto L_089AEC04;
    case 675u: goto L_089AEC14;
    case 676u: goto L_089AEC20;
    case 677u: goto L_089AEC3C;
    case 678u: goto L_089AEC5C;
    case 679u: goto L_089AEC64;
    case 680u: goto L_089AEC84;
    case 681u: goto L_089AEC90;
    case 682u: goto L_089AECA0;
    case 683u: goto L_089AECB0;
    case 684u: goto L_089AECC0;
    case 685u: goto L_089AECD0;
    case 686u: goto L_089AECEC;
    case 687u: goto L_089AED00;
    case 688u: goto L_089AED0C;
    case 689u: goto L_089AED14;
    case 690u: goto L_089AED20;
    case 691u: goto L_089AED38;
    case 692u: goto L_089AED44;
    case 693u: goto L_089AED50;
    case 694u: goto L_089AED5C;
    case 695u: goto L_089AED64;
    case 696u: goto L_089AED74;
    case 697u: goto L_089AED88;
    case 698u: goto L_089AED90;
    case 699u: goto L_089AED9C;
    case 700u: goto L_089AEDA4;
    case 701u: goto L_089AEDB8;
    case 702u: goto L_089AEDC4;
    case 703u: goto L_089AEDD4;
    case 704u: goto L_089AEDE0;
    case 705u: goto L_089AEDE8;
    case 706u: goto L_089AEDF4;
    case 707u: goto L_089AEE0C;
    case 708u: goto L_089AEE98;
    case 709u: goto L_089AEEA8;
    case 710u: goto L_089AEEB0;
    case 711u: goto L_089AEEBC;
    case 712u: goto L_089AEED0;
    case 713u: goto L_089AEEDC;
    case 714u: goto L_089AEEEC;
    case 715u: goto L_089AEEFC;
    case 716u: goto L_089AEF08;
    case 717u: goto L_089AEF14;
    case 718u: goto L_089AEF1C;
    case 719u: goto L_089AEF28;
    case 720u: goto L_089AEF30;
    case 721u: goto L_089AEF64;
    case 722u: goto L_089AEF80;
    case 723u: goto L_089AEF8C;
    case 724u: goto L_089AEF9C;
    case 725u: goto L_089AEFD0;
    case 726u: goto L_089AEFD8;
    case 727u: goto L_089AEFE4;
    case 728u: goto L_089AF004;
    case 729u: goto L_089AF014;
    case 730u: goto L_089AF02C;
    case 731u: goto L_089AF040;
    case 732u: goto L_089AF048;
    case 733u: goto L_089AF05C;
    case 734u: goto L_089AF068;
    case 735u: goto L_089AF078;
    case 736u: goto L_089AF084;
    case 737u: goto L_089AF0A4;
    case 738u: goto L_089AF0B8;
    case 739u: goto L_089AF0C4;
    case 740u: goto L_089AF0CC;
    case 741u: goto L_089AF0E0;
    case 742u: goto L_089AF0EC;
    case 743u: goto L_089AF0F0;
    case 744u: goto L_089AF10C;
    case 745u: goto L_089AF114;
    case 746u: goto L_089AF11C;
    case 747u: goto L_089AF128;
    case 748u: goto L_089AF134;
    case 749u: goto L_089AF144;
    case 750u: goto L_089AF150;
    case 751u: goto L_089AF158;
    case 752u: goto L_089AF168;
    case 753u: goto L_089AF180;
    case 754u: goto L_089AF194;
    case 755u: goto L_089AF19C;
    case 756u: goto L_089AF1B0;
    case 757u: goto L_089AF1E8;
    case 758u: goto L_089AF220;
    case 759u: goto L_089AF228;
    case 760u: goto L_089AF248;
    case 761u: goto L_089AF254;
    case 762u: goto L_089AF260;
    case 763u: goto L_089AF280;
    case 764u: goto L_089AF284;
    case 765u: goto L_089AF290;
    case 766u: goto L_089AF298;
    case 767u: goto L_089AF2B4;
    case 768u: goto L_089AF2D0;
    case 769u: goto L_089AF2D8;
    case 770u: goto L_089AF2F4;
    case 771u: goto L_089AF300;
    case 772u: goto L_089AF308;
    case 773u: goto L_089AF310;
    case 774u: goto L_089AF324;
    case 775u: goto L_089AF32C;
    case 776u: goto L_089AF33C;
    case 777u: goto L_089AF344;
    case 778u: goto L_089AF358;
    case 779u: goto L_089AF384;
    case 780u: goto L_089AF390;
    case 781u: goto L_089AF398;
    case 782u: goto L_089AF3A4;
    case 783u: goto L_089AF3AC;
    case 784u: goto L_089AF3B4;
    case 785u: goto L_089AF3D0;
    case 786u: goto L_089AF3DC;
    case 787u: goto L_089AF3F4;
    case 788u: goto L_089AF40C;
    case 789u: goto L_089AF418;
    case 790u: goto L_089AF428;
    case 791u: goto L_089AF438;
    case 792u: goto L_089AF44C;
    case 793u: goto L_089AF45C;
    case 794u: goto L_089AF464;
    case 795u: goto L_089AF46C;
    case 796u: goto L_089AF474;
    case 797u: goto L_089AF484;
    case 798u: goto L_089AF48C;
    case 799u: goto L_089AF49C;
    case 800u: goto L_089AF4A4;
    case 801u: goto L_089AF4C4;
    case 802u: goto L_089AF4D4;
    case 803u: goto L_089AF4DC;
    case 804u: goto L_089AF4EC;
    case 805u: goto L_089AF4F4;
    case 806u: goto L_089AF504;
    case 807u: goto L_089AF50C;
    case 808u: goto L_089AF52C;
    case 809u: goto L_089AF53C;
    case 810u: goto L_089AF54C;
    case 811u: goto L_089AF554;
    case 812u: goto L_089AF55C;
    case 813u: goto L_089AF564;
    case 814u: goto L_089AF584;
    case 815u: goto L_089AF58C;
    case 816u: goto L_089AF598;
    case 817u: goto L_089AF5B0;
    case 818u: goto L_089AF5B8;
    case 819u: goto L_089AF5C8;
    case 820u: goto L_089AF5E4;
    case 821u: goto L_089AF5EC;
    case 822u: goto L_089AF5F4;
    case 823u: goto L_089AF604;
    case 824u: goto L_089AF60C;
    case 825u: goto L_089AF61C;
    case 826u: goto L_089AF638;
    case 827u: goto L_089AF668;
    case 828u: goto L_089AF69C;
    case 829u: goto L_089AF6A8;
    case 830u: goto L_089AF6B8;
    case 831u: goto L_089AF6C8;
    case 832u: goto L_089AF6EC;
    case 833u: goto L_089AF6FC;
    case 834u: goto L_089AF740;
    case 835u: goto L_089AF754;
    case 836u: goto L_089AF75C;
    case 837u: goto L_089AF760;
    case 838u: goto L_089AF768;
    case 839u: goto L_089AF76C;
    case 840u: goto L_089AF788;
    case 841u: goto L_089AF79C;
    case 842u: goto L_089AF7A4;
    case 843u: goto L_089AF7AC;
    case 844u: goto L_089AF7B0;
    case 845u: goto L_089AF7D0;
    case 846u: goto L_089AF7E4;
    case 847u: goto L_089AF800;
    case 848u: goto L_089AF810;
    case 849u: goto L_089AF830;
    case 850u: goto L_089AF83C;
    case 851u: goto L_089AF844;
    case 852u: goto L_089AF84C;
    case 853u: goto L_089AF868;
    case 854u: goto L_089AF874;
    case 855u: goto L_089AF87C;
    case 856u: goto L_089AF884;
    case 857u: goto L_089AF894;
    case 858u: goto L_089AF8A4;
    case 859u: goto L_089AF8B8;
    case 860u: goto L_089AF8C4;
    case 861u: goto L_089AF8C8;
    case 862u: goto L_089AF8D4;
    case 863u: goto L_089AF8F4;
    case 864u: goto L_089AF904;
    case 865u: goto L_089AF90C;
    case 866u: goto L_089AF91C;
    case 867u: goto L_089AF928;
    case 868u: goto L_089AF938;
    case 869u: goto L_089AF948;
    case 870u: goto L_089AF958;
    case 871u: goto L_089AF95C;
    case 872u: goto L_089AF970;
    case 873u: goto L_089AF990;
    case 874u: goto L_089AFA00;
    case 875u: goto L_089AFA20;
    case 876u: goto L_089AFA28;
    case 877u: goto L_089AFA44;
    case 878u: goto L_089AFA64;
    case 879u: goto L_089AFA6C;
    case 880u: goto L_089AFA88;
    case 881u: goto L_089AFAA8;
    case 882u: goto L_089AFAB0;
    case 883u: goto L_089AFABC;
    case 884u: goto L_089AFAC4;
    case 885u: goto L_089AFAD4;
    case 886u: goto L_089AFAE4;
    case 887u: goto L_089AFAF4;
    case 888u: goto L_089AFAFC;
    case 889u: goto L_089AFB08;
    case 890u: goto L_089AFB10;
    case 891u: goto L_089AFB24;
    case 892u: goto L_089AFB34;
    case 893u: goto L_089AFB44;
    case 894u: goto L_089AFB48;
    case 895u: goto L_089AFB64;
    case 896u: goto L_089AFB6C;
    case 897u: goto L_089AFB88;
    case 898u: goto L_089AFB98;
    case 899u: goto L_089AFBB8;
    case 900u: goto L_089AFBC0;
    case 901u: goto L_089AFBDC;
    case 902u: goto L_089AFBF8;
    case 903u: goto L_089AFC18;
    case 904u: goto L_089AFC20;
    case 905u: goto L_089AFC34;
    case 906u: goto L_089AFC54;
    case 907u: goto L_089AFC94;
    case 908u: goto L_089AFCA4;
    case 909u: goto L_089AFCB4;
    case 910u: goto L_089AFCBC;
    case 911u: goto L_089AFCC4;
    case 912u: goto L_089AFCCC;
    case 913u: goto L_089AFCEC;
    case 914u: goto L_089AFCFC;
    case 915u: goto L_089AFD04;
    case 916u: goto L_089AFD18;
    case 917u: goto L_089AFD20;
    case 918u: goto L_089AFD28;
    case 919u: goto L_089AFD38;
    case 920u: goto L_089AFD58;
    case 921u: goto L_089AFD60;
    case 922u: goto L_089AFD80;
    case 923u: goto L_089AFD90;
    case 924u: goto L_089AFD98;
    case 925u: goto L_089AFDC8;
    case 926u: goto L_089AFDD4;
    case 927u: goto L_089AFDE0;
    case 928u: goto L_089AFDE8;
    case 929u: goto L_089AFDF8;
    case 930u: goto L_089AFE18;
    case 931u: goto L_089AFE20;
    case 932u: goto L_089AFE38;
    case 933u: goto L_089AFE6C;
    case 934u: goto L_089AFE78;
    case 935u: goto L_089AFE80;
    case 936u: goto L_089AFE90;
    case 937u: goto L_089AFEB0;
    case 938u: goto L_089AFEB8;
    case 939u: goto L_089AFED0;
    case 940u: goto L_089AFF0C;
    case 941u: goto L_089AFF20;
    case 942u: goto L_089AFF28;
    case 943u: goto L_089AFF30;
    case 944u: goto L_089AFF40;
    case 945u: goto L_089AFF60;
    case 946u: goto L_089AFF68;
    case 947u: goto L_089AFF84;
    case 948u: goto L_089AFF9C;
    case 949u: goto L_089AFFD0;
    case 950u: goto L_089AFFE4;
    case 951u: goto L_089AFFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089AC000:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AC00Cu);
    ctx.gpr[5] = (0u | 138u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x089AC00Cu) goto L_089AC00C;
    return;
L_089AC00C:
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
L_089AC024:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-640));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(612), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(616), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(620), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(624), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(628), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(632), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(380)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AC1B0;
      }
      goto L_089AC06C;
    }
L_089AC06C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089AC090;
      }
      goto L_089AC080;
    }
L_089AC080:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AC090;
L_089AC090:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
      if (branch_taken) {
          goto L_089AC0A8;
      }
      goto L_089AC0A0;
    }
L_089AC0A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC0C0;
      }
      goto L_089AC0A8;
    }
L_089AC0A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(160));
        goto L_089AC0C0;
    }
    goto L_089AC0B8;
L_089AC0B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC0C0;
      }
      goto L_089AC0C0;
    }
L_089AC0C0:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_089AC100;
      }
      goto L_089AC0E4;
    }
L_089AC0E4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x089AC0F4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC0F4u) goto L_089AC0F4;
    return;
L_089AC0F4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC100;
L_089AC100:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC118u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089AC118u) goto L_089AC118;
    return;
L_089AC118:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC138u);
    ctx.gpr[6] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC138u) goto L_089AC138;
    return;
L_089AC138:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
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
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC164u);
    ctx.gpr[6] = (0u | 120u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC164u) goto L_089AC164;
    return;
L_089AC164:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC170u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC170u) goto L_089AC170;
    return;
L_089AC170:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_089AC198;
      }
      goto L_089AC17C;
    }
L_089AC17C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x089AC18Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC18Cu) goto L_089AC18C;
    return;
L_089AC18C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(384)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC198;
L_089AC198:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC1A8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089AC1A8u) goto L_089AC1A8;
    return;
L_089AC1A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC780;
      }
      goto L_089AC1B0;
    }
L_089AC1B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(380)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AC304;
      }
      goto L_089AC1C0;
    }
L_089AC1C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089AC1E4;
      }
      goto L_089AC1D4;
    }
L_089AC1D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AC1E4;
L_089AC1E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
      if (branch_taken) {
          goto L_089AC1FC;
      }
      goto L_089AC1F4;
    }
L_089AC1F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC214;
      }
      goto L_089AC1FC;
    }
L_089AC1FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(160));
        goto L_089AC214;
    }
    goto L_089AC20C;
L_089AC20C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC214;
      }
      goto L_089AC214;
    }
L_089AC214:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
      if (branch_taken) {
          goto L_089AC254;
      }
      goto L_089AC238;
    }
L_089AC238:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(385));
    ctx.gpr[31] = (0x089AC248u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC248u) goto L_089AC248;
    return;
L_089AC248:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(385)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC254;
L_089AC254:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC26Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089AC26Cu) goto L_089AC26C;
    return;
L_089AC26C:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC28Cu);
    ctx.gpr[6] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC28Cu) goto L_089AC28C;
    return;
L_089AC28C:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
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
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC2B8u);
    ctx.gpr[6] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC2B8u) goto L_089AC2B8;
    return;
L_089AC2B8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC2C4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC2C4u) goto L_089AC2C4;
    return;
L_089AC2C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_089AC2EC;
      }
      goto L_089AC2D0;
    }
L_089AC2D0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    ctx.gpr[31] = (0x089AC2E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC2E0u) goto L_089AC2E0;
    return;
L_089AC2E0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(416)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC2EC;
L_089AC2EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC2FCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089AC2FCu) goto L_089AC2FC;
    return;
L_089AC2FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC780;
      }
      goto L_089AC304;
    }
L_089AC304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(380)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AC458;
      }
      goto L_089AC314;
    }
L_089AC314:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089AC338;
      }
      goto L_089AC328;
    }
L_089AC328:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AC338;
L_089AC338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
      if (branch_taken) {
          goto L_089AC350;
      }
      goto L_089AC348;
    }
L_089AC348:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC368;
      }
      goto L_089AC350;
    }
L_089AC350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(160));
        goto L_089AC368;
    }
    goto L_089AC360;
L_089AC360:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC368;
      }
      goto L_089AC368;
    }
L_089AC368:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
      if (branch_taken) {
          goto L_089AC3A8;
      }
      goto L_089AC38C;
    }
L_089AC38C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(417));
    ctx.gpr[31] = (0x089AC39Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC39Cu) goto L_089AC39C;
    return;
L_089AC39C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(417)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC3A8;
L_089AC3A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC3C0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089AC3C0u) goto L_089AC3C0;
    return;
L_089AC3C0:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC3E0u);
    ctx.gpr[6] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC3E0u) goto L_089AC3E0;
    return;
L_089AC3E0:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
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
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC40Cu);
    ctx.gpr[6] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC40Cu) goto L_089AC40C;
    return;
L_089AC40C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC418u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC418u) goto L_089AC418;
    return;
L_089AC418:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_089AC440;
      }
      goto L_089AC424;
    }
L_089AC424:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    ctx.gpr[31] = (0x089AC434u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC434u) goto L_089AC434;
    return;
L_089AC434:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC440;
L_089AC440:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC450u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089AC450u) goto L_089AC450;
    return;
L_089AC450:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC780;
      }
      goto L_089AC458;
    }
L_089AC458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(380)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AC5AC;
      }
      goto L_089AC468;
    }
L_089AC468:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089AC48C;
      }
      goto L_089AC47C;
    }
L_089AC47C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AC48C;
L_089AC48C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
      if (branch_taken) {
          goto L_089AC4A4;
      }
      goto L_089AC49C;
    }
L_089AC49C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC4BC;
      }
      goto L_089AC4A4;
    }
L_089AC4A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(160));
        goto L_089AC4BC;
    }
    goto L_089AC4B4;
L_089AC4B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC4BC;
      }
      goto L_089AC4BC;
    }
L_089AC4BC:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
      if (branch_taken) {
          goto L_089AC4FC;
      }
      goto L_089AC4E0;
    }
L_089AC4E0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(449));
    ctx.gpr[31] = (0x089AC4F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC4F0u) goto L_089AC4F0;
    return;
L_089AC4F0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(449)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC4FC;
L_089AC4FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC514u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089AC514u) goto L_089AC514;
    return;
L_089AC514:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC534u);
    ctx.gpr[6] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC534u) goto L_089AC534;
    return;
L_089AC534:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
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
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC560u);
    ctx.gpr[6] = (0u | 120u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC560u) goto L_089AC560;
    return;
L_089AC560:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC56Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC56Cu) goto L_089AC56C;
    return;
L_089AC56C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_089AC594;
      }
      goto L_089AC578;
    }
L_089AC578:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    ctx.gpr[31] = (0x089AC588u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC588u) goto L_089AC588;
    return;
L_089AC588:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC594;
L_089AC594:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AC5A4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089AC5A4u) goto L_089AC5A4;
    return;
L_089AC5A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC780;
      }
      goto L_089AC5AC;
    }
L_089AC5AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089AC5D0;
      }
      goto L_089AC5C0;
    }
L_089AC5C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AC5D0;
L_089AC5D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
      if (branch_taken) {
          goto L_089AC5E8;
      }
      goto L_089AC5E0;
    }
L_089AC5E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC600;
      }
      goto L_089AC5E8;
    }
L_089AC5E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(160));
        goto L_089AC600;
    }
    goto L_089AC5F8;
L_089AC5F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AC600;
      }
      goto L_089AC600;
    }
L_089AC600:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(336)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
      if (branch_taken) {
          goto L_089AC640;
      }
      goto L_089AC624;
    }
L_089AC624:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(481));
    ctx.gpr[31] = (0x089AC634u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC634u) goto L_089AC634;
    return;
L_089AC634:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(481)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC640;
L_089AC640:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AC658u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089AC658u) goto L_089AC658;
    return;
L_089AC658:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC678u);
    ctx.gpr[6] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC678u) goto L_089AC678;
    return;
L_089AC678:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
        goto L_089AC6C0;
    }
    goto L_089AC6A0;
L_089AC6A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    ctx.gpr[31] = (0x089AC6B0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC6B0u) goto L_089AC6B0;
    return;
L_089AC6B0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    goto L_089AC6C0;
L_089AC6C0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(760));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(10)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 3u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC700;
      }
      goto L_089AC6DC;
    }
L_089AC6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC6ECu);
    ctx.gpr[6] = (0u | 64u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC6ECu) goto L_089AC6EC;
    return;
L_089AC6EC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x089AC6F8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC6F8u) goto L_089AC6F8;
    return;
L_089AC6F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC748;
      }
      goto L_089AC700;
    }
L_089AC700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AC710u);
    ctx.gpr[6] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AC710u) goto L_089AC710;
    return;
L_089AC710:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x089AC71Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC71Cu) goto L_089AC71C;
    return;
L_089AC71C:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[4] = (15948u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_089AC748;
L_089AC748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_089AC770;
      }
      goto L_089AC754;
    }
L_089AC754:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(513));
    ctx.gpr[31] = (0x089AC764u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AC764u) goto L_089AC764;
    return;
L_089AC764:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(513)));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AC770;
L_089AC770:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AC780u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089AC780u) goto L_089AC780;
    return;
L_089AC780:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16025u << 16u);
      if (branch_taken) {
          goto L_089AC824;
      }
      goto L_089AC810;
    }
L_089AC810:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089AC824;
L_089AC824:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16153u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x089AC8A4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x089AC8A4u) goto L_089AC8A4;
    return;
L_089AC8A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AC8D8;
      }
      goto L_089AC8AC;
    }
L_089AC8AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC948;
      }
      goto L_089AC8BC;
    }
L_089AC8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC948;
      }
      goto L_089AC8C8;
    }
L_089AC8C8:
    ctx.gpr[31] = (0x089AC8D0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089AC8D0u) goto L_089AC8D0;
    return;
L_089AC8D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC948;
      }
      goto L_089AC8D8;
    }
L_089AC8D8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (16153u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x089AC91Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 487u, 0x0889ACD0u>(ctx, &aot_mem) && ctx.pc == 0x089AC91Cu) goto L_089AC91C;
    return;
L_089AC91C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC950;
      }
      goto L_089AC924;
    }
L_089AC924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC948;
      }
      goto L_089AC934;
    }
L_089AC934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC948;
      }
      goto L_089AC940;
    }
L_089AC940:
    ctx.gpr[31] = (0x089AC948u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089AC948u) goto L_089AC948;
    return;
L_089AC948:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089AC97C;
      }
      goto L_089AC950;
    }
L_089AC950:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC974;
      }
      goto L_089AC960;
    }
L_089AC960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AC974;
      }
      goto L_089AC96C;
    }
L_089AC96C:
    ctx.gpr[31] = (0x089AC974u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089AC974u) goto L_089AC974;
    return;
L_089AC974:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089AC97C;
      }
      goto L_089AC97C;
    }
L_089AC97C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(612)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(620)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(632)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089AC99C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(165), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[30] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[31]);
    ctx.gpr[31] = (0x089AC9ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AC9ECu) goto L_089AC9EC;
    return;
L_089AC9EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACA18;
      }
      goto L_089AC9F4;
    }
L_089AC9F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ACA18;
      }
      goto L_089ACA04;
    }
L_089ACA04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACA18;
      }
      goto L_089ACA10;
    }
L_089ACA10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089ACA1C;
      }
      goto L_089ACA18;
    }
L_089ACA18:
    ctx.gpr[4] = (0u | 0u);
    goto L_089ACA1C;
L_089ACA1C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089ACA28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 397u, 0x08B0169Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACA28u) goto L_089ACA28;
    return;
L_089ACA28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACAE8;
      }
      goto L_089ACA30;
    }
L_089ACA30:
    ctx.gpr[31] = (0x089ACA38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACA38u) goto L_089ACA38;
    return;
L_089ACA38:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACA5C;
      }
      goto L_089ACA40;
    }
L_089ACA40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(408));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089ACA58u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089ACA58u) goto L_089ACA58;
    return;
L_089ACA58:
    ctx.gpr[30] = (ctx.gpr[2] | 0u);
    goto L_089ACA5C;
L_089ACA5C:
    { const bool branch_taken = ctx.gpr[30] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACAE8;
      }
      goto L_089ACA64;
    }
L_089ACA64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACAE0;
      }
      goto L_089ACA70;
    }
L_089ACA70:
    ctx.gpr[31] = (0x089ACA78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACA78u) goto L_089ACA78;
    return;
L_089ACA78:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACAA4;
      }
      goto L_089ACA80;
    }
L_089ACA80:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ACAA4;
      }
      goto L_089ACA90;
    }
L_089ACA90:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089ACAE0;
      }
      goto L_089ACAA4;
    }
L_089ACAA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACAE0;
      }
      goto L_089ACAB0;
    }
L_089ACAB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5000));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1728), ctx.gpr[4]);
    ctx.gpr[4] = (64u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACAE0;
      }
      goto L_089ACAD0;
    }
L_089ACAD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (1024u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_089ACAE0;
L_089ACAE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089ACAE8;
    }
L_089ACAE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 63u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089ACAF8;
    }
L_089ACAF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 60u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089ACB08;
    }
L_089ACB08:
    ctx.gpr[21] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089ACB28u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x089ACB28u) goto L_089ACB28;
    return;
L_089ACB28:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACB48;
    }
L_089ACB48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[19] = (0u | 10u);
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089ACB8C;
      }
      goto L_089ACB5C;
    }
L_089ACB5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 8u);
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_089ACB90;
    }
    goto L_089ACB6C;
L_089ACB6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 9u);
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_089ACB90;
    }
    goto L_089ACB7C;
L_089ACB7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089ACB94;
      }
      goto L_089ACB8C;
    }
L_089ACB8C:
    ctx.gpr[4] = (0u | 1u);
    goto L_089ACB90;
L_089ACB90:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089ACB94;
L_089ACB94:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACBEC;
      }
      goto L_089ACB9C;
    }
L_089ACB9C:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACBC8;
      }
      goto L_089ACBA4;
    }
L_089ACBA4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACBB0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACBB0u) goto L_089ACBB0;
    return;
L_089ACBB0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACBC0;
      }
      goto L_089ACBB8;
    }
L_089ACBB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 13u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACBC0;
    }
L_089ACBC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 19u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACBC8;
    }
L_089ACBC8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACBD4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACBD4u) goto L_089ACBD4;
    return;
L_089ACBD4:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACBE4;
      }
      goto L_089ACBDC;
    }
L_089ACBDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 11u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACBE4;
    }
L_089ACBE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 10u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACBEC;
    }
L_089ACBEC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACC04;
      }
      goto L_089ACBFC;
    }
L_089ACBFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 10u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACC04;
    }
L_089ACC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACC18;
      }
      goto L_089ACC10;
    }
L_089ACC10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 10u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACC18;
    }
L_089ACC18:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACC24u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACC24u) goto L_089ACC24;
    return;
L_089ACC24:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACC34;
      }
      goto L_089ACC2C;
    }
L_089ACC2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 8u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACC34;
    }
L_089ACC34:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACC40u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACC40u) goto L_089ACC40;
    return;
L_089ACC40:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACC50;
      }
      goto L_089ACC48;
    }
L_089ACC48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 11u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACC50;
    }
L_089ACC50:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACC5Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACC5Cu) goto L_089ACC5C;
    return;
L_089ACC5C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACC6C;
      }
      goto L_089ACC64;
    }
L_089ACC64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 9u);
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACC6C;
    }
L_089ACC6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[16] = (0u | 3u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACC80;
    }
L_089ACC80:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACC8Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACC8Cu) goto L_089ACC8C;
    return;
L_089ACC8C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089ACCB4;
      }
      goto L_089ACC94;
    }
L_089ACC94:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACCA8;
      }
      goto L_089ACCA0;
    }
L_089ACCA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 9u);
      if (branch_taken) {
          goto L_089ACCAC;
      }
      goto L_089ACCA8;
    }
L_089ACCA8:
    ctx.gpr[19] = (0u | 11u);
    goto L_089ACCAC;
L_089ACCAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACCC8;
      }
      goto L_089ACCB4;
    }
L_089ACCB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACC80;
      }
      goto L_089ACCC8;
    }
L_089ACCC8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACCE0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x089ACCE0u) goto L_089ACCE0;
    return;
L_089ACCE0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACCF8;
      }
      goto L_089ACCF4;
    }
L_089ACCF4:
    ctx.gpr[16] = (0u | 1u);
    goto L_089ACCF8;
L_089ACCF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(564)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACD10;
      }
      goto L_089ACD0C;
    }
L_089ACD0C:
    ctx.gpr[23] = (0u | 1u);
    goto L_089ACD10;
L_089ACD10:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACD28;
      }
      goto L_089ACD18;
    }
L_089ACD18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ACD38;
      }
      goto L_089ACD28;
    }
L_089ACD28:
    if (ctx.gpr[23] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1360)));
        goto L_089ACD48;
    }
    goto L_089ACD30;
L_089ACD30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACD64;
      }
      goto L_089ACD38;
    }
L_089ACD38:
    ctx.gpr[31] = (0x089ACD40u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x089ACD40u) goto L_089ACD40;
    return;
L_089ACD40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089ACD48;
    }
L_089ACD48:
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ACD74;
      }
      goto L_089ACD54;
    }
L_089ACD54:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACD74;
      }
      goto L_089ACD64;
    }
L_089ACD64:
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_089ACD7C;
      }
      goto L_089ACD6C;
    }
L_089ACD6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACDC8;
      }
      goto L_089ACD74;
    }
L_089ACD74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089ACD7C;
    }
L_089ACD7C:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ACDC0;
      }
      goto L_089ACD98;
    }
L_089ACD98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089ACDB8u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089ACDB8u) goto L_089ACDB8;
    return;
L_089ACDB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089ACE0C;
      }
      goto L_089ACDC0;
    }
L_089ACDC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_089ACE0C;
      }
      goto L_089ACDC8;
    }
L_089ACDC8:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089ACDE0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACDE0u) goto L_089ACDE0;
    return;
L_089ACDE0:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089ACE08u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089ACE08u) goto L_089ACE08;
    return;
L_089ACE08:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_089ACE0C;
L_089ACE0C:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(164), static_cast<std::uint8_t>(ctx.gpr[30]));
      if (branch_taken) {
          goto L_089AD188;
      }
      goto L_089ACE14;
    }
L_089ACE14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[30] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_089ACE38;
      }
      goto L_089ACE28;
    }
L_089ACE28:
    ctx.gpr[31] = (0x089ACE30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACE30u) goto L_089ACE30;
    return;
L_089ACE30:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD134;
      }
      goto L_089ACE38;
    }
L_089ACE38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089ACE78;
      }
      goto L_089ACE48;
    }
L_089ACE48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 8u);
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_089ACE7C;
    }
    goto L_089ACE58;
L_089ACE58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 9u);
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_089ACE7C;
    }
    goto L_089ACE68;
L_089ACE68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089ACE80;
      }
      goto L_089ACE78;
    }
L_089ACE78:
    ctx.gpr[4] = (0u | 1u);
    goto L_089ACE7C;
L_089ACE7C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089ACE80;
L_089ACE80:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACEDC;
      }
      goto L_089ACE88;
    }
L_089ACE88:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_089ACEB4;
      }
      goto L_089ACE98;
    }
L_089ACE98:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACEA4;
    }
L_089ACEA4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ACED4;
      }
      goto L_089ACEAC;
    }
L_089ACEAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 10u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACEB4;
    }
L_089ACEB4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
      if (branch_taken) {
          goto L_089ACECC;
      }
      goto L_089ACEBC;
    }
L_089ACEBC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACEC4;
    }
L_089ACEC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 9u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACECC;
    }
L_089ACECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 8u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACED4;
    }
L_089ACED4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 11u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACEDC;
    }
L_089ACEDC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_089ACF08;
      }
      goto L_089ACEEC;
    }
L_089ACEEC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACEF8;
    }
L_089ACEF8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACFD0;
      }
      goto L_089ACF00;
    }
L_089ACF00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD014;
      }
      goto L_089ACF08;
    }
L_089ACF08:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
      if (branch_taken) {
          goto L_089ACF20;
      }
      goto L_089ACF10;
    }
L_089ACF10:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACF78;
      }
      goto L_089ACF18;
    }
L_089ACF18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACF20;
    }
L_089ACF20:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACF2Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACF2Cu) goto L_089ACF2C;
    return;
L_089ACF2C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACF5C;
      }
      goto L_089ACF34;
    }
L_089ACF34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACF5C;
      }
      goto L_089ACF44;
    }
L_089ACF44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(564)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACF5C;
      }
      goto L_089ACF54;
    }
L_089ACF54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 8u);
      if (branch_taken) {
          goto L_089ACF70;
      }
      goto L_089ACF5C;
    }
L_089ACF5C:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACF6Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACF6Cu) goto L_089ACF6C;
    return;
L_089ACF6C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_089ACF70;
L_089ACF70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACF78;
    }
L_089ACF78:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACF84u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACF84u) goto L_089ACF84;
    return;
L_089ACF84:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACFB4;
      }
      goto L_089ACF8C;
    }
L_089ACF8C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACFB4;
      }
      goto L_089ACF9C;
    }
L_089ACF9C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(564)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ACFB4;
      }
      goto L_089ACFAC;
    }
L_089ACFAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 9u);
      if (branch_taken) {
          goto L_089ACFC8;
      }
      goto L_089ACFB4;
    }
L_089ACFB4:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ACFC4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089ACFC4u) goto L_089ACFC4;
    return;
L_089ACFC4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_089ACFC8;
L_089ACFC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089ACFD0;
    }
L_089ACFD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD004;
      }
      goto L_089ACFDC;
    }
L_089ACFDC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD004;
      }
      goto L_089ACFEC;
    }
L_089ACFEC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(564)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD004;
      }
      goto L_089ACFFC;
    }
L_089ACFFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 10u);
      if (branch_taken) {
          goto L_089AD00C;
      }
      goto L_089AD004;
    }
L_089AD004:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[20] = (0u | 1u);
    goto L_089AD00C;
L_089AD00C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089AD014;
    }
L_089AD014:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AD020u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD020u) goto L_089AD020;
    return;
L_089AD020:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD050;
      }
      goto L_089AD028;
    }
L_089AD028:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD050;
      }
      goto L_089AD038;
    }
L_089AD038:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(564)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD050;
      }
      goto L_089AD048;
    }
L_089AD048:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 11u);
      if (branch_taken) {
          goto L_089AD064;
      }
      goto L_089AD050;
    }
L_089AD050:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AD060u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD060u) goto L_089AD060;
    return;
L_089AD060:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_089AD064;
L_089AD064:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD06C;
    }
L_089AD06C:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD094;
      }
      goto L_089AD074;
    }
L_089AD074:
    ctx.gpr[31] = (0x089AD07Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD07Cu) goto L_089AD07C;
    return;
L_089AD07C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD094;
      }
      goto L_089AD084;
    }
L_089AD084:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD0E8;
      }
      goto L_089AD094;
    }
L_089AD094:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_089AD0C0;
      }
      goto L_089AD0A4;
    }
L_089AD0A4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD0B0;
    }
L_089AD0B0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD0E0;
      }
      goto L_089AD0B8;
    }
L_089AD0B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 10u);
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD0C0;
    }
L_089AD0C0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
      if (branch_taken) {
          goto L_089AD0D8;
      }
      goto L_089AD0C8;
    }
L_089AD0C8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD0D0;
    }
L_089AD0D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 9u);
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD0D8;
    }
L_089AD0D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 8u);
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD0E0;
    }
L_089AD0E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 11u);
      if (branch_taken) {
          goto L_089AD0F0;
      }
      goto L_089AD0E8;
    }
L_089AD0E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089AD0F0;
    }
L_089AD0F0:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AD108u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD108u) goto L_089AD108;
    return;
L_089AD108:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AD130u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AD130u) goto L_089AD130;
    return;
L_089AD130:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_089AD134;
L_089AD134:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD184;
      }
      goto L_089AD13C;
    }
L_089AD13C:
    ctx.gpr[31] = (0x089AD144u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD144u) goto L_089AD144;
    return;
L_089AD144:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD15C;
      }
      goto L_089AD14C;
    }
L_089AD14C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD17C;
      }
      goto L_089AD15C;
    }
L_089AD15C:
    ctx.gpr[4] = (ctx.gpr[30] & 65535u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x089AD170u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 179u, 0x08A0D180u>(ctx, &aot_mem) && ctx.pc == 0x089AD170u) goto L_089AD170;
    return;
L_089AD170:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(165), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AD184;
      }
      goto L_089AD17C;
    }
L_089AD17C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089AD184;
    }
L_089AD184:
    ctx.gpr[30] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    goto L_089AD188;
L_089AD188:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD194;
    }
L_089AD194:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD19C;
    }
L_089AD19C:
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 8u);
      if (branch_taken) {
          goto L_089AD1B0;
      }
      goto L_089AD1A8;
    }
L_089AD1A8:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD1B0;
    }
L_089AD1B0:
    ctx.gpr[31] = (0x089AD1B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD1B8u) goto L_089AD1B8;
    return;
L_089AD1B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD1C0;
    }
L_089AD1C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD1D0;
    }
L_089AD1D0:
    ctx.gpr[31] = (0x089AD1D8u);
    ctx.gpr[16] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD1D8u) goto L_089AD1D8;
    return;
L_089AD1D8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089AD1FC;
      }
      goto L_089AD1E8;
    }
L_089AD1E8:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD204;
      }
      goto L_089AD1F4;
    }
L_089AD1F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD1FC;
    }
L_089AD1FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089AD204;
    }
L_089AD204:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AD21Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD21Cu) goto L_089AD21C;
    return;
L_089AD21C:
    ctx.gpr[31] = (0x089AD224u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD224u) goto L_089AD224;
    return;
L_089AD224:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<1u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16056u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 20972u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AD270;
      }
      goto L_089AD268;
    }
L_089AD268:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089AD270;
    }
L_089AD270:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(165)));
    ctx.gpr[16] = (0u | 8u);
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_089AD2A8;
      }
      goto L_089AD284;
    }
L_089AD284:
    ctx.gpr[31] = (0x089AD28Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 291u, 0x08B0119Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD28Cu) goto L_089AD28C;
    return;
L_089AD28C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD2A8;
      }
      goto L_089AD294;
    }
L_089AD294:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[19]));
    ctx.gpr[31] = (0x089AD2A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 179u, 0x08A0D180u>(ctx, &aot_mem) && ctx.pc == 0x089AD2A0u) goto L_089AD2A0;
    return;
L_089AD2A0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(165), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AD2A8;
L_089AD2A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089AD2E0;
      }
      goto L_089AD2B4;
    }
L_089AD2B4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD2C0u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x089AD2C0u) goto L_089AD2C0;
    return;
L_089AD2C0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD2CCu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 983u, 0x0890BE58u>(ctx, &aot_mem) && ctx.pc == 0x089AD2CCu) goto L_089AD2CC;
    return;
L_089AD2CC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD2D8u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089AD2D8u) goto L_089AD2D8;
    return;
L_089AD2D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD304;
      }
      goto L_089AD2E0;
    }
L_089AD2E0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD2ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x089AD2ECu) goto L_089AD2EC;
    return;
L_089AD2EC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD2F8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 983u, 0x0890BE58u>(ctx, &aot_mem) && ctx.pc == 0x089AD2F8u) goto L_089AD2F8;
    return;
L_089AD2F8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD304u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089AD304u) goto L_089AD304;
    return;
L_089AD304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD320u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD320u) goto L_089AD320;
    return;
L_089AD320:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[19]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD330u);
    ctx.gpr[5] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089AD330u) goto L_089AD330;
    return;
L_089AD330:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x089AD340u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x089AD340u) goto L_089AD340;
    return;
L_089AD340:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD354u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 223u, 0x08AF5944u>(ctx, &aot_mem) && ctx.pc == 0x089AD354u) goto L_089AD354;
    return;
L_089AD354:
    ctx.gpr[31] = (0x089AD35Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD35Cu) goto L_089AD35C;
    return;
L_089AD35C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD398;
      }
      goto L_089AD364;
    }
L_089AD364:
    ctx.gpr[31] = (0x089AD36Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD36Cu) goto L_089AD36C;
    return;
L_089AD36C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD398;
      }
      goto L_089AD384;
    }
L_089AD384:
    ctx.gpr[31] = (0x089AD38Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD38Cu) goto L_089AD38C;
    return;
L_089AD38C:
    ctx.gpr[4] = (50298u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089AD398;
L_089AD398:
    ctx.gpr[31] = (0x089AD3A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 451u, 0x08911B7Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD3A0u) goto L_089AD3A0;
    return;
L_089AD3A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD3ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 794u, 0x089ABBECu>(ctx, &aot_mem) && ctx.pc == 0x089AD3ACu) goto L_089AD3AC;
    return;
L_089AD3AC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD3B8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089AD3B8u) goto L_089AD3B8;
    return;
L_089AD3B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    ctx.gpr[8] = (17096u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(776)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD3D4u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089AD3D4u) goto L_089AD3D4;
    return;
L_089AD3D4:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(165)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD3FC;
      }
      goto L_089AD3E8;
    }
L_089AD3E8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089AD3F4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 588u, 0x089266D8u>(ctx, &aot_mem) && ctx.pc == 0x089AD3F4u) goto L_089AD3F4;
    return;
L_089AD3F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD578;
      }
      goto L_089AD3FC;
    }
L_089AD3FC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (48972u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AD484;
      }
      goto L_089AD420;
    }
L_089AD420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD484;
      }
      goto L_089AD430;
    }
L_089AD430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089AD484;
      }
      goto L_089AD43C;
    }
L_089AD43C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD484;
      }
      goto L_089AD44C;
    }
L_089AD44C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089AD458u);
    ctx.gpr[5] = (0u | 7u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 227u, 0x08AF598Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD458u) goto L_089AD458;
    return;
L_089AD458:
    ctx.gpr[31] = (0x089AD460u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD460u) goto L_089AD460;
    return;
L_089AD460:
    ctx.gpr[5] = (2194u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD474u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26328));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AD474u) goto L_089AD474;
    return;
L_089AD474:
    ctx.gpr[31] = (0x089AD47Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 697u, 0x0890EF9Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD47Cu) goto L_089AD47C;
    return;
L_089AD47C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD578;
      }
      goto L_089AD484;
    }
L_089AD484:
    ctx.gpr[31] = (0x089AD48Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 600u, 0x08B02470u>(ctx, &aot_mem) && ctx.pc == 0x089AD48Cu) goto L_089AD48C;
    return;
L_089AD48C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD4B0;
      }
      goto L_089AD494;
    }
L_089AD494:
    { const bool branch_taken = ctx.gpr[30] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD4B0;
      }
      goto L_089AD49C;
    }
L_089AD49C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089AD4A8u);
    ctx.gpr[5] = (0u | 14u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 227u, 0x08AF598Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD4A8u) goto L_089AD4A8;
    return;
L_089AD4A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD4BC;
      }
      goto L_089AD4B0;
    }
L_089AD4B0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089AD4BCu);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 227u, 0x08AF598Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD4BCu) goto L_089AD4BC;
    return;
L_089AD4BC:
    { const bool branch_taken = ctx.gpr[30] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD50C;
      }
      goto L_089AD4C4;
    }
L_089AD4C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (8192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD4E8;
      }
      goto L_089AD4D8;
    }
L_089AD4D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(564)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(564), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AD4E8;
L_089AD4E8:
    ctx.gpr[31] = (0x089AD4F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD4F0u) goto L_089AD4F0;
    return;
L_089AD4F0:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD504u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17372));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AD504u) goto L_089AD504;
    return;
L_089AD504:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD570;
      }
      goto L_089AD50C;
    }
L_089AD50C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD52C;
      }
      goto L_089AD51C;
    }
L_089AD51C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD550;
      }
      goto L_089AD52C;
    }
L_089AD52C:
    ctx.gpr[31] = (0x089AD534u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD534u) goto L_089AD534;
    return;
L_089AD534:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD548u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17372));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AD548u) goto L_089AD548;
    return;
L_089AD548:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD570;
      }
      goto L_089AD550;
    }
L_089AD550:
    ctx.gpr[31] = (0x089AD558u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD558u) goto L_089AD558;
    return;
L_089AD558:
    ctx.gpr[5] = (2193u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AD56Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-10228));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AD56Cu) goto L_089AD56C;
    return;
L_089AD56C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(2264), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089AD570;
L_089AD570:
    ctx.gpr[31] = (0x089AD578u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 697u, 0x0890EF9Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD578u) goto L_089AD578;
    return;
L_089AD578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65520u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD5AC;
      }
      goto L_089AD59C;
    }
L_089AD59C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_089AD5AC;
L_089AD5AC:
    ctx.gpr[31] = (0x089AD5B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 264u, 0x08910F00u>(ctx, &aot_mem) && ctx.pc == 0x089AD5B4u) goto L_089AD5B4;
    return;
L_089AD5B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089AD5C0;
    }
L_089AD5C0:
    ctx.gpr[31] = (0x089AD5C8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AD5C8u) goto L_089AD5C8;
    return;
L_089AD5C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
      if (branch_taken) {
          goto L_089AD5E4;
      }
      goto L_089AD5D0;
    }
L_089AD5D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] | 208u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089AD5F4;
      }
      goto L_089AD5E4;
    }
L_089AD5E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_089AD5F4;
L_089AD5F4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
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
L_089AD628:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(472)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089AD67C;
      }
      goto L_089AD664;
    }
L_089AD664:
    ctx.gpr[31] = (0x089AD66Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD66Cu) goto L_089AD66C;
    return;
L_089AD66C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD690;
      }
      goto L_089AD674;
    }
L_089AD674:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089AD67C;
    }
L_089AD67C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(472), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089AD690;
    }
L_089AD690:
    ctx.gpr[31] = (0x089AD698u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD698u) goto L_089AD698;
    return;
L_089AD698:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[31] = (0x089AD6A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD6A4u) goto L_089AD6A4;
    return;
L_089AD6A4:
    ctx.gpr[4] = (0u | 200u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_089AD7A4;
      }
      goto L_089AD6B0;
    }
L_089AD6B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[6] = (16051u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (ctx.gpr[6] | 13107u);
    ctx.gpr[5] = (0u | 229u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
      if (branch_taken) {
          goto L_089AD6F4;
      }
      goto L_089AD6CC;
    }
L_089AD6CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 232u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD6F4;
      }
      goto L_089AD6E0;
    }
L_089AD6E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 231u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD700;
      }
      goto L_089AD6F4;
    }
L_089AD6F4:
    ctx.gpr[4] = (16140u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089AD700;
L_089AD700:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AD790;
      }
      goto L_089AD710;
    }
L_089AD710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD790;
      }
      goto L_089AD71C;
    }
L_089AD71C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089AD760;
      }
      goto L_089AD730;
    }
L_089AD730:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[7] = (0u | 8u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_089AD764;
    }
    goto L_089AD740;
L_089AD740:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[7] = (0u | 9u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_089AD764;
    }
    goto L_089AD750;
L_089AD750:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089AD768;
      }
      goto L_089AD760;
    }
L_089AD760:
    ctx.gpr[4] = (0u | 1u);
    goto L_089AD764;
L_089AD764:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089AD768;
L_089AD768:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD790;
      }
      goto L_089AD770;
    }
L_089AD770:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD788u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0192_entry, 192u, 257u, 0x08B050F4u>(ctx, &aot_mem) && ctx.pc == 0x089AD788u) goto L_089AD788;
    return;
L_089AD788:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD79C;
      }
      goto L_089AD790;
    }
L_089AD790:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD79Cu);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AD79Cu) goto L_089AD79C;
    return;
L_089AD79C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089AD7A4;
    }
L_089AD7A4:
    ctx.gpr[4] = (0u | 130u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 131u);
      if (branch_taken) {
          goto L_089AD7B8;
      }
      goto L_089AD7B0;
    }
L_089AD7B0:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089AD89C;
      }
      goto L_089AD7B8;
    }
L_089AD7B8:
    ctx.gpr[4] = (15759u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AD888;
      }
      goto L_089AD7D4;
    }
L_089AD7D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD888;
      }
      goto L_089AD7E0;
    }
L_089AD7E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089AD808;
      }
      goto L_089AD7F8;
    }
L_089AD7F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AD808;
L_089AD808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD844;
      }
      goto L_089AD820;
    }
L_089AD820:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD844;
      }
      goto L_089AD830;
    }
L_089AD830:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD888;
      }
      goto L_089AD844;
    }
L_089AD844:
    ctx.gpr[4] = (0u | 130u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089AD86C;
      }
      goto L_089AD850;
    }
L_089AD850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 48u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x089AD864u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0017_entry, 17u, 415u, 0x0884A390u>(ctx, &aot_mem) && ctx.pc == 0x089AD864u) goto L_089AD864;
    return;
L_089AD864:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD894;
      }
      goto L_089AD86C;
    }
L_089AD86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 48u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x089AD880u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0017_entry, 17u, 415u, 0x0884A390u>(ctx, &aot_mem) && ctx.pc == 0x089AD880u) goto L_089AD880;
    return;
L_089AD880:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD894;
      }
      goto L_089AD888;
    }
L_089AD888:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD894u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AD894u) goto L_089AD894;
    return;
L_089AD894:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089AD89C;
    }
L_089AD89C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD8E8;
      }
      goto L_089AD8A8;
    }
L_089AD8A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD8C4u);
    ctx.gpr[21] = (ctx.gpr[18] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD8C4u) goto L_089AD8C4;
    return;
L_089AD8C4:
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[31] = (0x089AD8D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AD8D0u) goto L_089AD8D0;
    return;
L_089AD8D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AD8E8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AD8E8u) goto L_089AD8E8;
    return;
L_089AD8E8:
    ctx.gpr[31] = (0x089AD8F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x089AD8F0u) goto L_089AD8F0;
    return;
L_089AD8F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD9A4;
      }
      goto L_089AD8F8;
    }
L_089AD8F8:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (48972u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AD930;
      }
      goto L_089AD91C;
    }
L_089AD91C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD928u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AD928u) goto L_089AD928;
    return;
L_089AD928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD9A4;
      }
      goto L_089AD930;
    }
L_089AD930:
    ctx.gpr[4] = (0u | 124u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 84u);
      if (branch_taken) {
          goto L_089AD95C;
      }
      goto L_089AD93C;
    }
L_089AD93C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (16025u << 16u);
      if (branch_taken) {
          goto L_089AD95C;
      }
      goto L_089AD944;
    }
L_089AD944:
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AD970;
      }
      goto L_089AD95C;
    }
L_089AD95C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD968u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AD968u) goto L_089AD968;
    return;
L_089AD968:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD9A4;
      }
      goto L_089AD970;
    }
L_089AD970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-950));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AD998;
      }
      goto L_089AD984;
    }
L_089AD984:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD990u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AD990u) goto L_089AD990;
    return;
L_089AD990:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AD9A4;
      }
      goto L_089AD998;
    }
L_089AD998:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AD9A4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AD9A4u) goto L_089AD9A4;
    return;
L_089AD9A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 63u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089AD9B4;
    }
L_089AD9B4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089ADA84;
      }
      goto L_089AD9C8;
    }
L_089AD9C8:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[5] = (15651u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 55051u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089ADA70;
      }
      goto L_089ADA60;
    }
L_089ADA60:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
      if (branch_taken) {
          goto L_089ADA84;
      }
      goto L_089ADA70;
    }
L_089ADA70:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AD9C8;
      }
      goto L_089ADA84;
    }
L_089ADA84:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089ADA8C;
    }
L_089ADA8C:
    ctx.gpr[31] = (0x089ADA94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089ADA94u) goto L_089ADA94;
    return;
L_089ADA94:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADACC;
      }
      goto L_089ADA9C;
    }
L_089ADA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ADACC;
      }
      goto L_089ADAAC;
    }
L_089ADAAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ADACC;
      }
      goto L_089ADABC;
    }
L_089ADABC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089ADACC;
    }
L_089ADACC:
    ctx.gpr[4] = (16076u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089ADAE8;
    }
L_089ADAE8:
    ctx.gpr[31] = (0x089ADAF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x089ADAF0u) goto L_089ADAF0;
    return;
L_089ADAF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADB0C;
      }
      goto L_089ADAF8;
    }
L_089ADAF8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1000u);
    ctx.gpr[6] = (0u | 28u);
    ctx.gpr[31] = (0x089ADB0Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 14u, 0x0891C0E8u>(ctx, &aot_mem) && ctx.pc == 0x089ADB0Cu) goto L_089ADB0C;
    return;
L_089ADB0C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089ADB38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-256));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089ADB60u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089ADB60u) goto L_089ADB60;
    return;
L_089ADB60:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(776)));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ADB8Cu);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089ADB8Cu) goto L_089ADB8C;
    return;
L_089ADB8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ADB98u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 794u, 0x089ABBECu>(ctx, &aot_mem) && ctx.pc == 0x089ADB98u) goto L_089ADB98;
    return;
L_089ADB98:
    ctx.gpr[31] = (0x089ADBA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 287u, 0x08B01158u>(ctx, &aot_mem) && ctx.pc == 0x089ADBA0u) goto L_089ADBA0;
    return;
L_089ADBA0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADC58;
      }
      goto L_089ADBA8;
    }
L_089ADBA8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089ADBF0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089ADBF0u) goto L_089ADBF0;
    return;
L_089ADBF0:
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089ADC20u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 588u, 0x089266D8u>(ctx, &aot_mem) && ctx.pc == 0x089ADC20u) goto L_089ADC20;
    return;
L_089ADC20:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1328), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1328));
    ctx.gpr[31] = (0x089ADC4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x089ADC4Cu) goto L_089ADC4C;
    return;
L_089ADC4C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1300), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADEB4;
      }
      goto L_089ADC58;
    }
L_089ADC58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 278u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089ADDFC;
      }
      goto L_089ADC68;
    }
L_089ADC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089ADDE8;
      }
      goto L_089ADC78;
    }
L_089ADC78:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089ADC8Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 588u, 0x089266D8u>(ctx, &aot_mem) && ctx.pc == 0x089ADC8Cu) goto L_089ADC8C;
    return;
L_089ADC8C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ADCB4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089ADCB4u) goto L_089ADCB4;
    return;
L_089ADCB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (16261u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 7864u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADDC0;
      }
      goto L_089ADDB0;
    }
L_089ADDB0:
    ctx.gpr[31] = (0x089ADDB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 179u, 0x08A0D180u>(ctx, &aot_mem) && ctx.pc == 0x089ADDB8u) goto L_089ADDB8;
    return;
L_089ADDB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADDE0;
      }
      goto L_089ADDC0;
    }
L_089ADDC0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ADDCCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x089ADDCCu) goto L_089ADDCC;
    return;
L_089ADDCC:
    ctx.gpr[31] = (0x089ADDD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 179u, 0x08A0D180u>(ctx, &aot_mem) && ctx.pc == 0x089ADDD4u) goto L_089ADDD4;
    return;
L_089ADDD4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ADDE0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x089ADDE0u) goto L_089ADDE0;
    return;
L_089ADDE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089ADEE4;
      }
      goto L_089ADDE8;
    }
L_089ADDE8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089ADDFC;
L_089ADDFC:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089ADE10u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 588u, 0x089266D8u>(ctx, &aot_mem) && ctx.pc == 0x089ADE10u) goto L_089ADE10;
    return;
L_089ADE10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1328), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1328));
    ctx.gpr[31] = (0x089ADE3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x089ADE3Cu) goto L_089ADE3C;
    return;
L_089ADE3C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1300), ctx.gpr[16]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[4] = (16409u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x089ADE98u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x089ADE98u) goto L_089ADE98;
    return;
L_089ADE98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (16261u << 16u);
      if (branch_taken) {
          goto L_089ADEB4;
      }
      goto L_089ADEA0;
    }
L_089ADEA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] | 7864u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089ADEB4;
L_089ADEB4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089ADED8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089ADED8u) goto L_089ADED8;
    return;
L_089ADED8:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    ctx.gpr[31] = (0x089ADEE4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x089ADEE4u) goto L_089ADEE4;
    return;
L_089ADEE4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089ADF00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-448));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(468)));
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(428), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089AE054;
      }
      goto L_089ADF30;
    }
L_089ADF30:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (ctx.gpr[5] << 24u);
    ctx.gpr[31] = (0x089ADF4Cu);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 24u));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 296u, 0x08ADD0A4u>(ctx, &aot_mem) && ctx.pc == 0x089ADF4Cu) goto L_089ADF4C;
    return;
L_089ADF4C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2237u << 16u);
      if (branch_taken) {
          goto L_089AE04C;
      }
      goto L_089ADF58;
    }
L_089ADF58:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE04C;
      }
      goto L_089ADF7C;
    }
L_089ADF7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x089ADF88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x089ADF88u) goto L_089ADF88;
    return;
L_089ADF88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE04C;
      }
      goto L_089ADF94;
    }
L_089ADF94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089ADFA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 209u, 0x08910BDCu>(ctx, &aot_mem) && ctx.pc == 0x089ADFA0u) goto L_089ADFA0;
    return;
L_089ADFA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089ADFACu);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089ADFACu) goto L_089ADFAC;
    return;
L_089ADFAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2116), ctx.gpr[4]);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] << 9u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089ADFE4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 363u, 0x089B5A34u>(ctx, &aot_mem) && ctx.pc == 0x089ADFE4u) goto L_089ADFE4;
    return;
L_089ADFE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[31] = (0x089ADFF0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0192_entry, 192u, 75u, 0x08B045F8u>(ctx, &aot_mem) && ctx.pc == 0x089ADFF0u) goto L_089ADFF0;
    return;
L_089ADFF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (65280u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(304))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] << 9u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x089AE04Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 158u, 0x08A1CDA0u>(ctx, &aot_mem) && ctx.pc == 0x089AE04Cu) goto L_089AE04C;
    return;
L_089AE04C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE80C;
      }
      goto L_089AE054;
    }
L_089AE054:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 30u);
    ctx.gpr[31] = (0x089AE068u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6944));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089AE068u) goto L_089AE068;
    return;
L_089AE068:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1927))))));
    ctx.gpr[31] = (0x089AE07Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 75u, 0x08ADC500u>(ctx, &aot_mem) && ctx.pc == 0x089AE07Cu) goto L_089AE07C;
    return;
L_089AE07C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089AE088u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE088u) goto L_089AE088;
    return;
L_089AE088:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE09C;
      }
      goto L_089AE090;
    }
L_089AE090:
    ctx.gpr[31] = (0x089AE098u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE098u) goto L_089AE098;
    return;
L_089AE098:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    goto L_089AE09C;
L_089AE09C:
    ctx.gpr[4] = (0u | 64u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089AE4E8;
      }
      goto L_089AE0A8;
    }
L_089AE0A8:
    ctx.gpr[4] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089AE4E8;
      }
      goto L_089AE0B4;
    }
L_089AE0B4:
    ctx.gpr[4] = (0u | 62u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089AE4E8;
      }
      goto L_089AE0C0;
    }
L_089AE0C0:
    ctx.gpr[4] = (0u | 197u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089AE4E8;
      }
      goto L_089AE0CC;
    }
L_089AE0CC:
    ctx.gpr[4] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089AE4E8;
      }
      goto L_089AE0D8;
    }
L_089AE0D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(496)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089AE0FC;
      }
      goto L_089AE0EC;
    }
L_089AE0EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AE0FC;
L_089AE0FC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x089AE108u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(512));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x089AE108u) goto L_089AE108;
    return;
L_089AE108:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
        goto L_089AE134;
    }
    goto L_089AE12C;
L_089AE12C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AE148;
      }
      goto L_089AE134;
    }
L_089AE134:
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(160));
        goto L_089AE148;
    }
    goto L_089AE140;
L_089AE140:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_089AE148;
      }
      goto L_089AE148;
    }
L_089AE148:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE160u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 682u, 0x08907020u>(ctx, &aot_mem) && ctx.pc == 0x089AE160u) goto L_089AE160;
    return;
L_089AE160:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089AE1D0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 940u, 0x0885FF78u>(ctx, &aot_mem) && ctx.pc == 0x089AE1D0u) goto L_089AE1D0;
    return;
L_089AE1D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE1E4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x089AE1E4u) goto L_089AE1E4;
    return;
L_089AE1E4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE490;
      }
      goto L_089AE1EC;
    }
L_089AE1EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(480)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089AE364;
      }
      goto L_089AE1F8;
    }
L_089AE1F8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE364;
      }
      goto L_089AE208;
    }
L_089AE208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_089AE234;
    }
    goto L_089AE214;
L_089AE214:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x089AE224u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE224u) goto L_089AE224;
    return;
L_089AE224:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(384)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_089AE234;
L_089AE234:
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE354;
      }
      goto L_089AE258;
    }
L_089AE258:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(480), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE2B8;
      }
      goto L_089AE278;
    }
L_089AE278:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (17530u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[31] = (0x089AE2A4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089AE2A4u) goto L_089AE2A4;
    return;
L_089AE2A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE2B0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x089AE2B0u) goto L_089AE2B0;
    return;
L_089AE2B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE2F0;
      }
      goto L_089AE2B8;
    }
L_089AE2B8:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(628)));
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (17096u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE2E4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089AE2E4u) goto L_089AE2E4;
    return;
L_089AE2E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE2F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x089AE2F0u) goto L_089AE2F0;
    return;
L_089AE2F0:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 197u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE330;
      }
      goto L_089AE310;
    }
L_089AE310:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089AE324u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 576u, 0x08A66A30u>(ctx, &aot_mem) && ctx.pc == 0x089AE324u) goto L_089AE324;
    return;
L_089AE324:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE330u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089AE330u) goto L_089AE330;
    return;
L_089AE330:
    ctx.gpr[31] = (0x089AE338u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE338u) goto L_089AE338;
    return;
L_089AE338:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE34Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21708));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AE34Cu) goto L_089AE34C;
    return;
L_089AE34C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE364;
      }
      goto L_089AE354;
    }
L_089AE354:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE208;
      }
      goto L_089AE364;
    }
L_089AE364:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(474)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE3E8;
      }
      goto L_089AE374;
    }
L_089AE374:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(474)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(474), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(474)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 111 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE3A0;
      }
      goto L_089AE390;
    }
L_089AE390:
    ctx.gpr[31] = (0x089AE398u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 263u, 0x089A9858u>(ctx, &aot_mem) && ctx.pc == 0x089AE398u) goto L_089AE398;
    return;
L_089AE398:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE498;
      }
      goto L_089AE3A0;
    }
L_089AE3A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_089AE3CC;
    }
    goto L_089AE3AC;
L_089AE3AC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(385));
    ctx.gpr[31] = (0x089AE3BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE3BCu) goto L_089AE3BC;
    return;
L_089AE3BC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(385)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_089AE3CC;
L_089AE3CC:
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(181)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE498;
      }
      goto L_089AE3DC;
    }
L_089AE3DC:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(474), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AE498;
      }
      goto L_089AE3E8;
    }
L_089AE3E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE410;
      }
      goto L_089AE3F4;
    }
L_089AE3F4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(386));
    ctx.gpr[31] = (0x089AE404u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE404u) goto L_089AE404;
    return;
L_089AE404:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(386)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AE410;
L_089AE410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(180));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[5] ^ 58u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_089AE444;
      }
      goto L_089AE428;
    }
L_089AE428:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(387));
    ctx.gpr[31] = (0x089AE438u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE438u) goto L_089AE438;
    return;
L_089AE438:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(387)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AE444;
L_089AE444:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(181)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE460;
      }
      goto L_089AE458;
    }
L_089AE458:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE488;
      }
      goto L_089AE460;
    }
L_089AE460:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(474)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE480;
      }
      goto L_089AE470;
    }
L_089AE470:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(474)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(474), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AE488;
      }
      goto L_089AE480;
    }
L_089AE480:
    ctx.gpr[31] = (0x089AE488u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 263u, 0x089A9858u>(ctx, &aot_mem) && ctx.pc == 0x089AE488u) goto L_089AE488;
    return;
L_089AE488:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE498;
      }
      goto L_089AE490;
    }
L_089AE490:
    ctx.gpr[31] = (0x089AE498u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 263u, 0x089A9858u>(ctx, &aot_mem) && ctx.pc == 0x089AE498u) goto L_089AE498;
    return;
L_089AE498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
        goto L_089AE4C0;
    }
    goto L_089AE4A8;
L_089AE4A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
        goto L_089AE4C0;
    }
    goto L_089AE4B4;
L_089AE4B4:
    ctx.gpr[31] = (0x089AE4BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089AE4BCu) goto L_089AE4BC;
    return;
L_089AE4BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    goto L_089AE4C0;
L_089AE4C0:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE4E0;
      }
      goto L_089AE4CC;
    }
L_089AE4CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE4E0;
      }
      goto L_089AE4D8;
    }
L_089AE4D8:
    ctx.gpr[31] = (0x089AE4E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089AE4E0u) goto L_089AE4E0;
    return;
L_089AE4E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE80C;
      }
      goto L_089AE4E8;
    }
L_089AE4E8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1927))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (ctx.gpr[6] << 24u);
    ctx.gpr[31] = (0x089AE504u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 24u));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 296u, 0x08ADD0A4u>(ctx, &aot_mem) && ctx.pc == 0x089AE504u) goto L_089AE504;
    return;
L_089AE504:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE5C0;
      }
      goto L_089AE510;
    }
L_089AE510:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
        goto L_089AE53C;
    }
    goto L_089AE51C;
L_089AE51C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    ctx.gpr[31] = (0x089AE52Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE52Cu) goto L_089AE52C;
    return;
L_089AE52C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(388)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_089AE53C;
L_089AE53C:
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AE5C0;
      }
      goto L_089AE558;
    }
L_089AE558:
    ctx.gpr[7] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x089AE574u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 653u, 0x0891F338u>(ctx, &aot_mem) && ctx.pc == 0x089AE574u) goto L_089AE574;
    return;
L_089AE574:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AE584u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 242u, 0x08ADCD74u>(ctx, &aot_mem) && ctx.pc == 0x089AE584u) goto L_089AE584;
    return;
L_089AE584:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AE590u);
    ctx.gpr[5] = (0u | 58u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089AE590u) goto L_089AE590;
    return;
L_089AE590:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[31] = (0x089AE5B8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 241u, 0x089617E8u>(ctx, &aot_mem) && ctx.pc == 0x089AE5B8u) goto L_089AE5B8;
    return;
L_089AE5B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE80C;
      }
      goto L_089AE5C0;
    }
L_089AE5C0:
    ctx.gpr[31] = (0x089AE5C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE5C8u) goto L_089AE5C8;
    return;
L_089AE5C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 197u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(792)));
        goto L_089AE72C;
    }
    goto L_089AE5D8;
L_089AE5D8:
    ctx.gpr[31] = (0x089AE5E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE5E0u) goto L_089AE5E0;
    return;
L_089AE5E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 120u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(792)));
        goto L_089AE72C;
    }
    goto L_089AE5F0;
L_089AE5F0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    goto L_089AE5F8;
L_089AE5F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_089AE624;
    }
    goto L_089AE604;
L_089AE604:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(389));
    ctx.gpr[31] = (0x089AE614u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE614u) goto L_089AE614;
    return;
L_089AE614:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(389)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_089AE624;
L_089AE624:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(214)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE708;
      }
      goto L_089AE634;
    }
L_089AE634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
      if (branch_taken) {
          goto L_089AE660;
      }
      goto L_089AE640;
    }
L_089AE640:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(390));
    ctx.gpr[31] = (0x089AE650u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE650u) goto L_089AE650;
    return;
L_089AE650:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(390)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    goto L_089AE660;
L_089AE660:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(480)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE700;
      }
      goto L_089AE698;
    }
L_089AE698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE6C0;
      }
      goto L_089AE6A4;
    }
L_089AE6A4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(391));
    ctx.gpr[31] = (0x089AE6B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089AE6B4u) goto L_089AE6B4;
    return;
L_089AE6B4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(391)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AE6C0;
L_089AE6C0:
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x089AE6E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE6E4u) goto L_089AE6E4;
    return;
L_089AE6E4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089AE6F0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 73u, 0x08890474u>(ctx, &aot_mem) && ctx.pc == 0x089AE6F0u) goto L_089AE6F0;
    return;
L_089AE6F0:
    ctx.gpr[31] = (0x089AE6F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 402u, 0x089AA300u>(ctx, &aot_mem) && ctx.pc == 0x089AE6F8u) goto L_089AE6F8;
    return;
L_089AE6F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_089AE708;
      }
      goto L_089AE700;
    }
L_089AE700:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089AE5F8;
      }
      goto L_089AE708;
    }
L_089AE708:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE724;
      }
      goto L_089AE710;
    }
L_089AE710:
    ctx.gpr[31] = (0x089AE718u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AE718u) goto L_089AE718;
    return;
L_089AE718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_089AE724;
L_089AE724:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE80C;
      }
      goto L_089AE72C;
    }
L_089AE72C:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(796)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_089AE788;
      }
      goto L_089AE76C;
    }
L_089AE76C:
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AE788;
      }
      goto L_089AE780;
    }
L_089AE780:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089AE794;
      }
      goto L_089AE788;
    }
L_089AE788:
    ctx.gpr[31] = (0x089AE790u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x089AE790u) goto L_089AE790;
    return;
L_089AE790:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_089AE794;
L_089AE794:
    ctx.gpr[31] = (0x089AE79Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 921u, 0x0885FA00u>(ctx, &aot_mem) && ctx.pc == 0x089AE79Cu) goto L_089AE79C;
    return;
L_089AE79C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE7B4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 114u, 0x089A8D98u>(ctx, &aot_mem) && ctx.pc == 0x089AE7B4u) goto L_089AE7B4;
    return;
L_089AE7B4:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE80C;
      }
      goto L_089AE7F8;
    }
L_089AE7F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE80C;
      }
      goto L_089AE804;
    }
L_089AE804:
    ctx.gpr[31] = (0x089AE80Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x089AE80Cu) goto L_089AE80C;
    return;
L_089AE80C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(416)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(420)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089AE82C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    ctx.gpr[8] = (0u | 60u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089AEAB8;
      }
      goto L_089AE864;
    }
L_089AE864:
    ctx.gpr[31] = (0x089AE86Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 697u, 0x0890EF9Cu>(ctx, &aot_mem) && ctx.pc == 0x089AE86Cu) goto L_089AE86C;
    return;
L_089AE86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE898u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x089AE898u) goto L_089AE898;
    return;
L_089AE898:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE8A4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x089AE8A4u) goto L_089AE8A4;
    return;
L_089AE8A4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE8B0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089AE8B0u) goto L_089AE8B0;
    return;
L_089AE8B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE8BCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x089AE8BCu) goto L_089AE8BC;
    return;
L_089AE8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 8u);
      if (branch_taken) {
          goto L_089AE8E0;
      }
      goto L_089AE8CC;
    }
L_089AE8CC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE93C;
      }
      goto L_089AE8D8;
    }
L_089AE8D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE8E8;
      }
      goto L_089AE8E0;
    }
L_089AE8E0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE93C;
      }
      goto L_089AE8E8;
    }
L_089AE8E8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x089AE900u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AE900u) goto L_089AE900;
    return;
L_089AE900:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[2];
    ctx.gpr[4] = (0u | 20u);
      if (branch_taken) {
          goto L_089AE920;
      }
      goto L_089AE908;
    }
L_089AE908:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089AE92C;
      }
      goto L_089AE910;
    }
L_089AE910:
    ctx.gpr[31] = (0x089AE918u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AE918u) goto L_089AE918;
    return;
L_089AE918:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AE92C;
      }
      goto L_089AE920;
    }
L_089AE920:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AE934;
      }
      goto L_089AE92C;
    }
L_089AE92C:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_089AE934;
L_089AE934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE944;
      }
      goto L_089AE93C;
    }
L_089AE93C:
    ctx.gpr[4] = (ctx.gpr[19] & 65535u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_089AE944;
L_089AE944:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE994;
      }
      goto L_089AE954;
    }
L_089AE954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-497));
      if (branch_taken) {
          goto L_089AE984;
      }
      goto L_089AE960;
    }
L_089AE960:
    ctx.gpr[31] = (0x089AE968u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AE968u) goto L_089AE968;
    return;
L_089AE968:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE984;
      }
      goto L_089AE970;
    }
L_089AE970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | 208u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089AE994;
      }
      goto L_089AE984;
    }
L_089AE984:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_089AE994;
L_089AE994:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE9A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 794u, 0x089ABBECu>(ctx, &aot_mem) && ctx.pc == 0x089AE9A0u) goto L_089AE9A0;
    return;
L_089AE9A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE9ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089AE9ACu) goto L_089AE9AC;
    return;
L_089AE9AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE9DC;
      }
      goto L_089AE9BC;
    }
L_089AE9BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE9DC;
      }
      goto L_089AE9CC;
    }
L_089AE9CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AE9F0;
      }
      goto L_089AE9DC;
    }
L_089AE9DC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE9E8u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AE9E8u) goto L_089AE9E8;
    return;
L_089AE9E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AE9FC;
      }
      goto L_089AE9F0;
    }
L_089AE9F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AE9FCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AE9FCu) goto L_089AE9FC;
    return;
L_089AE9FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AEA08u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x089AEA08u) goto L_089AEA08;
    return;
L_089AEA08:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AEA14u);
    ctx.gpr[5] = (0u | 60u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089AEA14u) goto L_089AEA14;
    return;
L_089AEA14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65520u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[18] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 20u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2256)));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089AEA64u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x089AEA64u) goto L_089AEA64;
    return;
L_089AEA64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x089AEA78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x089AEA78u) goto L_089AEA78;
    return;
L_089AEA78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AEA90;
      }
      goto L_089AEA84;
    }
L_089AEA84:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AEA90u);
    ctx.gpr[5] = (0u | 122u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x089AEA90u) goto L_089AEA90;
    return;
L_089AEA90:
    ctx.gpr[31] = (0x089AEA98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 264u, 0x08910F00u>(ctx, &aot_mem) && ctx.pc == 0x089AEA98u) goto L_089AEA98;
    return;
L_089AEA98:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089AEAA8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x089AEAA8u) goto L_089AEAA8;
    return;
L_089AEAA8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(564)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(564), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AEAB8;
L_089AEAB8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089AEAD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x089AEAF4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEAF4u) goto L_089AEAF4;
    return;
L_089AEAF4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEC64;
      }
      goto L_089AEAFC;
    }
L_089AEAFC:
    ctx.gpr[31] = (0x089AEB04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEB04u) goto L_089AEB04;
    return;
L_089AEB04:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEB50;
      }
      goto L_089AEB14;
    }
L_089AEB14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (64u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEB50;
      }
      goto L_089AEB28;
    }
L_089AEB28:
    ctx.gpr[31] = (0x089AEB30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEB30u) goto L_089AEB30;
    return;
L_089AEB30:
    ctx.gpr[4] = (16307u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AEB7C;
      }
      goto L_089AEB50;
    }
L_089AEB50:
    ctx.gpr[31] = (0x089AEB58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEB58u) goto L_089AEB58;
    return;
L_089AEB58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 197u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEB98;
      }
      goto L_089AEB68;
    }
L_089AEB68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEB74u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AEB74u) goto L_089AEB74;
    return;
L_089AEB74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEBFC;
      }
      goto L_089AEB7C;
    }
L_089AEB7C:
    ctx.gpr[31] = (0x089AEB84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEB84u) goto L_089AEB84;
    return;
L_089AEB84:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089AEB90u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 2u, 0x08928024u>(ctx, &aot_mem) && ctx.pc == 0x089AEB90u) goto L_089AEB90;
    return;
L_089AEB90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEDF4;
      }
      goto L_089AEB98;
    }
L_089AEB98:
    ctx.gpr[31] = (0x089AEBA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEBA0u) goto L_089AEBA0;
    return;
L_089AEBA0:
    ctx.gpr[4] = (16307u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AEBD4;
      }
      goto L_089AEBC0;
    }
L_089AEBC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEBCCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AEBCCu) goto L_089AEBCC;
    return;
L_089AEBCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEBFC;
      }
      goto L_089AEBD4;
    }
L_089AEBD4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089AEBF0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x089AEBF0u) goto L_089AEBF0;
    return;
L_089AEBF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEBFCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AEBFCu) goto L_089AEBFC;
    return;
L_089AEBFC:
    ctx.gpr[31] = (0x089AEC04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 816u, 0x089ABD4Cu>(ctx, &aot_mem) && ctx.pc == 0x089AEC04u) goto L_089AEC04;
    return;
L_089AEC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEC5C;
      }
      goto L_089AEC14;
    }
L_089AEC14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEC5C;
      }
      goto L_089AEC20;
    }
L_089AEC20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(272));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEC3Cu);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEC3Cu) goto L_089AEC3C;
    return;
L_089AEC3C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13332)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AEC5Cu);
    ctx.gpr[6] = (0u | 173u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AEC5Cu) goto L_089AEC5C;
    return;
L_089AEC5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEDF4;
      }
      goto L_089AEC64;
    }
L_089AEC64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2088), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (17530u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(776)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEC84u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089AEC84u) goto L_089AEC84;
    return;
L_089AEC84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AED9C;
      }
      goto L_089AEC90;
    }
L_089AEC90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089AECD0;
      }
      goto L_089AECA0;
    }
L_089AECA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089AECD0;
      }
      goto L_089AECB0;
    }
L_089AECB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089AECD0;
      }
      goto L_089AECC0;
    }
L_089AECC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[17] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089AED14;
      }
      goto L_089AECD0;
    }
L_089AECD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(376));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AECECu);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AECECu) goto L_089AECEC;
    return;
L_089AECEC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089AED00u);
    ctx.gpr[7] = (0u | 197u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x089AED00u) goto L_089AED00;
    return;
L_089AED00:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AED0Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x089AED0Cu) goto L_089AED0C;
    return;
L_089AED0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AED9C;
      }
      goto L_089AED14;
    }
L_089AED14:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[31] = (0x089AED20u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x089AED20u) goto L_089AED20;
    return;
L_089AED20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AED38u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 223u, 0x08AF5944u>(ctx, &aot_mem) && ctx.pc == 0x089AED38u) goto L_089AED38;
    return;
L_089AED38:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AED44u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 227u, 0x08AF598Cu>(ctx, &aot_mem) && ctx.pc == 0x089AED44u) goto L_089AED44;
    return;
L_089AED44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[17];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089AED5C;
      }
      goto L_089AED50;
    }
L_089AED50:
    ctx.gpr[6] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089AED64;
      }
      goto L_089AED5C;
    }
L_089AED5C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089AED64;
L_089AED64:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AED9C;
      }
      goto L_089AED74;
    }
L_089AED74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (64u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AED9C;
      }
      goto L_089AED88;
    }
L_089AED88:
    ctx.gpr[31] = (0x089AED90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AED90u) goto L_089AED90;
    return;
L_089AED90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_089AED9C;
L_089AED9C:
    ctx.gpr[31] = (0x089AEDA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AEDA4u) goto L_089AEDA4;
    return;
L_089AEDA4:
    ctx.gpr[5] = (2195u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEDB8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32732));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AEDB8u) goto L_089AEDB8;
    return;
L_089AEDB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEDE8;
      }
      goto L_089AEDC4;
    }
L_089AEDC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEDE8;
      }
      goto L_089AEDD4;
    }
L_089AEDD4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEDE0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AEDE0u) goto L_089AEDE0;
    return;
L_089AEDE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AEDF4;
      }
      goto L_089AEDE8;
    }
L_089AEDE8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AEDF4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AEDF4u) goto L_089AEDF4;
    return;
L_089AEDF4:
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
L_089AEE0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(563)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[8] & 255u);
    ctx.gpr[8] = (ctx.gpr[9] | ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    ctx.gpr[9] = (65535u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(456), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[23]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[23] = (0u | 8u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[21] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[20] = (0u | 2u);
    ctx.gpr[9] = (0u | 24u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_089AEEB0;
      }
      goto L_089AEE98;
    }
L_089AEE98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 25u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEEB0;
      }
      goto L_089AEEA8;
    }
L_089AEEA8:
    ctx.gpr[31] = (0x089AEEB0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 52u, 0x08A08AC4u>(ctx, &aot_mem) && ctx.pc == 0x089AEEB0u) goto L_089AEEB0;
    return;
L_089AEEB0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AEEBCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x089AEEBCu) goto L_089AEEBC;
    return;
L_089AEEBC:
    ctx.gpr[4] = (ctx.gpr[17] & 65535u);
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AEED0u);
    ctx.gpr[5] = (0u | 61u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089AEED0u) goto L_089AEED0;
    return;
L_089AEED0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(2274)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_089AEF14;
      }
      goto L_089AEEDC;
    }
L_089AEEDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEF14;
      }
      goto L_089AEEEC;
    }
L_089AEEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AEF14;
      }
      goto L_089AEEFC;
    }
L_089AEEFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_089AEF14;
      }
      goto L_089AEF08;
    }
L_089AEF08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089AEF14;
L_089AEF14:
    ctx.gpr[31] = (0x089AEF1Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x089AEF1Cu) goto L_089AEF1C;
    return;
L_089AEF1C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AEF28u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x089AEF28u) goto L_089AEF28;
    return;
L_089AEF28:
    ctx.gpr[31] = (0x089AEF30u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x089AEF30u) goto L_089AEF30;
    return;
L_089AEF30:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(562));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089AEF64u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AEF64u) goto L_089AEF64;
    return;
L_089AEF64:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AEF8C;
      }
      goto L_089AEF80;
    }
L_089AEF80:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_089AEF8C;
L_089AEF8C:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AEF9C;
      }
      goto L_089AEF9C;
    }
L_089AEF9C:
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(800));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(600));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(2072), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089AF068;
      }
      goto L_089AEFD0;
    }
L_089AEFD0:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF004;
      }
      goto L_089AEFD8;
    }
L_089AEFD8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089AEFE4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 770u, 0x0892738Cu>(ctx, &aot_mem) && ctx.pc == 0x089AEFE4u) goto L_089AEFE4;
    return;
L_089AEFE4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(563)));
    ctx.gpr[5] = (~(ctx.gpr[16] | 0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 1024u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089AF1B0;
      }
      goto L_089AF004;
    }
L_089AF004:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x089AF014u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x089AF014u) goto L_089AF014;
    return;
L_089AF014:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AF02Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 223u, 0x08AF5944u>(ctx, &aot_mem) && ctx.pc == 0x089AF02Cu) goto L_089AF02C;
    return;
L_089AF02C:
    ctx.gpr[6] = (16512u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x089AF040u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 234u, 0x08AF5A3Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF040u) goto L_089AF040;
    return;
L_089AF040:
    ctx.gpr[31] = (0x089AF048u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF048u) goto L_089AF048;
    return;
L_089AF048:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AF05Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20672));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AF05Cu) goto L_089AF05C;
    return;
L_089AF05C:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AF1B0;
      }
      goto L_089AF068;
    }
L_089AF068:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF10C;
      }
      goto L_089AF078;
    }
L_089AF078:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089AF084u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 770u, 0x0892738Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF084u) goto L_089AF084;
    return;
L_089AF084:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (17096u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & 1024u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_089AF0CC;
      }
      goto L_089AF0A4;
    }
L_089AF0A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089AF0B8u);
    ctx.gpr[7] = (0u | 97u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089AF0B8u) goto L_089AF0B8;
    return;
L_089AF0B8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AF0C4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x089AF0C4u) goto L_089AF0C4;
    return;
L_089AF0C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(563)));
      if (branch_taken) {
          goto L_089AF0F0;
      }
      goto L_089AF0CC;
    }
L_089AF0CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089AF0E0u);
    ctx.gpr[7] = (0u | 110u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x089AF0E0u) goto L_089AF0E0;
    return;
L_089AF0E0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AF0ECu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x089AF0ECu) goto L_089AF0EC;
    return;
L_089AF0EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(563)));
    goto L_089AF0F0;
L_089AF0F0:
    ctx.gpr[5] = (~(ctx.gpr[16] | 0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 1024u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089AF1B0;
      }
      goto L_089AF10C;
    }
L_089AF10C:
    ctx.gpr[31] = (0x089AF114u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x089AF114u) goto L_089AF114;
    return;
L_089AF114:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089AF134;
      }
      goto L_089AF11C;
    }
L_089AF11C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089AF128u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 576u, 0x089AAF40u>(ctx, &aot_mem) && ctx.pc == 0x089AF128u) goto L_089AF128;
    return;
L_089AF128:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AF1B0;
      }
      goto L_089AF134;
    }
L_089AF134:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF158;
      }
      goto L_089AF144;
    }
L_089AF144:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089AF150u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 576u, 0x089AAF40u>(ctx, &aot_mem) && ctx.pc == 0x089AF150u) goto L_089AF150;
    return;
L_089AF150:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF1B0;
      }
      goto L_089AF158;
    }
L_089AF158:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x089AF168u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x089AF168u) goto L_089AF168;
    return;
L_089AF168:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AF180u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 223u, 0x08AF5944u>(ctx, &aot_mem) && ctx.pc == 0x089AF180u) goto L_089AF180;
    return;
L_089AF180:
    ctx.gpr[6] = (16512u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x089AF194u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 234u, 0x08AF5A3Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF194u) goto L_089AF194;
    return;
L_089AF194:
    ctx.gpr[31] = (0x089AF19Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF19Cu) goto L_089AF19C;
    return;
L_089AF19C:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089AF1B0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20672));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x089AF1B0u) goto L_089AF1B0;
    return;
L_089AF1B0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089AF1E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x089AF220u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF220u) goto L_089AF220;
    return;
L_089AF220:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089AF248;
      }
      goto L_089AF228;
    }
L_089AF228:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1025));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_089AF248;
L_089AF248:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089AF284;
      }
      goto L_089AF254;
    }
L_089AF254:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF284;
      }
      goto L_089AF260;
    }
L_089AF260:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[6] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(636)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF284;
      }
      goto L_089AF280;
    }
L_089AF280:
    ctx.gpr[4] = (0u | 1u);
    goto L_089AF284;
L_089AF284:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF2D0;
      }
      goto L_089AF290;
    }
L_089AF290:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AF2D0;
      }
      goto L_089AF298;
    }
L_089AF298:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[4] = (ctx.gpr[4] >> 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF2D0;
      }
      goto L_089AF2B4;
    }
L_089AF2B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1252)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF344;
      }
      goto L_089AF2D0;
    }
L_089AF2D0:
    ctx.gpr[31] = (0x089AF2D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x089AF2D8u) goto L_089AF2D8;
    return;
L_089AF2D8:
    ctx.gpr[7] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x089AF2F4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 653u, 0x0891F338u>(ctx, &aot_mem) && ctx.pc == 0x089AF2F4u) goto L_089AF2F4;
    return;
L_089AF2F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF33C;
      }
      goto L_089AF300;
    }
L_089AF300:
    ctx.gpr[31] = (0x089AF308u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF308u) goto L_089AF308;
    return;
L_089AF308:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF33C;
      }
      goto L_089AF310;
    }
L_089AF310:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_089AF32C;
      }
      goto L_089AF324;
    }
L_089AF324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(668)));
    goto L_089AF32C;
L_089AF32C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089AF33Cu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 232u, 0x08ADCCB4u>(ctx, &aot_mem) && ctx.pc == 0x089AF33Cu) goto L_089AF33C;
    return;
L_089AF33C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF344;
    }
L_089AF344:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AF358u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF358u) goto L_089AF358;
    return;
L_089AF358:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF384;
      }
      goto L_089AF384;
    }
L_089AF384:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AF390u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 354u, 0x08B01468u>(ctx, &aot_mem) && ctx.pc == 0x089AF390u) goto L_089AF390;
    return;
L_089AF390:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF3F4;
      }
      goto L_089AF398;
    }
L_089AF398:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF3F4;
      }
      goto L_089AF3A4;
    }
L_089AF3A4:
    ctx.gpr[31] = (0x089AF3ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF3ACu) goto L_089AF3AC;
    return;
L_089AF3AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF3F4;
      }
      goto L_089AF3B4;
    }
L_089AF3B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AF3D0u);
    ctx.gpr[20] = (ctx.gpr[17] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF3D0u) goto L_089AF3D0;
    return;
L_089AF3D0:
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[31] = (0x089AF3DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF3DCu) goto L_089AF3DC;
    return;
L_089AF3DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AF3F4u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AF3F4u) goto L_089AF3F4;
    return;
L_089AF3F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x089AF40Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF40Cu) goto L_089AF40C;
    return;
L_089AF40C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089AF418u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 22u, 0x089B0234u>(ctx, &aot_mem) && ctx.pc == 0x089AF418u) goto L_089AF418;
    return;
L_089AF418:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF438;
      }
      goto L_089AF428;
    }
L_089AF428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF438;
    }
L_089AF438:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 64u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF53C;
      }
      goto L_089AF44C;
    }
L_089AF44C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AF53C;
      }
      goto L_089AF45C;
    }
L_089AF45C:
    ctx.gpr[31] = (0x089AF464u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF464u) goto L_089AF464;
    return;
L_089AF464:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF53C;
      }
      goto L_089AF46C;
    }
L_089AF46C:
    ctx.gpr[31] = (0x089AF474u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF474u) goto L_089AF474;
    return;
L_089AF474:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 114u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF49C;
      }
      goto L_089AF484;
    }
L_089AF484:
    ctx.gpr[31] = (0x089AF48Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF48Cu) goto L_089AF48C;
    return;
L_089AF48C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 115u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF4D4;
      }
      goto L_089AF49C;
    }
L_089AF49C:
    ctx.gpr[31] = (0x089AF4A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF4A4u) goto L_089AF4A4;
    return;
L_089AF4A4:
    ctx.gpr[4] = (16110u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] | 62285u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF4D4;
      }
      goto L_089AF4C4;
    }
L_089AF4C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF4D4;
    }
L_089AF4D4:
    ctx.gpr[31] = (0x089AF4DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF4DCu) goto L_089AF4DC;
    return;
L_089AF4DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 116u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF504;
      }
      goto L_089AF4EC;
    }
L_089AF4EC:
    ctx.gpr[31] = (0x089AF4F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF4F4u) goto L_089AF4F4;
    return;
L_089AF4F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 117u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF504;
    }
L_089AF504:
    ctx.gpr[31] = (0x089AF50Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF50Cu) goto L_089AF50C;
    return;
L_089AF50C:
    ctx.gpr[4] = (16110u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] | 62285u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF52C;
    }
L_089AF52C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF53C;
    }
L_089AF53C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF54C;
    }
L_089AF54C:
    ctx.gpr[31] = (0x089AF554u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF554u) goto L_089AF554;
    return;
L_089AF554:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF55C;
    }
L_089AF55C:
    ctx.gpr[31] = (0x089AF564u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF564u) goto L_089AF564;
    return;
L_089AF564:
    ctx.gpr[4] = (16076u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF584;
    }
L_089AF584:
    ctx.gpr[31] = (0x089AF58Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF58Cu) goto L_089AF58C;
    return;
L_089AF58C:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x089AF598u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF598u) goto L_089AF598;
    return;
L_089AF598:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF5B0;
    }
L_089AF5B0:
    ctx.gpr[31] = (0x089AF5B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF5B8u) goto L_089AF5B8;
    return;
L_089AF5B8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 196u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF5EC;
      }
      goto L_089AF5C8;
    }
L_089AF5C8:
    ctx.gpr[7] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x089AF5E4u);
    ctx.gpr[6] = (0u | 188u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x089AF5E4u) goto L_089AF5E4;
    return;
L_089AF5E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF5EC;
    }
L_089AF5EC:
    ctx.gpr[31] = (0x089AF5F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF5F4u) goto L_089AF5F4;
    return;
L_089AF5F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 118u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF61C;
      }
      goto L_089AF604;
    }
L_089AF604:
    ctx.gpr[31] = (0x089AF60Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x089AF60Cu) goto L_089AF60C;
    return;
L_089AF60C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[5] = (0u | 119u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF638;
      }
      goto L_089AF61C;
    }
L_089AF61C:
    ctx.gpr[7] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x089AF638u);
    ctx.gpr[6] = (0u | 187u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x089AF638u) goto L_089AF638;
    return;
L_089AF638:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089AF668:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    ctx.gpr[31] = (0x089AF69Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x089AF69Cu) goto L_089AF69C;
    return;
L_089AF69C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089AF6B8;
      }
      goto L_089AF6A8;
    }
L_089AF6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF90C;
      }
      goto L_089AF6B8;
    }
L_089AF6B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF6C8;
    }
L_089AF6C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF6FC;
      }
      goto L_089AF6EC;
    }
L_089AF6EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF6FC;
    }
L_089AF6FC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[13])) && ctx.fpr[20] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_089AF75C;
      }
      goto L_089AF740;
    }
L_089AF740:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_089AF760;
    }
    goto L_089AF754;
L_089AF754:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089AF76C;
      }
      goto L_089AF75C;
    }
L_089AF75C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089AF760;
L_089AF760:
    ctx.gpr[31] = (0x089AF768u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x089AF768u) goto L_089AF768;
    return;
L_089AF768:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_089AF76C;
L_089AF76C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_089AF7A4;
      }
      goto L_089AF788;
    }
L_089AF788:
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF7A4;
      }
      goto L_089AF79C;
    }
L_089AF79C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089AF7B0;
      }
      goto L_089AF7A4;
    }
L_089AF7A4:
    ctx.gpr[31] = (0x089AF7ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x089AF7ACu) goto L_089AF7AC;
    return;
L_089AF7AC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_089AF7B0;
L_089AF7B0:
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF7E4;
      }
      goto L_089AF7D0;
    }
L_089AF7D0:
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
      if (branch_taken) {
          goto L_089AF810;
      }
      goto L_089AF7E4;
    }
L_089AF7E4:
    ctx.gpr[4] = (49225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF810;
      }
      goto L_089AF800;
    }
L_089AF800:
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_089AF810;
L_089AF810:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) & 0x7FFFFFFFu);
    ctx.gpr[4] = (16134u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2706u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF904;
      }
      goto L_089AF830;
    }
L_089AF830:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AF904;
      }
      goto L_089AF83C;
    }
L_089AF83C:
    ctx.gpr[31] = (0x089AF844u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF844u) goto L_089AF844;
    return;
L_089AF844:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF874;
      }
      goto L_089AF84C;
    }
L_089AF84C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3156)));
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AF874;
      }
      goto L_089AF868;
    }
L_089AF868:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF8D4;
      }
      goto L_089AF874;
    }
L_089AF874:
    ctx.gpr[31] = (0x089AF87Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF87Cu) goto L_089AF87C;
    return;
L_089AF87C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
        goto L_089AF8C8;
    }
    goto L_089AF884;
L_089AF884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
        goto L_089AF8C8;
    }
    goto L_089AF894;
L_089AF894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2244)));
    ctx.gpr[5] = (0u | 4u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
        goto L_089AF8C8;
    }
    goto L_089AF8A4;
L_089AF8A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(23))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 66 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
        goto L_089AF8C8;
    }
    goto L_089AF8B8;
L_089AF8B8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF8D4;
      }
      goto L_089AF8C4;
    }
L_089AF8C4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    goto L_089AF8C8;
L_089AF8C8:
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF904;
      }
      goto L_089AF8D4;
    }
L_089AF8D4:
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[31] = (0x089AF8F4u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF8F4u) goto L_089AF8F4;
    return;
L_089AF8F4:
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AF904;
    }
L_089AF904:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF90C;
    }
L_089AF90C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF91C;
    }
L_089AF91C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF928;
    }
L_089AF928:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF938;
    }
L_089AF938:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AF95C;
      }
      goto L_089AF948;
    }
L_089AF948:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13368)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089AF958u);
    ctx.gpr[6] = (0u | 64u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 148u, 0x089A8FD4u>(ctx, &aot_mem) && ctx.pc == 0x089AF958u) goto L_089AF958;
    return;
L_089AF958:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_089AF95C;
L_089AF95C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 10u);
    ctx.gpr[31] = (0x089AF970u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF970u) goto L_089AF970;
    return;
L_089AF970:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x089AF990u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AF990u) goto L_089AF990;
    return;
L_089AF990:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = ctx.fpr[16] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[15] = ctx.fpr[17] - ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089AFA88;
      }
      goto L_089AFA00;
    }
L_089AFA00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFA20u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFA20u) goto L_089AFA20;
    return;
L_089AFA20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFA44;
      }
      goto L_089AFA28;
    }
L_089AFA28:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFA44;
    }
L_089AFA44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFA64u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFA64u) goto L_089AFA64;
    return;
L_089AFA64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFA6C;
    }
L_089AFA6C:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFA88;
    }
L_089AFA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFAA8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFAA8u) goto L_089AFAA8;
    return;
L_089AFAA8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFBF8;
      }
      goto L_089AFAB0;
    }
L_089AFAB0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AFABCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFABCu) goto L_089AFABC;
    return;
L_089AFABC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFAC4;
    }
L_089AFAC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFAD4;
    }
L_089AFAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFAE4;
    }
L_089AFAE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFAF4;
    }
L_089AFAF4:
    ctx.gpr[31] = (0x089AFAFCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFAFCu) goto L_089AFAFC;
    return;
L_089AFAFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089AFB44;
      }
      goto L_089AFB08;
    }
L_089AFB08:
    ctx.gpr[31] = (0x089AFB10u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFB10u) goto L_089AFB10;
    return;
L_089AFB10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
        goto L_089AFB48;
    }
    goto L_089AFB24;
L_089AFB24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(612)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFB34;
    }
L_089AFB34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFB44;
    }
L_089AFB44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    goto L_089AFB48;
L_089AFB48:
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFB64u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFB64u) goto L_089AFB64;
    return;
L_089AFB64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFB88;
      }
      goto L_089AFB6C;
    }
L_089AFB6C:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFB88;
    }
L_089AFB88:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFBDC;
      }
      goto L_089AFB98;
    }
L_089AFB98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFBB8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFBB8u) goto L_089AFBB8;
    return;
L_089AFBB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFBDC;
      }
      goto L_089AFBC0;
    }
L_089AFBC0:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFBDC;
    }
L_089AFBDC:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFBF8;
    }
L_089AFBF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFC18u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFC18u) goto L_089AFC18;
    return;
L_089AFC18:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFC34;
      }
      goto L_089AFC20;
    }
L_089AFC20:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    goto L_089AFC34;
L_089AFC34:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089AFC54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-240));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089AFCA4;
      }
      goto L_089AFC94;
    }
L_089AFC94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089AFCA4;
L_089AFCA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 194u);
      if (branch_taken) {
          goto L_089AFCFC;
      }
      goto L_089AFCB4;
    }
L_089AFCB4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-966));
      if (branch_taken) {
          goto L_089AFD04;
      }
      goto L_089AFCBC;
    }
L_089AFCBC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089AFCCC;
      }
      goto L_089AFCC4;
    }
L_089AFCC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (17529u << 16u);
      if (branch_taken) {
          goto L_089AFD98;
      }
      goto L_089AFCCC;
    }
L_089AFCCC:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x089AFCECu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFCECu) goto L_089AFCEC;
    return;
L_089AFCEC:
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
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 21u, 0x089B0214u>(ctx, &aot_mem); return;
      }
      goto L_089AFCFC;
    }
L_089AFCFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (17529u << 16u);
      if (branch_taken) {
          goto L_089AFD98;
      }
      goto L_089AFD04;
    }
L_089AFD04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089AFD90;
      }
      goto L_089AFD18;
    }
L_089AFD18:
    ctx.gpr[31] = (0x089AFD20u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFD20u) goto L_089AFD20;
    return;
L_089AFD20:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFD90;
      }
      goto L_089AFD28;
    }
L_089AFD28:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFD90;
      }
      goto L_089AFD38;
    }
L_089AFD38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFD58u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFD58u) goto L_089AFD58;
    return;
L_089AFD58:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFD90;
      }
      goto L_089AFD60;
    }
L_089AFD60:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x089AFD80u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFD80u) goto L_089AFD80;
    return;
L_089AFD80:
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
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 21u, 0x089B0214u>(ctx, &aot_mem); return;
      }
      goto L_089AFD90;
    }
L_089AFD90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 21u, 0x089B0214u>(ctx, &aot_mem); return;
      }
      goto L_089AFD98;
    }
L_089AFD98:
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089AFDC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x089AFDC8u) goto L_089AFDC8;
    return;
L_089AFDC8:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089AFF0C;
      }
      goto L_089AFDD4;
    }
L_089AFDD4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AFDE0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFDE0u) goto L_089AFDE0;
    return;
L_089AFDE0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFE6C;
      }
      goto L_089AFDE8;
    }
L_089AFDE8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFE6C;
      }
      goto L_089AFDF8;
    }
L_089AFDF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFE18u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFE18u) goto L_089AFE18;
    return;
L_089AFE18:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFE6C;
      }
      goto L_089AFE20;
    }
L_089AFE20:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 11u);
    ctx.gpr[31] = (0x089AFE38u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFE38u) goto L_089AFE38;
    return;
L_089AFE38:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (0u | 1u);
    goto L_089AFE6C;
L_089AFE6C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089AFE78u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFE78u) goto L_089AFE78;
    return;
L_089AFE78:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFE80;
    }
L_089AFE80:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFE90;
    }
L_089AFE90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFEB0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFEB0u) goto L_089AFEB0;
    return;
L_089AFEB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFEB8;
    }
L_089AFEB8:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 9u);
    ctx.gpr[31] = (0x089AFED0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFED0u) goto L_089AFED0;
    return;
L_089AFED0:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFF0C;
    }
L_089AFF0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFF20;
    }
L_089AFF20:
    ctx.gpr[31] = (0x089AFF28u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFF28u) goto L_089AFF28;
    return;
L_089AFF28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFF30;
    }
L_089AFF30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFF40;
    }
L_089AFF40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(352));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089AFF60u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089AFF60u) goto L_089AFF60;
    return;
L_089AFF60:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFF68;
    }
L_089AFF68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089AFFD0;
      }
      goto L_089AFF84;
    }
L_089AFF84:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x089AFF9Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x089AFF9Cu) goto L_089AFF9C;
    return;
L_089AFF9C:
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (0u | 1u);
    goto L_089AFFD0;
L_089AFFD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 16u, 0x089B0134u>(ctx, &aot_mem); return;
      }
      goto L_089AFFE4;
    }
L_089AFFE4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(628))))));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 16u, 0x089B0134u>(ctx, &aot_mem); return;
      }
      goto L_089AFFF4;
    }
L_089AFFF4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089B0000u);
    ctx.gpr[5] = (0u | 1u);
    (void)rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem);
    return;
}

void recomp_unit_0106(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0106_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_106(Runtime &runtime) {
    runtime.register_generated_unit(106u, 0x089AC000u, 16384u, &recomp_unit_0106, &recomp_unit_0106_entry);
    runtime.register_function(0x089AC000u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC00Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC024u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC06Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC080u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC090u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC0A0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC0A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC0B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC0C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC0E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC0F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC100u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC118u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC138u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC164u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC170u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC17Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC18Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC198u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1D4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC1FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC20Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC214u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC238u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC248u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC254u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC26Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC28Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC2B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC2C4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC2D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC2E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC2ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC2FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC304u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC314u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC328u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC338u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC348u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC350u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC360u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC368u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC38Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC39Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC3A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC3C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC3E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC40Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC418u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC424u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC434u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC440u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC450u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC458u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC468u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC47Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC48Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC49Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC4A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC4B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC4BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC4E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC4F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC4FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC514u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC534u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC560u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC56Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC578u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC588u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC594u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC5F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC600u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC624u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC634u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC640u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC658u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC678u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC6A0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC6B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC6C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC6DCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC6ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC6F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC700u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC710u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC71Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC748u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC754u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC764u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC770u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC780u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC810u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC824u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC8A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC8ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC8BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC8C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC8D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC8D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC91Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC924u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC934u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC940u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC948u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC950u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC960u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC96Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC974u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC97Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC99Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC9ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AC9F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA04u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA10u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA1Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA40u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA58u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA5Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA70u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA78u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA80u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACA90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACAA4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACAB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACAD0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACAE0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACAE8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACAF8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB08u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB48u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB5Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB7Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB94u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACB9Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBA4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBC0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBC8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBD4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBDCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBE4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACBFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC04u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC10u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC24u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC2Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC34u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC40u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC48u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC50u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC5Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC80u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACC94u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCA0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCA8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCB4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCC8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCE0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCF4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACCF8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD0Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD10u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD40u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD48u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD54u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD74u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD7Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACD98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACDB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACDC0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACDC8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACDE0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE08u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE0Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE14u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE48u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE58u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE68u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE78u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE7Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE80u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE88u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACE98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEA4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEB4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEBCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEC4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACECCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACED4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEDCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACEF8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF00u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF08u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF10u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF2Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF34u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF44u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF54u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF5Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF70u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF78u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF84u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACF9Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFB4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFC4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFC8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFD0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFDCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ACFFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD004u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD00Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD014u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD020u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD028u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD038u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD048u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD050u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD060u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD064u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD06Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD074u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD07Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD084u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD094u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD0F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD108u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD130u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD134u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD13Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD144u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD14Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD15Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD170u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD17Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD184u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD188u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD194u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD19Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD1FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD204u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD21Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD224u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD268u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD270u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD284u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD28Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD294u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2A0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD2F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD304u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD320u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD330u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD340u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD354u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD35Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD364u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD36Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD384u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD38Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD398u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3A0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3D4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD3FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD420u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD430u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD43Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD44Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD458u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD460u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD474u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD47Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD484u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD48Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD494u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD49Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4C4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD4F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD504u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD50Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD51Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD52Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD534u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD548u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD550u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD558u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD56Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD570u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD578u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD59Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD5F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD628u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD664u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD66Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD674u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD67Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD690u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD698u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD6A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD6B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD6CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD6E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD6F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD700u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD710u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD71Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD730u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD740u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD750u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD760u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD764u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD768u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD770u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD788u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD790u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD79Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD7A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD7B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD7B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD7D4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD7E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD7F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD808u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD820u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD830u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD844u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD850u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD864u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD86Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD880u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD888u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD894u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD89Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD8A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD8C4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD8D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD8E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD8F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD8F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD91Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD928u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD930u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD93Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD944u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD95Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD968u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD970u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD984u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD990u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD998u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD9A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD9B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AD9C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADA60u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADA70u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADA84u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADA8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADA94u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADA9Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADAACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADABCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADACCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADAE8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADAF0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADAF8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADB0Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADB38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADB60u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADB8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADB98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADBA0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADBA8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADBF0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADC20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADC4Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADC58u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADC68u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADC78u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADC8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADCB4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDC0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDCCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDD4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDE0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDE8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADDFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADE10u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADE3Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADE98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADEA0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADEB4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADED8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADEE4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF00u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF4Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF58u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF7Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF88u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADF94u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADFA0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADFACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADFE4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089ADFF0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE04Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE054u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE068u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE07Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE088u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE090u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE098u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE09Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE0FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE108u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE12Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE134u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE140u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE148u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE160u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE1D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE1E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE1ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE1F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE208u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE214u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE224u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE234u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE258u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE278u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE2A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE2B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE2B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE2E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE2F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE310u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE324u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE330u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE338u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE34Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE354u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE364u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE374u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE390u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE398u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3A0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3DCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE3F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE404u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE410u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE428u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE438u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE444u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE458u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE460u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE470u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE480u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE488u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE490u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE498u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE4E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE504u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE510u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE51Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE52Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE53Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE558u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE574u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE584u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE590u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE5F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE604u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE614u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE624u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE634u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE640u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE650u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE660u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE698u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE6A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE6B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE6C0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE6E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE6F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE6F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE700u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE708u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE710u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE718u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE724u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE72Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE76Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE780u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE788u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE790u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE794u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE79Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE7B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE7F8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE804u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE80Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE82Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE864u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE86Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE898u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE8E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE900u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE908u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE910u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE918u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE920u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE92Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE934u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE93Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE944u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE954u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE960u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE968u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE970u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE984u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE994u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9A0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9BCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9DCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AE9FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA08u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA14u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA78u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA84u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEA98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEAA8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEAB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEAD8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEAF4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEAFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB04u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB14u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB50u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB58u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB68u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB74u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB7Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB84u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEB98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEBA0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEBC0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEBCCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEBD4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEBF0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEBFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC04u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC14u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC3Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC5Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC84u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEC90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AECA0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AECB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AECC0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AECD0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AECECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED00u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED0Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED14u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED44u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED50u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED5Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED74u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED88u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AED9Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDA4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDC4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDD4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDE0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDE8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEDF4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEE0Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEE98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEEA8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEEB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEEBCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEED0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEEDCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEEECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEEFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF08u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF14u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF1Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF80u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF8Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEF9Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEFD0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEFD8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AEFE4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF004u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF014u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF02Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF040u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF048u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF05Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF068u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF078u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF084u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0C4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0CCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0E0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF0F0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF10Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF114u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF11Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF128u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF134u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF144u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF150u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF158u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF168u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF180u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF194u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF19Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF1B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF1E8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF220u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF228u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF248u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF254u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF260u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF280u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF284u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF290u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF298u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF2B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF2D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF2D8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF2F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF300u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF308u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF310u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF324u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF32Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF33Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF344u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF358u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF384u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF390u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF398u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF3A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF3ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF3B4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF3D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF3DCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF3F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF40Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF418u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF428u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF438u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF44Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF45Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF464u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF46Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF474u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF484u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF48Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF49Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF4A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF4C4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF4D4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF4DCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF4ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF4F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF504u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF50Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF52Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF53Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF54Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF554u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF55Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF564u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF584u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF58Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF598u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF5B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF5B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF5C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF5E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF5ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF5F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF604u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF60Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF61Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF638u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF668u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF69Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF6A8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF6B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF6C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF6ECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF6FCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF740u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF754u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF75Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF760u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF768u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF76Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF788u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF79Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF7A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF7ACu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF7B0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF7D0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF7E4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF800u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF810u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF830u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF83Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF844u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF84Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF868u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF874u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF87Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF884u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF894u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF8A4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF8B8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF8C4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF8C8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF8D4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF8F4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF904u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF90Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF91Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF928u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF938u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF948u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF958u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF95Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF970u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AF990u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA00u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA44u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFA88u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAA8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFABCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAC4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAD4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAE4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAF4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFAFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB08u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB10u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB24u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB34u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB44u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB48u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB64u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB88u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFB98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFBB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFBC0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFBDCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFBF8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFC18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFC20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFC34u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFC54u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFC94u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCA4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCB4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCBCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCC4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCCCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCECu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFCFCu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD04u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD58u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD60u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD80u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFD98u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFDC8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFDD4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFDE0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFDE8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFDF8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE18u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE38u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE6Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE78u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE80u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFE90u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFEB0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFEB8u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFED0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF0Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF20u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF28u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF30u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF40u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF60u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF68u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF84u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFF9Cu, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFFD0u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFFE4u, &recomp_unit_0106, "recomp_unit_0106");
    runtime.register_function(0x089AFFF4u, &recomp_unit_0106, "recomp_unit_0106");
}
} // namespace psprecomp
