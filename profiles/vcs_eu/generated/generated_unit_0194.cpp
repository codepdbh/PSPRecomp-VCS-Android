#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0194[4094] = {
    1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0,
    0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 8, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 11,
    0, 12, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0,
    15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 17, 0, 0, 0, 0, 0,
    0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 22, 0, 23, 0, 0,
    24, 0, 0, 0, 0, 0, 0, 25, 0, 26, 0, 27, 0, 0, 0, 0, 28, 0, 29, 0, 30, 31, 0, 32, 0, 33, 0, 34, 0, 0, 35, 0,
    0, 0, 36, 0, 0, 0, 37, 0, 0, 38, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0,
    41, 0, 42, 0, 43, 0, 0, 44, 0, 45, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48,
    0, 49, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 52, 0, 53, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0,
    0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 57, 0, 0, 0, 0, 58,
    0, 0, 59, 0, 60, 0, 0, 61, 0, 62, 0, 0, 63, 0, 64, 0, 65, 0, 0, 0, 66, 0, 67, 0, 68, 0, 0, 0, 69, 0, 70, 0,
    0, 71, 0, 72, 0, 73, 0, 74, 0, 75, 0, 76, 0, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 79, 0, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 83, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 85, 86, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 91, 0, 92,
    0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 97, 0, 98, 0, 99,
    0, 0, 0, 100, 0, 0, 0, 0, 0, 101, 0, 0, 102, 0, 103, 0, 0, 0, 104, 0, 105, 0, 0, 106, 0, 0, 0, 0, 107, 0, 108, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 110, 0, 0, 0, 0, 0, 111, 0, 0, 112, 0, 113, 0, 0, 0, 114, 0, 0, 0,
    0, 0, 115, 0, 0, 116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0,
    0, 0, 126, 0, 0, 0, 0, 0, 0, 127, 0, 0, 0, 128, 0, 0, 0, 0, 129, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 131, 0, 0, 0, 0, 0, 0, 132, 0, 0, 133, 0, 134, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0,
    0, 0, 137, 0, 0, 138, 0, 139, 0, 140, 0, 0, 0, 141, 0, 0, 0, 0, 0, 142, 0, 0, 143, 0, 144, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 147, 0, 0, 148, 0, 0, 149, 0, 150, 0, 151, 152, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0,
    155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 157, 0, 0, 0, 158, 0, 0, 0, 0, 159, 0, 0, 0, 160, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 0, 0, 0, 162, 0, 163, 0, 0, 0, 0, 0, 164, 0, 0, 0, 165, 0, 0, 0, 0,
    0, 0, 0, 0, 166, 0, 0, 0, 0, 167, 0, 0, 168, 0, 0, 0, 169, 0, 0, 0, 0, 170, 0, 171, 172, 0, 0, 173, 0, 0, 0, 0,
    0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0,
    0, 179, 0, 0, 0, 180, 0, 0, 0, 181, 0, 0, 182, 0, 0, 183, 0, 0, 0, 0, 0, 0, 184, 0, 185, 0, 186, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 189, 0, 190, 0, 0, 191, 0, 192, 0, 0, 193, 0, 194, 0,
    0, 195, 0, 196, 0, 197, 0, 0, 198, 0, 0, 0, 199, 0, 0, 0, 200, 0, 0, 0, 0, 201, 202, 0, 0, 0, 0, 0, 0, 0, 203, 0,
    0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 205, 0, 206, 0, 0, 207, 0, 0, 0, 208, 0, 0, 209, 0, 0, 0, 210, 0, 0, 211, 0, 0,
    0, 212, 0, 213, 0, 214, 0, 0, 215, 0, 216, 0, 217, 0, 0, 218, 219, 0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 221,
    0, 0, 222, 0, 223, 0, 0, 224, 0, 0, 225, 0, 0, 0, 226, 0, 0, 0, 0, 0, 227, 0, 228, 0, 229, 0, 0, 230, 0, 231, 0, 0,
    232, 0, 233, 0, 234, 0, 235, 0, 0, 236, 237, 0, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 0, 240, 0, 241,
    0, 0, 242, 0, 243, 0, 244, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 247, 0, 248, 0, 249, 0, 250, 0,
    0, 251, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 254, 0, 0, 255, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0,
    0, 257, 0, 0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 259, 260, 0, 0, 0, 0, 0, 261, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0,
    263, 0, 264, 0, 0, 265, 0, 266, 0, 0, 0, 267, 0, 268, 0, 269, 0, 0, 270, 0, 0, 0, 271, 272, 0, 0, 0, 0, 0, 273, 0, 0,
    0, 0, 0, 0, 0, 0, 274, 0, 0, 275, 0, 276, 0, 0, 277, 0, 278, 0, 0, 0, 279, 0, 280, 0, 281, 0, 0, 282, 0, 0, 0, 283,
    284, 0, 0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 287, 0, 288, 0, 0, 289, 0, 290, 0, 0, 0, 291, 0, 292,
    0, 293, 0, 0, 294, 0, 0, 0, 295, 296, 0, 0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 298, 0, 0, 299, 0, 0, 0, 300, 0, 0,
    0, 0, 301, 0, 0, 302, 0, 0, 0, 0, 0, 0, 303, 304, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 306, 0, 307, 308, 0, 0, 309, 0,
    0, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 312, 0, 313, 0, 0, 314, 0, 315, 0, 0, 316, 0, 317, 0, 318, 0, 0, 319,
    0, 0, 320, 321, 0, 0, 0, 0, 0, 322, 0, 0, 0, 0, 0, 0, 0, 0, 323, 0, 0, 324, 0, 325, 0, 0, 326, 0, 327, 0, 0, 0,
    328, 0, 329, 0, 330, 0, 0, 331, 0, 0, 0, 332, 333, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 0,
    336, 0, 0, 0, 0, 0, 0, 0, 0, 0, 337, 0, 338, 0, 0, 339, 0, 0, 0, 340, 0, 0, 341, 0, 0, 0, 342, 0, 343, 0, 0, 344,
    0, 345, 0, 346, 0, 0, 347, 0, 0, 348, 0, 349, 0, 350, 0, 0, 351, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    353, 0, 0, 0, 0, 354, 0, 0, 355, 0, 356, 0, 357, 0, 0, 358, 0, 0, 359, 0, 0, 360, 0, 0, 361, 0, 0, 362, 0, 0, 363, 0,
    364, 0, 0, 365, 0, 366, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 369, 370, 0, 371, 0, 372, 0, 373, 0, 0, 0, 0, 0, 0,
    0, 374, 0, 0, 0, 375, 0, 376, 0, 0, 0, 377, 378, 0, 0, 0, 0, 379, 0, 0, 0, 0, 0, 0, 0, 380, 0, 0, 0, 381, 0, 382,
    0, 0, 0, 0, 383, 384, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 387, 0, 388, 0, 0, 0, 0, 389, 390, 0,
    0, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 0, 393, 0, 394, 0, 0, 0, 0, 395, 396, 0, 0, 0, 0, 397, 0, 398, 0,
    0, 0, 0, 0, 399, 400, 0, 0, 0, 0, 0, 401, 0, 0, 402, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 0, 0, 0, 0,
    404, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 405, 0, 0, 0, 0, 0, 406, 0, 0, 407, 0, 0, 408, 0, 0, 0, 0, 0, 409, 0,
    410, 0, 411, 0, 0, 412, 0, 413, 0, 0, 414, 0, 0, 415, 0, 0, 416, 417, 0, 418, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 422, 0, 0, 0, 0, 423, 0, 0, 424, 0, 425, 0, 426, 0, 427,
    0, 428, 0, 429, 0, 0, 430, 0, 431, 0, 0, 0, 0, 432, 0, 0, 433, 0, 0, 434, 0, 435, 0, 0, 436, 0, 437, 0, 0, 0, 438, 0,
    439, 440, 0, 0, 0, 441, 0, 0, 442, 0, 443, 0, 444, 0, 0, 445, 0, 0, 446, 0, 447, 448, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0,
    0, 0, 0, 453, 0, 454, 0, 0, 0, 0, 0, 0, 0, 455, 456, 0, 0, 457, 0, 0, 458, 0, 0, 0, 0, 0, 459, 0, 0, 0, 0, 460,
    0, 0, 0, 0, 461, 0, 0, 0, 462, 0, 0, 0, 463, 0, 0, 464, 0, 0, 0, 0, 465, 0, 466, 0, 0, 0, 0, 467, 0, 0, 0, 468,
    0, 0, 0, 469, 0, 470, 0, 0, 471, 0, 472, 0, 0, 0, 473, 0, 474, 0, 475, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 477, 0, 478,
    0, 479, 0, 0, 0, 480, 0, 0, 481, 0, 0, 0, 0, 0, 0, 0, 0, 482, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484,
    0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 0, 486, 0, 0, 0, 487, 0, 0, 0, 488, 0, 489, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 490, 0, 491, 0, 0, 492, 0, 493, 494, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 495,
    0, 0, 0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0,
    0, 0, 0, 0, 498, 0, 0, 0, 0, 0, 499, 0, 500, 0, 501, 0, 502, 0, 503, 0, 504, 0, 505, 0, 506, 0, 507, 0, 508, 0, 509, 0,
    510, 0, 511, 0, 512, 0, 0, 0, 513, 0, 0, 514, 0, 515, 0, 516, 0, 0, 517, 0, 0, 518, 0, 0, 519, 0, 520, 0, 521, 0, 0, 0,
    0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 524, 525, 0, 0, 0, 526, 0, 0, 0, 0, 527, 0, 0, 0, 0, 528,
    0, 0, 529, 0, 0, 0, 530, 0, 0, 0, 0, 531, 0, 0, 532, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0,
    0, 535, 0, 0, 0, 536, 0, 537, 0, 538, 0, 539, 0, 540, 0, 541, 0, 542, 0, 543, 0, 0, 544, 0, 545, 0, 0, 0, 0, 546, 0, 547,
    0, 0, 548, 0, 549, 0, 0, 0, 0, 550, 0, 0, 0, 551, 0, 0, 0, 552, 0, 553, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 555, 0, 0, 0, 0, 556, 0, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 559,
    0, 560, 0, 0, 561, 0, 0, 0, 562, 0, 563, 0, 564, 0, 565, 0, 566, 0, 567, 0, 568, 0, 569, 0, 0, 570, 0, 571, 0, 0, 0, 0,
    572, 0, 573, 0, 0, 574, 0, 575, 0, 0, 0, 0, 576, 0, 0, 0, 577, 0, 0, 578, 0, 579, 0, 0, 0, 0, 580, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 581, 0, 0, 0, 0, 582, 0, 0, 0, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0,
    0, 0, 588, 0, 589, 0, 0, 0, 0, 590, 0, 591, 0, 592, 0, 593, 0, 0, 0, 0, 594, 0, 595, 0, 596, 0, 597, 0, 0, 0, 0, 598,
    0, 599, 0, 600, 0, 601, 0, 0, 0, 0, 602, 0, 603, 0, 604, 605, 0, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 607, 0, 608, 0, 609, 0, 610, 0, 611, 0, 612, 0, 613, 614, 0, 615, 0, 0, 0, 0, 0, 0, 0, 616, 0, 0, 0, 617, 0, 0, 618,
    0, 0, 619, 0, 620, 621, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 624, 0, 0,
    0, 0, 0, 625, 0, 626, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 630, 0, 0, 0, 0, 0, 0, 0, 0, 0, 631, 632, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 635, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 636, 0, 637, 0, 0, 0, 0, 0,
    638, 0, 0, 639, 0, 0, 0, 0, 0, 640, 0, 0, 641, 0, 0, 642, 0, 0, 0, 0, 0, 643, 0, 0, 644, 0, 0, 0, 0, 0, 645, 0,
    0, 646, 0, 647, 0, 648, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 649, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    651, 0, 652, 0, 0, 0, 0, 0, 653, 0, 0, 654, 0, 0, 0, 0, 0, 655, 0, 0, 656, 0, 0, 657, 0, 0, 0, 0, 0, 658, 0, 0,
    659, 0, 0, 0, 0, 0, 660, 0, 0, 661, 0, 662, 0, 663, 0, 664, 0, 665, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0,
    0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 668, 0, 0, 0, 0, 669, 0, 0, 670, 0, 0, 0, 0, 0,
    671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 673, 0, 0, 674, 0, 0, 675, 0, 0, 676, 0, 0,
    677, 0, 0, 678, 0, 0, 679, 0, 680, 0, 681, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 682, 0, 683, 0, 0, 0, 0,
    684, 0, 685, 0, 0, 0, 0, 686, 0, 687, 688, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 690, 0, 0, 0,
    691, 0, 0, 0, 692, 0, 0, 0, 693, 0, 0, 0, 694, 0, 695, 0, 0, 696, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 698, 0, 699,
    0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 701, 0, 702, 0, 0, 0, 0, 703, 0, 0,
    0, 0, 704, 0, 0, 0, 0, 0, 705, 0, 706, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 709, 0, 0, 0, 0,
    0, 0, 0, 710, 0, 0, 0, 711, 0, 0, 0, 0, 0, 712, 0, 0, 0, 713, 0, 714, 0, 0, 715, 0, 716, 0, 717, 0, 718, 0, 0, 0,
    0, 0, 719, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0, 722, 0, 0, 0, 723, 0, 0, 0, 0, 0, 724,
    0, 0, 725, 0, 0, 0, 726, 0, 727, 0, 0, 0, 0, 0, 0, 728, 0, 729, 0, 730, 0, 731, 0, 732, 0, 0, 733, 0, 734, 0, 0, 0,
    735, 0, 0, 0, 736, 0, 737, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0, 740, 0,
    741, 0, 742, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 745, 746,
    0, 747, 0, 748, 0, 749, 0, 750, 0, 751, 0, 752, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 753, 0, 0, 0, 754, 755, 0, 0,
    756, 0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 758, 759, 0, 0, 0, 0, 760, 0, 761, 0, 0, 0, 0, 762, 0, 0, 0, 763, 0, 0, 0,
    764, 0, 0, 0, 765, 0, 766, 0, 767, 0, 768, 0, 769, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 772, 0, 0,
    0, 0, 0, 0, 0, 773, 0, 0, 0, 774, 0, 0, 0, 0, 0, 775, 0, 0, 0, 776, 0, 777, 0, 0, 778, 0, 779, 0, 780, 0, 781, 0,
    0, 0, 0, 0, 782, 0, 0, 0, 0, 0, 783, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 0, 786, 0, 0, 0, 0,
    0, 787, 0, 0, 788, 0, 0, 0, 789, 0, 790, 0, 0, 0, 0, 0, 0, 791, 0, 792, 0, 793, 0, 794, 0, 795, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 797, 798, 0, 799, 0, 800, 0, 801, 0, 802, 0, 803, 0,
    804, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 0, 806, 807, 0, 0, 808, 0, 0, 0, 809, 0, 0, 0, 0, 0, 0,
    810, 811, 0, 0, 0, 0, 812, 0, 813, 0, 0, 0, 0, 814, 0, 0, 0, 815, 0, 0, 0, 816, 0, 0, 0, 817, 0, 818, 0, 819, 0, 820,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0, 0, 0, 0, 0, 822, 0, 823, 0, 824, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 825, 0, 0, 0, 0, 0, 826, 0, 827, 0, 828, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 829, 0, 0, 0, 830, 0, 0, 0, 0, 0, 831, 0, 832, 0, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0,
    834, 0, 835, 0, 0, 0, 0, 836, 0, 0, 0, 0, 0, 0, 0, 0, 837, 0, 0, 0, 0, 0, 838, 0, 0, 0, 839, 0, 0, 0, 0, 0,
    0, 0, 0, 840, 0, 841, 0, 0, 842, 0, 843, 0, 844, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 845, 0, 0,
    0, 0, 0, 0, 0, 846, 0, 847, 0, 0, 0, 0, 848, 0, 0, 0, 0, 0, 0, 0, 0, 849, 0, 0, 0, 0, 0, 850, 0, 0, 0, 851,
    0, 0, 0, 0, 0, 0, 0, 0, 852, 0, 853, 0, 0, 854, 0, 855, 0, 856, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 857, 0,
    0, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 859, 0, 860, 0, 861, 0, 0, 862, 0, 863, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 864, 0, 0, 0, 0, 0, 0, 865, 0, 866, 0, 0, 0, 867, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 868, 0, 869, 0, 870, 0,
    0, 871, 0, 872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 874, 0, 875, 0, 0, 876, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 877, 0, 0, 0, 878, 0, 0, 0, 0, 0, 879, 0, 0, 880, 0,
    881, 0, 882, 0, 0, 883, 0, 884, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 885, 0, 0,
    0, 886, 0, 0, 0, 0, 0, 887, 0, 0, 0, 888, 0, 889, 0, 0, 890, 0, 891, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 892,
    0, 0, 0, 0, 0, 893, 0, 894, 0, 895, 0, 0, 896, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 897, 0, 0, 0, 898, 0, 0, 0, 0, 0, 899, 0, 0, 0, 900, 0, 901, 0, 0, 0, 902, 0, 903, 0, 904, 0, 0, 905,
};
void recomp_unit_0194_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B0C004u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0194[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B0C004;
    case 2u: goto L_08B0C024;
    case 3u: goto L_08B0C07C;
    case 4u: goto L_08B0C08C;
    case 5u: goto L_08B0C0AC;
    case 6u: goto L_08B0C104;
    case 7u: goto L_08B0C130;
    case 8u: goto L_08B0C140;
    case 9u: goto L_08B0C144;
    case 10u: goto L_08B0C164;
    case 11u: goto L_08B0C180;
    case 12u: goto L_08B0C188;
    case 13u: goto L_08B0C1A4;
    case 14u: goto L_08B0C1E4;
    case 15u: goto L_08B0C204;
    case 16u: goto L_08B0C25C;
    case 17u: goto L_08B0C26C;
    case 18u: goto L_08B0C28C;
    case 19u: goto L_08B0C2E4;
    case 20u: goto L_08B0C314;
    case 21u: goto L_08B0C35C;
    case 22u: goto L_08B0C370;
    case 23u: goto L_08B0C378;
    case 24u: goto L_08B0C384;
    case 25u: goto L_08B0C3A0;
    case 26u: goto L_08B0C3A8;
    case 27u: goto L_08B0C3B0;
    case 28u: goto L_08B0C3C4;
    case 29u: goto L_08B0C3CC;
    case 30u: goto L_08B0C3D4;
    case 31u: goto L_08B0C3D8;
    case 32u: goto L_08B0C3E0;
    case 33u: goto L_08B0C3E8;
    case 34u: goto L_08B0C3F0;
    case 35u: goto L_08B0C3FC;
    case 36u: goto L_08B0C40C;
    case 37u: goto L_08B0C41C;
    case 38u: goto L_08B0C428;
    case 39u: goto L_08B0C43C;
    case 40u: goto L_08B0C464;
    case 41u: goto L_08B0C484;
    case 42u: goto L_08B0C48C;
    case 43u: goto L_08B0C494;
    case 44u: goto L_08B0C4A0;
    case 45u: goto L_08B0C4A8;
    case 46u: goto L_08B0C4B0;
    case 47u: goto L_08B0C4D4;
    case 48u: goto L_08B0C500;
    case 49u: goto L_08B0C508;
    case 50u: goto L_08B0C518;
    case 51u: goto L_08B0C544;
    case 52u: goto L_08B0C54C;
    case 53u: goto L_08B0C554;
    case 54u: goto L_08B0C570;
    case 55u: goto L_08B0C590;
    case 56u: goto L_08B0C5E4;
    case 57u: goto L_08B0C5EC;
    case 58u: goto L_08B0C600;
    case 59u: goto L_08B0C60C;
    case 60u: goto L_08B0C614;
    case 61u: goto L_08B0C620;
    case 62u: goto L_08B0C628;
    case 63u: goto L_08B0C634;
    case 64u: goto L_08B0C63C;
    case 65u: goto L_08B0C644;
    case 66u: goto L_08B0C654;
    case 67u: goto L_08B0C65C;
    case 68u: goto L_08B0C664;
    case 69u: goto L_08B0C674;
    case 70u: goto L_08B0C67C;
    case 71u: goto L_08B0C688;
    case 72u: goto L_08B0C690;
    case 73u: goto L_08B0C698;
    case 74u: goto L_08B0C6A0;
    case 75u: goto L_08B0C6A8;
    case 76u: goto L_08B0C6B0;
    case 77u: goto L_08B0C6BC;
    case 78u: goto L_08B0C6E8;
    case 79u: goto L_08B0C6F0;
    case 80u: goto L_08B0C6F8;
    case 81u: goto L_08B0C740;
    case 82u: goto L_08B0C748;
    case 83u: goto L_08B0C78C;
    case 84u: goto L_08B0C79C;
    case 85u: goto L_08B0C7C0;
    case 86u: goto L_08B0C7C4;
    case 87u: goto L_08B0C7E8;
    case 88u: goto L_08B0C810;
    case 89u: goto L_08B0C83C;
    case 90u: goto L_08B0C86C;
    case 91u: goto L_08B0C878;
    case 92u: goto L_08B0C880;
    case 93u: goto L_08B0C888;
    case 94u: goto L_08B0C8AC;
    case 95u: goto L_08B0C8B4;
    case 96u: goto L_08B0C8E8;
    case 97u: goto L_08B0C8F0;
    case 98u: goto L_08B0C8F8;
    case 99u: goto L_08B0C900;
    case 100u: goto L_08B0C910;
    case 101u: goto L_08B0C928;
    case 102u: goto L_08B0C934;
    case 103u: goto L_08B0C93C;
    case 104u: goto L_08B0C94C;
    case 105u: goto L_08B0C954;
    case 106u: goto L_08B0C960;
    case 107u: goto L_08B0C974;
    case 108u: goto L_08B0C97C;
    case 109u: goto L_08B0C9A8;
    case 110u: goto L_08B0C9B8;
    case 111u: goto L_08B0C9D0;
    case 112u: goto L_08B0C9DC;
    case 113u: goto L_08B0C9E4;
    case 114u: goto L_08B0C9F4;
    case 115u: goto L_08B0CA0C;
    case 116u: goto L_08B0CA18;
    case 117u: goto L_08B0CA20;
    case 118u: goto L_08B0CA28;
    case 119u: goto L_08B0CA30;
    case 120u: goto L_08B0CA38;
    case 121u: goto L_08B0CA40;
    case 122u: goto L_08B0CA74;
    case 123u: goto L_08B0CA9C;
    case 124u: goto L_08B0CABC;
    case 125u: goto L_08B0CAE8;
    case 126u: goto L_08B0CB0C;
    case 127u: goto L_08B0CB28;
    case 128u: goto L_08B0CB38;
    case 129u: goto L_08B0CB4C;
    case 130u: goto L_08B0CB58;
    case 131u: goto L_08B0CB88;
    case 132u: goto L_08B0CBA4;
    case 133u: goto L_08B0CBB0;
    case 134u: goto L_08B0CBB8;
    case 135u: goto L_08B0CBC0;
    case 136u: goto L_08B0CBF0;
    case 137u: goto L_08B0CC0C;
    case 138u: goto L_08B0CC18;
    case 139u: goto L_08B0CC20;
    case 140u: goto L_08B0CC28;
    case 141u: goto L_08B0CC38;
    case 142u: goto L_08B0CC50;
    case 143u: goto L_08B0CC5C;
    case 144u: goto L_08B0CC64;
    case 145u: goto L_08B0CCA4;
    case 146u: goto L_08B0CCEC;
    case 147u: goto L_08B0CD14;
    case 148u: goto L_08B0CD20;
    case 149u: goto L_08B0CD2C;
    case 150u: goto L_08B0CD34;
    case 151u: goto L_08B0CD3C;
    case 152u: goto L_08B0CD40;
    case 153u: goto L_08B0CD48;
    case 154u: goto L_08B0CD6C;
    case 155u: goto L_08B0CD84;
    case 156u: goto L_08B0CDAC;
    case 157u: goto L_08B0CDC4;
    case 158u: goto L_08B0CDD4;
    case 159u: goto L_08B0CDE8;
    case 160u: goto L_08B0CDF8;
    case 161u: goto L_08B0CE2C;
    case 162u: goto L_08B0CE40;
    case 163u: goto L_08B0CE48;
    case 164u: goto L_08B0CE60;
    case 165u: goto L_08B0CE70;
    case 166u: goto L_08B0CE94;
    case 167u: goto L_08B0CEA8;
    case 168u: goto L_08B0CEB4;
    case 169u: goto L_08B0CEC4;
    case 170u: goto L_08B0CED8;
    case 171u: goto L_08B0CEE0;
    case 172u: goto L_08B0CEE4;
    case 173u: goto L_08B0CEF0;
    case 174u: goto L_08B0CF10;
    case 175u: goto L_08B0CF20;
    case 176u: goto L_08B0CF2C;
    case 177u: goto L_08B0CF40;
    case 178u: goto L_08B0CF74;
    case 179u: goto L_08B0CF88;
    case 180u: goto L_08B0CF98;
    case 181u: goto L_08B0CFA8;
    case 182u: goto L_08B0CFB4;
    case 183u: goto L_08B0CFC0;
    case 184u: goto L_08B0CFDC;
    case 185u: goto L_08B0CFE4;
    case 186u: goto L_08B0CFEC;
    case 187u: goto L_08B0D018;
    case 188u: goto L_08B0D040;
    case 189u: goto L_08B0D04C;
    case 190u: goto L_08B0D054;
    case 191u: goto L_08B0D060;
    case 192u: goto L_08B0D068;
    case 193u: goto L_08B0D074;
    case 194u: goto L_08B0D07C;
    case 195u: goto L_08B0D088;
    case 196u: goto L_08B0D090;
    case 197u: goto L_08B0D098;
    case 198u: goto L_08B0D0A4;
    case 199u: goto L_08B0D0B4;
    case 200u: goto L_08B0D0C4;
    case 201u: goto L_08B0D0D8;
    case 202u: goto L_08B0D0DC;
    case 203u: goto L_08B0D0FC;
    case 204u: goto L_08B0D120;
    case 205u: goto L_08B0D12C;
    case 206u: goto L_08B0D134;
    case 207u: goto L_08B0D140;
    case 208u: goto L_08B0D150;
    case 209u: goto L_08B0D15C;
    case 210u: goto L_08B0D16C;
    case 211u: goto L_08B0D178;
    case 212u: goto L_08B0D188;
    case 213u: goto L_08B0D190;
    case 214u: goto L_08B0D198;
    case 215u: goto L_08B0D1A4;
    case 216u: goto L_08B0D1AC;
    case 217u: goto L_08B0D1B4;
    case 218u: goto L_08B0D1C0;
    case 219u: goto L_08B0D1C4;
    case 220u: goto L_08B0D1DC;
    case 221u: goto L_08B0D200;
    case 222u: goto L_08B0D20C;
    case 223u: goto L_08B0D214;
    case 224u: goto L_08B0D220;
    case 225u: goto L_08B0D22C;
    case 226u: goto L_08B0D23C;
    case 227u: goto L_08B0D254;
    case 228u: goto L_08B0D25C;
    case 229u: goto L_08B0D264;
    case 230u: goto L_08B0D270;
    case 231u: goto L_08B0D278;
    case 232u: goto L_08B0D284;
    case 233u: goto L_08B0D28C;
    case 234u: goto L_08B0D294;
    case 235u: goto L_08B0D29C;
    case 236u: goto L_08B0D2A8;
    case 237u: goto L_08B0D2AC;
    case 238u: goto L_08B0D2C8;
    case 239u: goto L_08B0D2EC;
    case 240u: goto L_08B0D2F8;
    case 241u: goto L_08B0D300;
    case 242u: goto L_08B0D30C;
    case 243u: goto L_08B0D314;
    case 244u: goto L_08B0D31C;
    case 245u: goto L_08B0D324;
    case 246u: goto L_08B0D358;
    case 247u: goto L_08B0D364;
    case 248u: goto L_08B0D36C;
    case 249u: goto L_08B0D374;
    case 250u: goto L_08B0D37C;
    case 251u: goto L_08B0D388;
    case 252u: goto L_08B0D394;
    case 253u: goto L_08B0D3C4;
    case 254u: goto L_08B0D3CC;
    case 255u: goto L_08B0D3D8;
    case 256u: goto L_08B0D3F0;
    case 257u: goto L_08B0D408;
    case 258u: goto L_08B0D420;
    case 259u: goto L_08B0D438;
    case 260u: goto L_08B0D43C;
    case 261u: goto L_08B0D454;
    case 262u: goto L_08B0D478;
    case 263u: goto L_08B0D484;
    case 264u: goto L_08B0D48C;
    case 265u: goto L_08B0D498;
    case 266u: goto L_08B0D4A0;
    case 267u: goto L_08B0D4B0;
    case 268u: goto L_08B0D4B8;
    case 269u: goto L_08B0D4C0;
    case 270u: goto L_08B0D4CC;
    case 271u: goto L_08B0D4DC;
    case 272u: goto L_08B0D4E0;
    case 273u: goto L_08B0D4F8;
    case 274u: goto L_08B0D51C;
    case 275u: goto L_08B0D528;
    case 276u: goto L_08B0D530;
    case 277u: goto L_08B0D53C;
    case 278u: goto L_08B0D544;
    case 279u: goto L_08B0D554;
    case 280u: goto L_08B0D55C;
    case 281u: goto L_08B0D564;
    case 282u: goto L_08B0D570;
    case 283u: goto L_08B0D580;
    case 284u: goto L_08B0D584;
    case 285u: goto L_08B0D59C;
    case 286u: goto L_08B0D5C0;
    case 287u: goto L_08B0D5CC;
    case 288u: goto L_08B0D5D4;
    case 289u: goto L_08B0D5E0;
    case 290u: goto L_08B0D5E8;
    case 291u: goto L_08B0D5F8;
    case 292u: goto L_08B0D600;
    case 293u: goto L_08B0D608;
    case 294u: goto L_08B0D614;
    case 295u: goto L_08B0D624;
    case 296u: goto L_08B0D628;
    case 297u: goto L_08B0D640;
    case 298u: goto L_08B0D65C;
    case 299u: goto L_08B0D668;
    case 300u: goto L_08B0D678;
    case 301u: goto L_08B0D68C;
    case 302u: goto L_08B0D698;
    case 303u: goto L_08B0D6B4;
    case 304u: goto L_08B0D6B8;
    case 305u: goto L_08B0D6D0;
    case 306u: goto L_08B0D6E4;
    case 307u: goto L_08B0D6EC;
    case 308u: goto L_08B0D6F0;
    case 309u: goto L_08B0D6FC;
    case 310u: goto L_08B0D70C;
    case 311u: goto L_08B0D730;
    case 312u: goto L_08B0D73C;
    case 313u: goto L_08B0D744;
    case 314u: goto L_08B0D750;
    case 315u: goto L_08B0D758;
    case 316u: goto L_08B0D764;
    case 317u: goto L_08B0D76C;
    case 318u: goto L_08B0D774;
    case 319u: goto L_08B0D780;
    case 320u: goto L_08B0D78C;
    case 321u: goto L_08B0D790;
    case 322u: goto L_08B0D7A8;
    case 323u: goto L_08B0D7CC;
    case 324u: goto L_08B0D7D8;
    case 325u: goto L_08B0D7E0;
    case 326u: goto L_08B0D7EC;
    case 327u: goto L_08B0D7F4;
    case 328u: goto L_08B0D804;
    case 329u: goto L_08B0D80C;
    case 330u: goto L_08B0D814;
    case 331u: goto L_08B0D820;
    case 332u: goto L_08B0D830;
    case 333u: goto L_08B0D834;
    case 334u: goto L_08B0D84C;
    case 335u: goto L_08B0D878;
    case 336u: goto L_08B0D884;
    case 337u: goto L_08B0D8AC;
    case 338u: goto L_08B0D8B4;
    case 339u: goto L_08B0D8C0;
    case 340u: goto L_08B0D8D0;
    case 341u: goto L_08B0D8DC;
    case 342u: goto L_08B0D8EC;
    case 343u: goto L_08B0D8F4;
    case 344u: goto L_08B0D900;
    case 345u: goto L_08B0D908;
    case 346u: goto L_08B0D910;
    case 347u: goto L_08B0D91C;
    case 348u: goto L_08B0D928;
    case 349u: goto L_08B0D930;
    case 350u: goto L_08B0D938;
    case 351u: goto L_08B0D944;
    case 352u: goto L_08B0D95C;
    case 353u: goto L_08B0D984;
    case 354u: goto L_08B0D998;
    case 355u: goto L_08B0D9A4;
    case 356u: goto L_08B0D9AC;
    case 357u: goto L_08B0D9B4;
    case 358u: goto L_08B0D9C0;
    case 359u: goto L_08B0D9CC;
    case 360u: goto L_08B0D9D8;
    case 361u: goto L_08B0D9E4;
    case 362u: goto L_08B0D9F0;
    case 363u: goto L_08B0D9FC;
    case 364u: goto L_08B0DA04;
    case 365u: goto L_08B0DA10;
    case 366u: goto L_08B0DA18;
    case 367u: goto L_08B0DA20;
    case 368u: goto L_08B0DA34;
    case 369u: goto L_08B0DA4C;
    case 370u: goto L_08B0DA50;
    case 371u: goto L_08B0DA58;
    case 372u: goto L_08B0DA60;
    case 373u: goto L_08B0DA68;
    case 374u: goto L_08B0DA88;
    case 375u: goto L_08B0DA98;
    case 376u: goto L_08B0DAA0;
    case 377u: goto L_08B0DAB0;
    case 378u: goto L_08B0DAB4;
    case 379u: goto L_08B0DAC8;
    case 380u: goto L_08B0DAE8;
    case 381u: goto L_08B0DAF8;
    case 382u: goto L_08B0DB00;
    case 383u: goto L_08B0DB14;
    case 384u: goto L_08B0DB18;
    case 385u: goto L_08B0DB2C;
    case 386u: goto L_08B0DB4C;
    case 387u: goto L_08B0DB5C;
    case 388u: goto L_08B0DB64;
    case 389u: goto L_08B0DB78;
    case 390u: goto L_08B0DB7C;
    case 391u: goto L_08B0DB90;
    case 392u: goto L_08B0DBB0;
    case 393u: goto L_08B0DBC0;
    case 394u: goto L_08B0DBC8;
    case 395u: goto L_08B0DBDC;
    case 396u: goto L_08B0DBE0;
    case 397u: goto L_08B0DBF4;
    case 398u: goto L_08B0DBFC;
    case 399u: goto L_08B0DC14;
    case 400u: goto L_08B0DC18;
    case 401u: goto L_08B0DC30;
    case 402u: goto L_08B0DC3C;
    case 403u: goto L_08B0DC6C;
    case 404u: goto L_08B0DC84;
    case 405u: goto L_08B0DCB4;
    case 406u: goto L_08B0DCCC;
    case 407u: goto L_08B0DCD8;
    case 408u: goto L_08B0DCE4;
    case 409u: goto L_08B0DCFC;
    case 410u: goto L_08B0DD04;
    case 411u: goto L_08B0DD0C;
    case 412u: goto L_08B0DD18;
    case 413u: goto L_08B0DD20;
    case 414u: goto L_08B0DD2C;
    case 415u: goto L_08B0DD38;
    case 416u: goto L_08B0DD44;
    case 417u: goto L_08B0DD48;
    case 418u: goto L_08B0DD50;
    case 419u: goto L_08B0DD58;
    case 420u: goto L_08B0DD94;
    case 421u: goto L_08B0DDB8;
    case 422u: goto L_08B0DDC8;
    case 423u: goto L_08B0DDDC;
    case 424u: goto L_08B0DDE8;
    case 425u: goto L_08B0DDF0;
    case 426u: goto L_08B0DDF8;
    case 427u: goto L_08B0DE00;
    case 428u: goto L_08B0DE08;
    case 429u: goto L_08B0DE10;
    case 430u: goto L_08B0DE1C;
    case 431u: goto L_08B0DE24;
    case 432u: goto L_08B0DE38;
    case 433u: goto L_08B0DE44;
    case 434u: goto L_08B0DE50;
    case 435u: goto L_08B0DE58;
    case 436u: goto L_08B0DE64;
    case 437u: goto L_08B0DE6C;
    case 438u: goto L_08B0DE7C;
    case 439u: goto L_08B0DE84;
    case 440u: goto L_08B0DE88;
    case 441u: goto L_08B0DE98;
    case 442u: goto L_08B0DEA4;
    case 443u: goto L_08B0DEAC;
    case 444u: goto L_08B0DEB4;
    case 445u: goto L_08B0DEC0;
    case 446u: goto L_08B0DECC;
    case 447u: goto L_08B0DED4;
    case 448u: goto L_08B0DED8;
    case 449u: goto L_08B0DEFC;
    case 450u: goto L_08B0DF34;
    case 451u: goto L_08B0DF54;
    case 452u: goto L_08B0DF70;
    case 453u: goto L_08B0DF90;
    case 454u: goto L_08B0DF98;
    case 455u: goto L_08B0DFB8;
    case 456u: goto L_08B0DFBC;
    case 457u: goto L_08B0DFC8;
    case 458u: goto L_08B0DFD4;
    case 459u: goto L_08B0DFEC;
    case 460u: goto L_08B0E000;
    case 461u: goto L_08B0E014;
    case 462u: goto L_08B0E024;
    case 463u: goto L_08B0E034;
    case 464u: goto L_08B0E040;
    case 465u: goto L_08B0E054;
    case 466u: goto L_08B0E05C;
    case 467u: goto L_08B0E070;
    case 468u: goto L_08B0E080;
    case 469u: goto L_08B0E090;
    case 470u: goto L_08B0E098;
    case 471u: goto L_08B0E0A4;
    case 472u: goto L_08B0E0AC;
    case 473u: goto L_08B0E0BC;
    case 474u: goto L_08B0E0C4;
    case 475u: goto L_08B0E0CC;
    case 476u: goto L_08B0E0D4;
    case 477u: goto L_08B0E0F8;
    case 478u: goto L_08B0E100;
    case 479u: goto L_08B0E108;
    case 480u: goto L_08B0E118;
    case 481u: goto L_08B0E124;
    case 482u: goto L_08B0E148;
    case 483u: goto L_08B0E158;
    case 484u: goto L_08B0E180;
    case 485u: goto L_08B0E190;
    case 486u: goto L_08B0E1B0;
    case 487u: goto L_08B0E1C0;
    case 488u: goto L_08B0E1D0;
    case 489u: goto L_08B0E1D8;
    case 490u: goto L_08B0E224;
    case 491u: goto L_08B0E22C;
    case 492u: goto L_08B0E238;
    case 493u: goto L_08B0E240;
    case 494u: goto L_08B0E244;
    case 495u: goto L_08B0E280;
    case 496u: goto L_08B0E29C;
    case 497u: goto L_08B0E2F0;
    case 498u: goto L_08B0E314;
    case 499u: goto L_08B0E32C;
    case 500u: goto L_08B0E334;
    case 501u: goto L_08B0E33C;
    case 502u: goto L_08B0E344;
    case 503u: goto L_08B0E34C;
    case 504u: goto L_08B0E354;
    case 505u: goto L_08B0E35C;
    case 506u: goto L_08B0E364;
    case 507u: goto L_08B0E36C;
    case 508u: goto L_08B0E374;
    case 509u: goto L_08B0E37C;
    case 510u: goto L_08B0E384;
    case 511u: goto L_08B0E38C;
    case 512u: goto L_08B0E394;
    case 513u: goto L_08B0E3A4;
    case 514u: goto L_08B0E3B0;
    case 515u: goto L_08B0E3B8;
    case 516u: goto L_08B0E3C0;
    case 517u: goto L_08B0E3CC;
    case 518u: goto L_08B0E3D8;
    case 519u: goto L_08B0E3E4;
    case 520u: goto L_08B0E3EC;
    case 521u: goto L_08B0E3F4;
    case 522u: goto L_08B0E410;
    case 523u: goto L_08B0E434;
    case 524u: goto L_08B0E444;
    case 525u: goto L_08B0E448;
    case 526u: goto L_08B0E458;
    case 527u: goto L_08B0E46C;
    case 528u: goto L_08B0E480;
    case 529u: goto L_08B0E48C;
    case 530u: goto L_08B0E49C;
    case 531u: goto L_08B0E4B0;
    case 532u: goto L_08B0E4BC;
    case 533u: goto L_08B0E4CC;
    case 534u: goto L_08B0E4FC;
    case 535u: goto L_08B0E508;
    case 536u: goto L_08B0E518;
    case 537u: goto L_08B0E520;
    case 538u: goto L_08B0E528;
    case 539u: goto L_08B0E530;
    case 540u: goto L_08B0E538;
    case 541u: goto L_08B0E540;
    case 542u: goto L_08B0E548;
    case 543u: goto L_08B0E550;
    case 544u: goto L_08B0E55C;
    case 545u: goto L_08B0E564;
    case 546u: goto L_08B0E578;
    case 547u: goto L_08B0E580;
    case 548u: goto L_08B0E58C;
    case 549u: goto L_08B0E594;
    case 550u: goto L_08B0E5A8;
    case 551u: goto L_08B0E5B8;
    case 552u: goto L_08B0E5C8;
    case 553u: goto L_08B0E5D0;
    case 554u: goto L_08B0E5E4;
    case 555u: goto L_08B0E610;
    case 556u: goto L_08B0E624;
    case 557u: goto L_08B0E648;
    case 558u: goto L_08B0E678;
    case 559u: goto L_08B0E680;
    case 560u: goto L_08B0E688;
    case 561u: goto L_08B0E694;
    case 562u: goto L_08B0E6A4;
    case 563u: goto L_08B0E6AC;
    case 564u: goto L_08B0E6B4;
    case 565u: goto L_08B0E6BC;
    case 566u: goto L_08B0E6C4;
    case 567u: goto L_08B0E6CC;
    case 568u: goto L_08B0E6D4;
    case 569u: goto L_08B0E6DC;
    case 570u: goto L_08B0E6E8;
    case 571u: goto L_08B0E6F0;
    case 572u: goto L_08B0E704;
    case 573u: goto L_08B0E70C;
    case 574u: goto L_08B0E718;
    case 575u: goto L_08B0E720;
    case 576u: goto L_08B0E734;
    case 577u: goto L_08B0E744;
    case 578u: goto L_08B0E750;
    case 579u: goto L_08B0E758;
    case 580u: goto L_08B0E76C;
    case 581u: goto L_08B0E798;
    case 582u: goto L_08B0E7AC;
    case 583u: goto L_08B0E7D0;
    case 584u: goto L_08B0E7F0;
    case 585u: goto L_08B0E818;
    case 586u: goto L_08B0E834;
    case 587u: goto L_08B0E874;
    case 588u: goto L_08B0E88C;
    case 589u: goto L_08B0E894;
    case 590u: goto L_08B0E8A8;
    case 591u: goto L_08B0E8B0;
    case 592u: goto L_08B0E8B8;
    case 593u: goto L_08B0E8C0;
    case 594u: goto L_08B0E8D4;
    case 595u: goto L_08B0E8DC;
    case 596u: goto L_08B0E8E4;
    case 597u: goto L_08B0E8EC;
    case 598u: goto L_08B0E900;
    case 599u: goto L_08B0E908;
    case 600u: goto L_08B0E910;
    case 601u: goto L_08B0E918;
    case 602u: goto L_08B0E92C;
    case 603u: goto L_08B0E934;
    case 604u: goto L_08B0E93C;
    case 605u: goto L_08B0E940;
    case 606u: goto L_08B0E94C;
    case 607u: goto L_08B0E988;
    case 608u: goto L_08B0E990;
    case 609u: goto L_08B0E998;
    case 610u: goto L_08B0E9A0;
    case 611u: goto L_08B0E9A8;
    case 612u: goto L_08B0E9B0;
    case 613u: goto L_08B0E9B8;
    case 614u: goto L_08B0E9BC;
    case 615u: goto L_08B0E9C4;
    case 616u: goto L_08B0E9E4;
    case 617u: goto L_08B0E9F4;
    case 618u: goto L_08B0EA00;
    case 619u: goto L_08B0EA0C;
    case 620u: goto L_08B0EA14;
    case 621u: goto L_08B0EA18;
    case 622u: goto L_08B0EA4C;
    case 623u: goto L_08B0EA64;
    case 624u: goto L_08B0EA78;
    case 625u: goto L_08B0EA90;
    case 626u: goto L_08B0EA98;
    case 627u: goto L_08B0EAA0;
    case 628u: goto L_08B0EAC8;
    case 629u: goto L_08B0EAF0;
    case 630u: goto L_08B0EB18;
    case 631u: goto L_08B0EB40;
    case 632u: goto L_08B0EB44;
    case 633u: goto L_08B0EB58;
    case 634u: goto L_08B0EBA8;
    case 635u: goto L_08B0EBB4;
    case 636u: goto L_08B0EBE4;
    case 637u: goto L_08B0EBEC;
    case 638u: goto L_08B0EC04;
    case 639u: goto L_08B0EC10;
    case 640u: goto L_08B0EC28;
    case 641u: goto L_08B0EC34;
    case 642u: goto L_08B0EC40;
    case 643u: goto L_08B0EC58;
    case 644u: goto L_08B0EC64;
    case 645u: goto L_08B0EC7C;
    case 646u: goto L_08B0EC88;
    case 647u: goto L_08B0EC90;
    case 648u: goto L_08B0EC98;
    case 649u: goto L_08B0ECC4;
    case 650u: goto L_08B0ECD0;
    case 651u: goto L_08B0ED04;
    case 652u: goto L_08B0ED0C;
    case 653u: goto L_08B0ED24;
    case 654u: goto L_08B0ED30;
    case 655u: goto L_08B0ED48;
    case 656u: goto L_08B0ED54;
    case 657u: goto L_08B0ED60;
    case 658u: goto L_08B0ED78;
    case 659u: goto L_08B0ED84;
    case 660u: goto L_08B0ED9C;
    case 661u: goto L_08B0EDA8;
    case 662u: goto L_08B0EDB0;
    case 663u: goto L_08B0EDB8;
    case 664u: goto L_08B0EDC0;
    case 665u: goto L_08B0EDC8;
    case 666u: goto L_08B0EDFC;
    case 667u: goto L_08B0EE08;
    case 668u: goto L_08B0EE4C;
    case 669u: goto L_08B0EE60;
    case 670u: goto L_08B0EE6C;
    case 671u: goto L_08B0EE84;
    case 672u: goto L_08B0EEBC;
    case 673u: goto L_08B0EED4;
    case 674u: goto L_08B0EEE0;
    case 675u: goto L_08B0EEEC;
    case 676u: goto L_08B0EEF8;
    case 677u: goto L_08B0EF04;
    case 678u: goto L_08B0EF10;
    case 679u: goto L_08B0EF1C;
    case 680u: goto L_08B0EF24;
    case 681u: goto L_08B0EF2C;
    case 682u: goto L_08B0EF68;
    case 683u: goto L_08B0EF70;
    case 684u: goto L_08B0EF84;
    case 685u: goto L_08B0EF8C;
    case 686u: goto L_08B0EFA0;
    case 687u: goto L_08B0EFA8;
    case 688u: goto L_08B0EFAC;
    case 689u: goto L_08B0EFBC;
    case 690u: goto L_08B0EFF4;
    case 691u: goto L_08B0F004;
    case 692u: goto L_08B0F014;
    case 693u: goto L_08B0F024;
    case 694u: goto L_08B0F034;
    case 695u: goto L_08B0F03C;
    case 696u: goto L_08B0F048;
    case 697u: goto L_08B0F060;
    case 698u: goto L_08B0F078;
    case 699u: goto L_08B0F080;
    case 700u: goto L_08B0F0A4;
    case 701u: goto L_08B0F0DC;
    case 702u: goto L_08B0F0E4;
    case 703u: goto L_08B0F0F8;
    case 704u: goto L_08B0F10C;
    case 705u: goto L_08B0F124;
    case 706u: goto L_08B0F12C;
    case 707u: goto L_08B0F144;
    case 708u: goto L_08B0F15C;
    case 709u: goto L_08B0F170;
    case 710u: goto L_08B0F190;
    case 711u: goto L_08B0F1A0;
    case 712u: goto L_08B0F1B8;
    case 713u: goto L_08B0F1C8;
    case 714u: goto L_08B0F1D0;
    case 715u: goto L_08B0F1DC;
    case 716u: goto L_08B0F1E4;
    case 717u: goto L_08B0F1EC;
    case 718u: goto L_08B0F1F4;
    case 719u: goto L_08B0F20C;
    case 720u: goto L_08B0F224;
    case 721u: goto L_08B0F238;
    case 722u: goto L_08B0F258;
    case 723u: goto L_08B0F268;
    case 724u: goto L_08B0F280;
    case 725u: goto L_08B0F28C;
    case 726u: goto L_08B0F29C;
    case 727u: goto L_08B0F2A4;
    case 728u: goto L_08B0F2C0;
    case 729u: goto L_08B0F2C8;
    case 730u: goto L_08B0F2D0;
    case 731u: goto L_08B0F2D8;
    case 732u: goto L_08B0F2E0;
    case 733u: goto L_08B0F2EC;
    case 734u: goto L_08B0F2F4;
    case 735u: goto L_08B0F304;
    case 736u: goto L_08B0F314;
    case 737u: goto L_08B0F31C;
    case 738u: goto L_08B0F350;
    case 739u: goto L_08B0F368;
    case 740u: goto L_08B0F37C;
    case 741u: goto L_08B0F384;
    case 742u: goto L_08B0F38C;
    case 743u: goto L_08B0F394;
    case 744u: goto L_08B0F3C8;
    case 745u: goto L_08B0F3FC;
    case 746u: goto L_08B0F400;
    case 747u: goto L_08B0F408;
    case 748u: goto L_08B0F410;
    case 749u: goto L_08B0F418;
    case 750u: goto L_08B0F420;
    case 751u: goto L_08B0F428;
    case 752u: goto L_08B0F430;
    case 753u: goto L_08B0F464;
    case 754u: goto L_08B0F474;
    case 755u: goto L_08B0F478;
    case 756u: goto L_08B0F484;
    case 757u: goto L_08B0F494;
    case 758u: goto L_08B0F4B0;
    case 759u: goto L_08B0F4B4;
    case 760u: goto L_08B0F4C8;
    case 761u: goto L_08B0F4D0;
    case 762u: goto L_08B0F4E4;
    case 763u: goto L_08B0F4F4;
    case 764u: goto L_08B0F504;
    case 765u: goto L_08B0F514;
    case 766u: goto L_08B0F51C;
    case 767u: goto L_08B0F524;
    case 768u: goto L_08B0F52C;
    case 769u: goto L_08B0F534;
    case 770u: goto L_08B0F54C;
    case 771u: goto L_08B0F564;
    case 772u: goto L_08B0F578;
    case 773u: goto L_08B0F598;
    case 774u: goto L_08B0F5A8;
    case 775u: goto L_08B0F5C0;
    case 776u: goto L_08B0F5D0;
    case 777u: goto L_08B0F5D8;
    case 778u: goto L_08B0F5E4;
    case 779u: goto L_08B0F5EC;
    case 780u: goto L_08B0F5F4;
    case 781u: goto L_08B0F5FC;
    case 782u: goto L_08B0F614;
    case 783u: goto L_08B0F62C;
    case 784u: goto L_08B0F640;
    case 785u: goto L_08B0F660;
    case 786u: goto L_08B0F670;
    case 787u: goto L_08B0F688;
    case 788u: goto L_08B0F694;
    case 789u: goto L_08B0F6A4;
    case 790u: goto L_08B0F6AC;
    case 791u: goto L_08B0F6C8;
    case 792u: goto L_08B0F6D0;
    case 793u: goto L_08B0F6D8;
    case 794u: goto L_08B0F6E0;
    case 795u: goto L_08B0F6E8;
    case 796u: goto L_08B0F71C;
    case 797u: goto L_08B0F750;
    case 798u: goto L_08B0F754;
    case 799u: goto L_08B0F75C;
    case 800u: goto L_08B0F764;
    case 801u: goto L_08B0F76C;
    case 802u: goto L_08B0F774;
    case 803u: goto L_08B0F77C;
    case 804u: goto L_08B0F784;
    case 805u: goto L_08B0F7B8;
    case 806u: goto L_08B0F7C8;
    case 807u: goto L_08B0F7CC;
    case 808u: goto L_08B0F7D8;
    case 809u: goto L_08B0F7E8;
    case 810u: goto L_08B0F804;
    case 811u: goto L_08B0F808;
    case 812u: goto L_08B0F81C;
    case 813u: goto L_08B0F824;
    case 814u: goto L_08B0F838;
    case 815u: goto L_08B0F848;
    case 816u: goto L_08B0F858;
    case 817u: goto L_08B0F868;
    case 818u: goto L_08B0F870;
    case 819u: goto L_08B0F878;
    case 820u: goto L_08B0F880;
    case 821u: goto L_08B0F8C8;
    case 822u: goto L_08B0F8E0;
    case 823u: goto L_08B0F8E8;
    case 824u: goto L_08B0F8F0;
    case 825u: goto L_08B0F938;
    case 826u: goto L_08B0F950;
    case 827u: goto L_08B0F958;
    case 828u: goto L_08B0F960;
    case 829u: goto L_08B0F99C;
    case 830u: goto L_08B0F9AC;
    case 831u: goto L_08B0F9C4;
    case 832u: goto L_08B0F9CC;
    case 833u: goto L_08B0F9E4;
    case 834u: goto L_08B0FA04;
    case 835u: goto L_08B0FA0C;
    case 836u: goto L_08B0FA20;
    case 837u: goto L_08B0FA44;
    case 838u: goto L_08B0FA5C;
    case 839u: goto L_08B0FA6C;
    case 840u: goto L_08B0FA90;
    case 841u: goto L_08B0FA98;
    case 842u: goto L_08B0FAA4;
    case 843u: goto L_08B0FAAC;
    case 844u: goto L_08B0FAB4;
    case 845u: goto L_08B0FAF8;
    case 846u: goto L_08B0FB18;
    case 847u: goto L_08B0FB20;
    case 848u: goto L_08B0FB34;
    case 849u: goto L_08B0FB58;
    case 850u: goto L_08B0FB70;
    case 851u: goto L_08B0FB80;
    case 852u: goto L_08B0FBA4;
    case 853u: goto L_08B0FBAC;
    case 854u: goto L_08B0FBB8;
    case 855u: goto L_08B0FBC0;
    case 856u: goto L_08B0FBC8;
    case 857u: goto L_08B0FBFC;
    case 858u: goto L_08B0FC0C;
    case 859u: goto L_08B0FC38;
    case 860u: goto L_08B0FC40;
    case 861u: goto L_08B0FC48;
    case 862u: goto L_08B0FC54;
    case 863u: goto L_08B0FC5C;
    case 864u: goto L_08B0FC8C;
    case 865u: goto L_08B0FCA8;
    case 866u: goto L_08B0FCB0;
    case 867u: goto L_08B0FCC0;
    case 868u: goto L_08B0FCEC;
    case 869u: goto L_08B0FCF4;
    case 870u: goto L_08B0FCFC;
    case 871u: goto L_08B0FD08;
    case 872u: goto L_08B0FD10;
    case 873u: goto L_08B0FD40;
    case 874u: goto L_08B0FD5C;
    case 875u: goto L_08B0FD64;
    case 876u: goto L_08B0FD70;
    case 877u: goto L_08B0FDC8;
    case 878u: goto L_08B0FDD8;
    case 879u: goto L_08B0FDF0;
    case 880u: goto L_08B0FDFC;
    case 881u: goto L_08B0FE04;
    case 882u: goto L_08B0FE0C;
    case 883u: goto L_08B0FE18;
    case 884u: goto L_08B0FE20;
    case 885u: goto L_08B0FE78;
    case 886u: goto L_08B0FE88;
    case 887u: goto L_08B0FEA0;
    case 888u: goto L_08B0FEB0;
    case 889u: goto L_08B0FEB8;
    case 890u: goto L_08B0FEC4;
    case 891u: goto L_08B0FECC;
    case 892u: goto L_08B0FF00;
    case 893u: goto L_08B0FF18;
    case 894u: goto L_08B0FF20;
    case 895u: goto L_08B0FF28;
    case 896u: goto L_08B0FF34;
    case 897u: goto L_08B0FF8C;
    case 898u: goto L_08B0FF9C;
    case 899u: goto L_08B0FFB4;
    case 900u: goto L_08B0FFC4;
    case 901u: goto L_08B0FFCC;
    case 902u: goto L_08B0FFDC;
    case 903u: goto L_08B0FFE4;
    case 904u: goto L_08B0FFEC;
    case 905u: goto L_08B0FFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B0C004:
    ctx.fpr[13] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17076u << 16u);
    ctx.gpr[31] = (0x08B0C024u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C024u) goto L_08B0C024;
    return;
L_08B0C024:
    ctx.fpr[14] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1980)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1984)));
    ctx.fpr[14] = ctx.fpr[17] + ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 44u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[8] = (ctx.gpr[23] | 0u);
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08B0C07Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C07Cu) goto L_08B0C07C;
    return;
L_08B0C07C:
    ctx.gpr[4] = (16076u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08B0C08Cu);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C08Cu) goto L_08B0C08C;
    return;
L_08B0C08C:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16948u << 16u);
    ctx.gpr[31] = (0x08B0C0ACu);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C0ACu) goto L_08B0C0AC;
    return;
L_08B0C0AC:
    ctx.fpr[13] = ctx.fpr[26] - ctx.fpr[22];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1980)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1984)));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 45u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
    ctx.gpr[7] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C104u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C104u) goto L_08B0C104;
    return;
L_08B0C104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(372)));
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B0C130u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 595u, 0x08A0BB84u>(ctx, &aot_mem) && ctx.pc == 0x08B0C130u) goto L_08B0C130;
    return;
L_08B0C130:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(584)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(588)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(592)));
    goto L_08B0C140;
L_08B0C140:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    goto L_08B0C144;
L_08B0C144:
    ctx.fpr[15] = ctx.fpr[12] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0x08B0C164u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 193u, 0x08AF8A48u>(ctx, &aot_mem) && ctx.pc == 0x08B0C164u) goto L_08B0C164;
    return;
L_08B0C164:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0C314;
      }
      goto L_08B0C180;
    }
L_08B0C180:
    ctx.gpr[31] = (0x08B0C188u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 415u, 0x08946584u>(ctx, &aot_mem) && ctx.pc == 0x08B0C188u) goto L_08B0C188;
    return;
L_08B0C188:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1952)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0C314;
      }
      goto L_08B0C1A4;
    }
L_08B0C1A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[24] + ctx.fpr[12];
    ctx.gpr[4] = (16672u << 16u);
    ctx.gpr[31] = (0x08B0C1E4u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C1E4u) goto L_08B0C1E4;
    return;
L_08B0C1E4:
    ctx.fpr[13] = ctx.fpr[26] - ctx.fpr[22];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17076u << 16u);
    ctx.gpr[31] = (0x08B0C204u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C204u) goto L_08B0C204;
    return;
L_08B0C204:
    ctx.fpr[14] = ctx.fpr[28] - ctx.fpr[22];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1980)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1984)));
    ctx.fpr[14] = ctx.fpr[17] + ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 44u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[8] = (ctx.gpr[23] | 0u);
    ctx.gpr[9] = (ctx.gpr[20] | 0u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08B0C25Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C25Cu) goto L_08B0C25C;
    return;
L_08B0C25C:
    ctx.gpr[4] = (16076u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08B0C26Cu);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C26Cu) goto L_08B0C26C;
    return;
L_08B0C26C:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16948u << 16u);
    ctx.gpr[31] = (0x08B0C28Cu);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0C28Cu) goto L_08B0C28C;
    return;
L_08B0C28C:
    ctx.fpr[13] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1980)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1984)));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 45u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (ctx.gpr[20] | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C2E4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C2E4u) goto L_08B0C2E4;
    return;
L_08B0C2E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(368)));
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B0C314u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 595u, 0x08A0BB84u>(ctx, &aot_mem) && ctx.pc == 0x08B0C314u) goto L_08B0C314;
    return;
L_08B0C314:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(596)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(600)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(604)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(608)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(612)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(620)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(632)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(636)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(640)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(644)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(648)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C35C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C370u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(14288));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 98u, 0x089906E8u>(ctx, &aot_mem) && ctx.pc == 0x08B0C370u) goto L_08B0C370;
    return;
L_08B0C370:
    ctx.gpr[31] = (0x08B0C378u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(1988));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08B0C378u) goto L_08B0C378;
    return;
L_08B0C378:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C384:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C3CC;
      }
      goto L_08B0C3A0;
    }
L_08B0C3A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C3D4;
      }
      goto L_08B0C3A8;
    }
L_08B0C3A8:
    ctx.gpr[31] = (0x08B0C3B0u);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C3B0u) goto L_08B0C3B0;
    return;
L_08B0C3B0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2000), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C3C4u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C3C4u) goto L_08B0C3C4;
    return;
L_08B0C3C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C3D8;
      }
      goto L_08B0C3CC;
    }
L_08B0C3CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C428;
      }
      goto L_08B0C3D4;
    }
L_08B0C3D4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2000), ctx.gpr[4]);
    goto L_08B0C3D8;
L_08B0C3D8:
    ctx.gpr[31] = (0x08B0C3E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 735u, 0x08AC31B8u>(ctx, &aot_mem) && ctx.pc == 0x08B0C3E0u) goto L_08B0C3E0;
    return;
L_08B0C3E0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    goto L_08B0C3E8;
L_08B0C3E8:
    ctx.gpr[31] = (0x08B0C3F0u);
    // nop
    goto L_08B0C86C;
L_08B0C3F0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C428;
      }
      goto L_08B0C3FC;
    }
L_08B0C3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08B0C40Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 783u, 0x08973B94u>(ctx, &aot_mem) && ctx.pc == 0x08B0C40Cu) goto L_08B0C40C;
    return;
L_08B0C40C:
    ctx.gpr[5] = (ctx.gpr[17] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08B0C41Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 326u, 0x08AFDD28u>(ctx, &aot_mem) && ctx.pc == 0x08B0C41Cu) goto L_08B0C41C;
    return;
L_08B0C41C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B0C3E8;
      }
      goto L_08B0C428;
    }
L_08B0C428:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C43C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C464u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08B0C888;
L_08B0C464:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B0C484u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08B0C484u) goto L_08B0C484;
    return;
L_08B0C484:
    ctx.gpr[31] = (0x08B0C48Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B0C8B4;
L_08B0C48C:
    ctx.gpr[31] = (0x08B0C494u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08B0C8F0;
L_08B0C494:
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x08B0C4A0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B0C900;
L_08B0C4A0:
    ctx.gpr[31] = (0x08B0C4A8u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08B0C9A8;
L_08B0C4A8:
    ctx.gpr[31] = (0x08B0C4B0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08B0C9E4;
L_08B0C4B0:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C4D4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B0CB58;
L_08B0C4D4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C500u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B0CBC0;
L_08B0C500:
    ctx.gpr[31] = (0x08B0C508u);
    ctx.gpr[4] = (0u | 2u);
    goto L_08B0CC28;
L_08B0C508:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C518:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C544u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08B0C8AC;
L_08B0C544:
    ctx.gpr[31] = (0x08B0C54Cu);
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08B0C8E8;
L_08B0C54C:
    ctx.gpr[31] = (0x08B0C554u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08B0C8F8;
L_08B0C554:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B0C570u);
    ctx.gpr[9] = (ctx.gpr[2] | 0u);
    goto L_08B0C590;
L_08B0C570:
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
L_08B0C590:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30192));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(301)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[30]);
    ctx.gpr[23] = (ctx.gpr[9] & 255u);
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[30] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B0C6A0;
      }
      goto L_08B0C5E4;
    }
L_08B0C5E4:
    ctx.gpr[31] = (0x08B0C5ECu);
    // nop
    goto L_08B0C880;
L_08B0C5EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B0C600u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B0C934;
L_08B0C600:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0C60Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 58u, 0x0897446Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C60Cu) goto L_08B0C60C;
    return;
L_08B0C60C:
    ctx.gpr[31] = (0x08B0C614u);
    // nop
    goto L_08B0C9DC;
L_08B0C614:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0C620u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 60u, 0x0897447Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C620u) goto L_08B0C620;
    return;
L_08B0C620:
    ctx.gpr[31] = (0x08B0C628u);
    // nop
    goto L_08B0CA18;
L_08B0C628:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0C634u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 62u, 0x0897448Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C634u) goto L_08B0C634;
    return;
L_08B0C634:
    ctx.gpr[31] = (0x08B0C63Cu);
    // nop
    goto L_08B0CBB0;
L_08B0C63C:
    ctx.gpr[31] = (0x08B0C644u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B0CBB8;
L_08B0C644:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B0C654u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 173u, 0x08974C10u>(ctx, &aot_mem) && ctx.pc == 0x08B0C654u) goto L_08B0C654;
    return;
L_08B0C654:
    ctx.gpr[31] = (0x08B0C65Cu);
    // nop
    goto L_08B0CC18;
L_08B0C65C:
    ctx.gpr[31] = (0x08B0C664u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_08B0CC20;
L_08B0C664:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B0C674u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 176u, 0x08974C4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C674u) goto L_08B0C674;
    return;
L_08B0C674:
    ctx.gpr[31] = (0x08B0C67Cu);
    // nop
    goto L_08B0CC5C;
L_08B0C67C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0C688u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 179u, 0x08974C88u>(ctx, &aot_mem) && ctx.pc == 0x08B0C688u) goto L_08B0C688;
    return;
L_08B0C688:
    ctx.gpr[31] = (0x08B0C690u);
    // nop
    goto L_08B0C880;
L_08B0C690:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C6BC;
      }
      goto L_08B0C698;
    }
L_08B0C698:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C6A8;
      }
      goto L_08B0C6A0;
    }
L_08B0C6A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C83C;
      }
      goto L_08B0C6A8;
    }
L_08B0C6A8:
    ctx.gpr[31] = (0x08B0C6B0u);
    // nop
    goto L_08B0C880;
L_08B0C6B0:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B0C7C4;
      }
      goto L_08B0C6BC;
    }
L_08B0C6BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[30] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B0C6E8u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08B0C880;
L_08B0C6E8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0C740;
      }
      goto L_08B0C6F0;
    }
L_08B0C6F0:
    ctx.gpr[31] = (0x08B0C6F8u);
    // nop
    goto L_08B0C934;
L_08B0C6F8:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[17])));
    ctx.gpr[19] = (ctx.gpr[18] + ctx.gpr[22]);
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[21]);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[17];
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[17];
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[17];
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[17];
      if (branch_taken) {
          goto L_08B0C78C;
      }
      goto L_08B0C740;
    }
L_08B0C740:
    ctx.gpr[31] = (0x08B0C748u);
    // nop
    goto L_08B0C934;
L_08B0C748:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[17])));
    ctx.gpr[19] = (ctx.gpr[18] + ctx.gpr[22]);
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[21]);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[17];
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[17];
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[17];
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[17];
    goto L_08B0C78C;
L_08B0C78C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08B0C79Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08B0C79Cu) goto L_08B0C79C;
    return;
L_08B0C79C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    ctx.gpr[9] = (ctx.gpr[17] | 0u);
    ctx.gpr[10] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B0C7C0u);
    ctx.gpr[11] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 181u, 0x08974C98u>(ctx, &aot_mem) && ctx.pc == 0x08B0C7C0u) goto L_08B0C7C0;
    return;
L_08B0C7C0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    goto L_08B0C7C4;
L_08B0C7C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[8] = (ctx.gpr[30] | 0u);
    ctx.gpr[9] = (ctx.gpr[17] | 0u);
    ctx.gpr[10] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B0C7E8u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 181u, 0x08974C98u>(ctx, &aot_mem) && ctx.pc == 0x08B0C7E8u) goto L_08B0C7E8;
    return;
L_08B0C7E8:
    ctx.gpr[4] = (0u | 255u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C810u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B0CB58;
L_08B0C810:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0C83Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08B0CBC0;
L_08B0C83C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C878:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2004), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C880:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2004)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C888:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10472), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10473), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10474), static_cast<std::uint8_t>(ctx.gpr[7]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10475), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C8AC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(10472));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C8B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10480), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10484), ctx.gpr[6]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10488), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10492), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C8E8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(10480));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C8F0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(2008), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C8F8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2008)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C910u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2012), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B0C880;
L_08B0C910:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B0C928u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2012)));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 58u, 0x0897446Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C928u) goto L_08B0C928;
    return;
L_08B0C928:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C934:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2012)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C93C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C94Cu);
    // nop
    goto L_08B0CB28;
L_08B0C94C:
    ctx.gpr[31] = (0x08B0C954u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 297u, 0x08AFDB60u>(ctx, &aot_mem) && ctx.pc == 0x08B0C954u) goto L_08B0C954;
    return;
L_08B0C954:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C960:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C974u);
    // nop
    goto L_08B0C934;
L_08B0C974:
    ctx.gpr[31] = (0x08B0C97Cu);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08B0C93C;
L_08B0C97C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[12]));
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) ^ 0x80000000u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C9A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C9B8u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(2016), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0C880;
L_08B0C9B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B0C9D0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2016)));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 60u, 0x0897447Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0C9D0u) goto L_08B0C9D0;
    return;
L_08B0C9D0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C9DC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2016)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0C9E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0C9F4u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2020), ctx.gpr[4]);
    goto L_08B0C880;
L_08B0C9F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B0CA0Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2020)));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 62u, 0x0897448Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CA0Cu) goto L_08B0CA0C;
    return;
L_08B0CA0C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CA18:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2020)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CA20:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2024), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CA28:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2024)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CA30:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2028), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CA38:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2028)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CA40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CA74u);
    ctx.gpr[20] = (ctx.gpr[8] & 255u);
    goto L_08B0C880;
L_08B0CA74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CA9Cu);
    ctx.gpr[9] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 108u, 0x0897472Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CA9Cu) goto L_08B0CA9C;
    return;
L_08B0CA9C:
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
L_08B0CABC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CAE8u);
    ctx.gpr[19] = (ctx.gpr[7] & 255u);
    goto L_08B0C880;
L_08B0CAE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CB0Cu);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 153u, 0x08974A28u>(ctx, &aot_mem) && ctx.pc == 0x08B0CB0Cu) goto L_08B0CB0C;
    return;
L_08B0CB0C:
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
L_08B0CB28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CB38u);
    // nop
    goto L_08B0C880;
L_08B0CB38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B0CB4Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 783u, 0x08973B94u>(ctx, &aot_mem) && ctx.pc == 0x08B0CB4Cu) goto L_08B0CB4C;
    return;
L_08B0CB4C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CB58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(2032), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10496), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10497), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10498), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CB88u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10499), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0C880;
L_08B0CB88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2032)));
    ctx.gpr[31] = (0x08B0CBA4u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(10496));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 173u, 0x08974C10u>(ctx, &aot_mem) && ctx.pc == 0x08B0CBA4u) goto L_08B0CBA4;
    return;
L_08B0CBA4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CBB0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2032)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CBB8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(10496));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CBC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(2033), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10500), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10501), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10502), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CBF0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10503), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0C880;
L_08B0CBF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2033)));
    ctx.gpr[31] = (0x08B0CC0Cu);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(10500));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 176u, 0x08974C4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CC0Cu) goto L_08B0CC0C;
    return;
L_08B0CC0C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CC18:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(2033)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CC20:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(10500));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CC28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CC38u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(2036), ctx.gpr[4]);
    goto L_08B0C880;
L_08B0CC38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2000)));
    ctx.gpr[5] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B0CC50u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2036)));
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 179u, 0x08974C88u>(ctx, &aot_mem) && ctx.pc == 0x08B0CC50u) goto L_08B0CC50;
    return;
L_08B0CC50:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CC5C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2036)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CC64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10472), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[5] = (17391u << 16u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10473), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10474), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10475), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0CCA4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10480));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08B0CCA4u) goto L_08B0CCA4;
    return;
L_08B0CCA4:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10496), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10497), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10498), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10499), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10500), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10501), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10502), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10503), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CCEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B0CD40;
    }
    goto L_08B0CD14;
L_08B0CD14:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B0CD20u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CD20u) goto L_08B0CD20;
    return;
L_08B0CD20:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[16] == 0u) {
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
        goto L_08B0CD3C;
    }
    goto L_08B0CD2C;
L_08B0CD2C:
    ctx.gpr[31] = (0x08B0CD34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B0CD34u) goto L_08B0CD34;
    return;
L_08B0CD34:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08B0CD3C;
L_08B0CD3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B0CD40;
L_08B0CD40:
    ctx.gpr[31] = (0x08B0CD48u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(11));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B0CD48u) goto L_08B0CD48;
    return;
L_08B0CD48:
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[18] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[18] + static_cast<std::uint32_t>(6), ctx.gpr[5]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[18] + static_cast<std::uint32_t>(7), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[18] + static_cast<std::uint32_t>(10), ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B0CD6Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 265u, 0x08AB93FCu>(ctx, &aot_mem) && ctx.pc == 0x08B0CD6Cu) goto L_08B0CD6C;
    return;
L_08B0CD6C:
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
L_08B0CD84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-320));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B0CDACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0CDACu) goto L_08B0CDAC;
    return;
L_08B0CDAC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08B0CDC4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CDC4u) goto L_08B0CDC4;
    return;
L_08B0CDC4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CDD4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0CDD4u) goto L_08B0CDD4;
    return;
L_08B0CDD4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CDE8u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0CDE8u) goto L_08B0CDE8;
    return;
L_08B0CDE8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08B0CDF8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B0CDF8u) goto L_08B0CDF8;
    return;
L_08B0CDF8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10504)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[20]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[20]);
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[16]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(27));
    ctx.gpr[31] = (0x08B0CE2Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08B0CE2Cu) goto L_08B0CE2C;
    return;
L_08B0CE2C:
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CE40u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 67u, 0x08ADC498u>(ctx, &aot_mem) && ctx.pc == 0x08B0CE40u) goto L_08B0CE40;
    return;
L_08B0CE40:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0CE60;
      }
      goto L_08B0CE48;
    }
L_08B0CE48:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(284), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(284))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B0CE60u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08B0CCEC;
L_08B0CE60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0CE70u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 245u, 0x08ADCDDCu>(ctx, &aot_mem) && ctx.pc == 0x08B0CE70u) goto L_08B0CE70;
    return;
L_08B0CE70:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CE94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(2180));
    ctx.gpr[31] = (0x08B0CEA8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08B0CEA8u) goto L_08B0CEA8;
    return;
L_08B0CEA8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0CEE0;
      }
      goto L_08B0CEB4;
    }
L_08B0CEB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B0CEE0;
      }
      goto L_08B0CEC4;
    }
L_08B0CEC4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08B0CED8u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CED8u) goto L_08B0CED8;
    return;
L_08B0CED8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0CEE4;
      }
      goto L_08B0CEE0;
    }
L_08B0CEE0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0CEE4;
L_08B0CEE4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CEF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B0CF10u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 555u, 0x088079D0u>(ctx, &aot_mem) && ctx.pc == 0x08B0CF10u) goto L_08B0CF10;
    return;
L_08B0CF10:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(2180));
    ctx.gpr[31] = (0x08B0CF20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 249u, 0x0889D344u>(ctx, &aot_mem) && ctx.pc == 0x08B0CF20u) goto L_08B0CF20;
    return;
L_08B0CF20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CF2Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 492u, 0x08807510u>(ctx, &aot_mem) && ctx.pc == 0x08B0CF2Cu) goto L_08B0CF2C;
    return;
L_08B0CF2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0CF40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[31] = (0x08B0CF74u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0CF74u) goto L_08B0CF74;
    return;
L_08B0CF74:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CF88u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0CF88u) goto L_08B0CF88;
    return;
L_08B0CF88:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CF98u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0CF98u) goto L_08B0CF98;
    return;
L_08B0CF98:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B0CFA8u);
    ctx.gpr[4] = (0u | 112u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0CFA8u) goto L_08B0CFA8;
    return;
L_08B0CFA8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B0CFE4;
      }
      goto L_08B0CFB4;
    }
L_08B0CFB4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0CFC0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0CFC0u) goto L_08B0CFC0;
    return;
L_08B0CFC0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08B0CFDCu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 215u, 0x08965988u>(ctx, &aot_mem) && ctx.pc == 0x08B0CFDCu) goto L_08B0CFDC;
    return;
L_08B0CFDC:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0CFE4;
L_08B0CFE4:
    ctx.gpr[31] = (0x08B0CFECu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B0CEF0;
L_08B0CFEC:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0D018:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B0D040u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D040:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D090;
      }
      goto L_08B0D04C;
    }
L_08B0D04C:
    ctx.gpr[31] = (0x08B0D054u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D054u) goto L_08B0D054;
    return;
L_08B0D054:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0D098;
      }
      goto L_08B0D060;
    }
L_08B0D060:
    ctx.gpr[31] = (0x08B0D068u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 248u, 0x08965D24u>(ctx, &aot_mem) && ctx.pc == 0x08B0D068u) goto L_08B0D068;
    return;
L_08B0D068:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B0D074u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D074u) goto L_08B0D074;
    return;
L_08B0D074:
    ctx.gpr[31] = (0x08B0D07Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 248u, 0x08965D24u>(ctx, &aot_mem) && ctx.pc == 0x08B0D07Cu) goto L_08B0D07C;
    return;
L_08B0D07C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0D088u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D088u) goto L_08B0D088;
    return;
L_08B0D088:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B0D0DC;
      }
      goto L_08B0D090;
    }
L_08B0D090:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D0DC;
      }
      goto L_08B0D098;
    }
L_08B0D098:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D0A4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D0A4u) goto L_08B0D0A4;
    return;
L_08B0D0A4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D0B4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D0B4u) goto L_08B0D0B4;
    return;
L_08B0D0B4:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D0C4u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0D0C4u) goto L_08B0D0C4;
    return;
L_08B0D0C4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08B0D0D8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 241u, 0x08965B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D0D8u) goto L_08B0D0D8;
    return;
L_08B0D0D8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D0DC;
L_08B0D0DC:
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
L_08B0D0FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D120u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D120:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D1AC;
      }
      goto L_08B0D12C;
    }
L_08B0D12C:
    ctx.gpr[31] = (0x08B0D134u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D134u) goto L_08B0D134;
    return;
L_08B0D134:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D190;
      }
      goto L_08B0D140;
    }
L_08B0D140:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08B0D150u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 277u, 0x0889D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D150u) goto L_08B0D150;
    return;
L_08B0D150:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B0D15Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B0D15Cu) goto L_08B0D15C;
    return;
L_08B0D15C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D16Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D16Cu) goto L_08B0D16C;
    return;
L_08B0D16C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0D178u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 232u, 0x08965AECu>(ctx, &aot_mem) && ctx.pc == 0x08B0D178u) goto L_08B0D178;
    return;
L_08B0D178:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B0D1B4;
      }
      goto L_08B0D188;
    }
L_08B0D188:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D1C0;
      }
      goto L_08B0D190;
    }
L_08B0D190:
    ctx.gpr[31] = (0x08B0D198u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 237u, 0x08965B50u>(ctx, &aot_mem) && ctx.pc == 0x08B0D198u) goto L_08B0D198;
    return;
L_08B0D198:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0D1A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B0D1A4u) goto L_08B0D1A4;
    return;
L_08B0D1A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D1C4;
      }
      goto L_08B0D1AC;
    }
L_08B0D1AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D1C4;
      }
      goto L_08B0D1B4;
    }
L_08B0D1B4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08B0D1C0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B0D1C0u) goto L_08B0D1C0;
    return;
L_08B0D1C0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D1C4;
L_08B0D1C4:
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
L_08B0D1DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B0D200u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D200:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D28C;
      }
      goto L_08B0D20C;
    }
L_08B0D20C:
    ctx.gpr[31] = (0x08B0D214u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D214u) goto L_08B0D214;
    return;
L_08B0D214:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0D25C;
      }
      goto L_08B0D220;
    }
L_08B0D220:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D22Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0D22Cu) goto L_08B0D22C;
    return;
L_08B0D22C:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D23Cu);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B0D23Cu) goto L_08B0D23C;
    return;
L_08B0D23C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08B0D294;
      }
      goto L_08B0D254;
    }
L_08B0D254:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B0D29C;
      }
      goto L_08B0D25C;
    }
L_08B0D25C:
    ctx.gpr[31] = (0x08B0D264u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 256u, 0x08965DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B0D264u) goto L_08B0D264;
    return;
L_08B0D264:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B0D270u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D270u) goto L_08B0D270;
    return;
L_08B0D270:
    ctx.gpr[31] = (0x08B0D278u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 256u, 0x08965DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B0D278u) goto L_08B0D278;
    return;
L_08B0D278:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0D284u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D284u) goto L_08B0D284;
    return;
L_08B0D284:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B0D2AC;
      }
      goto L_08B0D28C;
    }
L_08B0D28C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D2AC;
      }
      goto L_08B0D294;
    }
L_08B0D294:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B0D29C;
L_08B0D29C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B0D2A8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 252u, 0x08965D70u>(ctx, &aot_mem) && ctx.pc == 0x08B0D2A8u) goto L_08B0D2A8;
    return;
L_08B0D2A8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D2AC;
L_08B0D2AC:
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
L_08B0D2C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D2ECu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D2EC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D314;
      }
      goto L_08B0D2F8;
    }
L_08B0D2F8:
    ctx.gpr[31] = (0x08B0D300u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D300u) goto L_08B0D300;
    return;
L_08B0D300:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D31C;
      }
      goto L_08B0D30C;
    }
L_08B0D30C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D374;
      }
      goto L_08B0D314;
    }
L_08B0D314:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D43C;
      }
      goto L_08B0D31C;
    }
L_08B0D31C:
    ctx.gpr[31] = (0x08B0D324u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 97u, 0x089E8880u>(ctx, &aot_mem) && ctx.pc == 0x08B0D324u) goto L_08B0D324;
    return;
L_08B0D324:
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
          goto L_08B0D364;
      }
      goto L_08B0D358;
    }
L_08B0D358:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B0D364;
L_08B0D364:
    ctx.gpr[31] = (0x08B0D36Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D36Cu) goto L_08B0D36C;
    return;
L_08B0D36C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D43C;
      }
      goto L_08B0D374;
    }
L_08B0D374:
    ctx.gpr[31] = (0x08B0D37Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D37Cu) goto L_08B0D37C;
    return;
L_08B0D37C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D3CC;
      }
      goto L_08B0D388;
    }
L_08B0D388:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D394u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 355u, 0x08931D08u>(ctx, &aot_mem) && ctx.pc == 0x08B0D394u) goto L_08B0D394;
    return;
L_08B0D394:
    ctx.gpr[4] = (ctx.gpr[2] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(255));
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0D3C4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 93u, 0x089E8808u>(ctx, &aot_mem) && ctx.pc == 0x08B0D3C4u) goto L_08B0D3C4;
    return;
L_08B0D3C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D438;
      }
      goto L_08B0D3CC;
    }
L_08B0D3CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D3D8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D3D8u) goto L_08B0D3D8;
    return;
L_08B0D3D8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D3F0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D3F0u) goto L_08B0D3F0;
    return;
L_08B0D3F0:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D408u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D408u) goto L_08B0D408;
    return;
L_08B0D408:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D420u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D420u) goto L_08B0D420;
    return;
L_08B0D420:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B0D438u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 93u, 0x089E8808u>(ctx, &aot_mem) && ctx.pc == 0x08B0D438u) goto L_08B0D438;
    return;
L_08B0D438:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D43C;
L_08B0D43C:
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
L_08B0D454:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D478u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D478:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D4B8;
      }
      goto L_08B0D484;
    }
L_08B0D484:
    ctx.gpr[31] = (0x08B0D48Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D48Cu) goto L_08B0D48C;
    return;
L_08B0D48C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D4C0;
      }
      goto L_08B0D498;
    }
L_08B0D498:
    ctx.gpr[31] = (0x08B0D4A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 280u, 0x08965FD0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D4A0u) goto L_08B0D4A0;
    return;
L_08B0D4A0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B0D4B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D4B0u) goto L_08B0D4B0;
    return;
L_08B0D4B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D4E0;
      }
      goto L_08B0D4B8;
    }
L_08B0D4B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D4E0;
      }
      goto L_08B0D4C0;
    }
L_08B0D4C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D4CCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D4CCu) goto L_08B0D4CC;
    return;
L_08B0D4CC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B0D4DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 276u, 0x08965F78u>(ctx, &aot_mem) && ctx.pc == 0x08B0D4DCu) goto L_08B0D4DC;
    return;
L_08B0D4DC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D4E0;
L_08B0D4E0:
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
L_08B0D4F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D51Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D51C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D55C;
      }
      goto L_08B0D528;
    }
L_08B0D528:
    ctx.gpr[31] = (0x08B0D530u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D530u) goto L_08B0D530;
    return;
L_08B0D530:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D564;
      }
      goto L_08B0D53C;
    }
L_08B0D53C:
    ctx.gpr[31] = (0x08B0D544u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 264u, 0x08965E88u>(ctx, &aot_mem) && ctx.pc == 0x08B0D544u) goto L_08B0D544;
    return;
L_08B0D544:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B0D554u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D554u) goto L_08B0D554;
    return;
L_08B0D554:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D584;
      }
      goto L_08B0D55C;
    }
L_08B0D55C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D584;
      }
      goto L_08B0D564;
    }
L_08B0D564:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D570u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D570u) goto L_08B0D570;
    return;
L_08B0D570:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B0D580u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 260u, 0x08965E30u>(ctx, &aot_mem) && ctx.pc == 0x08B0D580u) goto L_08B0D580;
    return;
L_08B0D580:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D584;
L_08B0D584:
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
L_08B0D59C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D5C0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D5C0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D600;
      }
      goto L_08B0D5CC;
    }
L_08B0D5CC:
    ctx.gpr[31] = (0x08B0D5D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D5D4u) goto L_08B0D5D4;
    return;
L_08B0D5D4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D608;
      }
      goto L_08B0D5E0;
    }
L_08B0D5E0:
    ctx.gpr[31] = (0x08B0D5E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 272u, 0x08965F2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D5E8u) goto L_08B0D5E8;
    return;
L_08B0D5E8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B0D5F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D5F8u) goto L_08B0D5F8;
    return;
L_08B0D5F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D628;
      }
      goto L_08B0D600;
    }
L_08B0D600:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D628;
      }
      goto L_08B0D608;
    }
L_08B0D608:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D614u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D614u) goto L_08B0D614;
    return;
L_08B0D614:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B0D624u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 268u, 0x08965ED4u>(ctx, &aot_mem) && ctx.pc == 0x08B0D624u) goto L_08B0D624;
    return;
L_08B0D624:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D628;
L_08B0D628:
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
L_08B0D640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(2180));
    ctx.gpr[31] = (0x08B0D65Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08B0D65Cu) goto L_08B0D65C;
    return;
L_08B0D65C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D6B8;
      }
      goto L_08B0D668;
    }
L_08B0D668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B0D6B8;
      }
      goto L_08B0D678;
    }
L_08B0D678:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08B0D68Cu);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D68Cu) goto L_08B0D68C;
    return;
L_08B0D68C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D6B4;
      }
      goto L_08B0D698;
    }
L_08B0D698:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B0D6B4u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B0D6B4u) goto L_08B0D6B4;
    return;
L_08B0D6B4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    goto L_08B0D6B8;
L_08B0D6B8:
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
L_08B0D6D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08B0D6F0;
    }
    goto L_08B0D6E4;
L_08B0D6E4:
    ctx.gpr[31] = (0x08B0D6ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B0D6ECu) goto L_08B0D6EC;
    return;
L_08B0D6EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08B0D6F0;
L_08B0D6F0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B0D6FCu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 488u, 0x089BA93Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D6FCu) goto L_08B0D6FC;
    return;
L_08B0D6FC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0D70C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D730u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D730:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D76C;
      }
      goto L_08B0D73C;
    }
L_08B0D73C:
    ctx.gpr[31] = (0x08B0D744u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D744u) goto L_08B0D744;
    return;
L_08B0D744:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D774;
      }
      goto L_08B0D750;
    }
L_08B0D750:
    ctx.gpr[31] = (0x08B0D758u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 105u, 0x089E8924u>(ctx, &aot_mem) && ctx.pc == 0x08B0D758u) goto L_08B0D758;
    return;
L_08B0D758:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D764u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D764u) goto L_08B0D764;
    return;
L_08B0D764:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D790;
      }
      goto L_08B0D76C;
    }
L_08B0D76C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D790;
      }
      goto L_08B0D774;
    }
L_08B0D774:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D780u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D780u) goto L_08B0D780;
    return;
L_08B0D780:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0D78Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 101u, 0x089E88CCu>(ctx, &aot_mem) && ctx.pc == 0x08B0D78Cu) goto L_08B0D78C;
    return;
L_08B0D78C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D790;
L_08B0D790:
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
L_08B0D7A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B0D7CCu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08B0CE94;
L_08B0D7CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D80C;
      }
      goto L_08B0D7D8;
    }
L_08B0D7D8:
    ctx.gpr[31] = (0x08B0D7E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08B0D7E0u) goto L_08B0D7E0;
    return;
L_08B0D7E0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D814;
      }
      goto L_08B0D7EC;
    }
L_08B0D7EC:
    ctx.gpr[31] = (0x08B0D7F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 288u, 0x08966074u>(ctx, &aot_mem) && ctx.pc == 0x08B0D7F4u) goto L_08B0D7F4;
    return;
L_08B0D7F4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B0D804u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B0D804u) goto L_08B0D804;
    return;
L_08B0D804:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0D834;
      }
      goto L_08B0D80C;
    }
L_08B0D80C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0D834;
      }
      goto L_08B0D814;
    }
L_08B0D814:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0D820u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D820u) goto L_08B0D820;
    return;
L_08B0D820:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B0D830u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 284u, 0x0896601Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D830u) goto L_08B0D830;
    return;
L_08B0D830:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0D834;
L_08B0D834:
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
L_08B0D84C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10504))))));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B0D878u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0D878u) goto L_08B0D878;
    return;
L_08B0D878:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B0D8AC;
      }
      goto L_08B0D884;
    }
L_08B0D884:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2225u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-13076));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08B0D8AC;
L_08B0D8AC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B0D8C0;
      }
      goto L_08B0D8B4;
    }
L_08B0D8B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B0D8C0;
L_08B0D8C0:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B0D8D0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08B0D8D0u) goto L_08B0D8D0;
    return;
L_08B0D8D0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D8F4;
      }
      goto L_08B0D8DC;
    }
L_08B0D8DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0D8F4;
      }
      goto L_08B0D8EC;
    }
L_08B0D8EC:
    ctx.gpr[31] = (0x08B0D8F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B0D8F4u) goto L_08B0D8F4;
    return;
L_08B0D8F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2232u << 16u);
      if (branch_taken) {
          goto L_08B0D910;
      }
      goto L_08B0D900;
    }
L_08B0D900:
    ctx.gpr[31] = (0x08B0D908u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D908u) goto L_08B0D908;
    return;
L_08B0D908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2232u << 16u);
    goto L_08B0D910;
L_08B0D910:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32248));
    ctx.gpr[31] = (0x08B0D91Cu);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(2180));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 270u, 0x08885284u>(ctx, &aot_mem) && ctx.pc == 0x08B0D91Cu) goto L_08B0D91C;
    return;
L_08B0D91C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2232u << 16u);
      if (branch_taken) {
          goto L_08B0D938;
      }
      goto L_08B0D928;
    }
L_08B0D928:
    ctx.gpr[31] = (0x08B0D930u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B0D930u) goto L_08B0D930;
    return;
L_08B0D930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2232u << 16u);
    goto L_08B0D938;
L_08B0D938:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32344));
    ctx.gpr[31] = (0x08B0D944u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x08B0D944u) goto L_08B0D944;
    return;
L_08B0D944:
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
L_08B0D95C:
    ctx.gpr[4] = (0u | 51u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10504), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(2192));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10504)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29184));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0D984:
    ctx.gpr[4] = (0u | 254u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0D9C0;
      }
      goto L_08B0D998;
    }
L_08B0D998:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0D9AC;
      }
      goto L_08B0D9A4;
    }
L_08B0D9A4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08B0D9B4;
      }
      goto L_08B0D9AC;
    }
L_08B0D9AC:
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B0D9B4;
L_08B0D9B4:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0DA50;
      }
      goto L_08B0D9C0;
    }
L_08B0D9C0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DA10;
      }
      goto L_08B0D9CC;
    }
L_08B0D9CC:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0D9E4;
      }
      goto L_08B0D9D8;
    }
L_08B0D9D8:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0DA04;
      }
      goto L_08B0D9E4;
    }
L_08B0D9E4:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B0D9FC;
      }
      goto L_08B0D9F0;
    }
L_08B0D9F0:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0DA04;
      }
      goto L_08B0D9FC;
    }
L_08B0D9FC:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B0DA04;
L_08B0DA04:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-5));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0DA50;
      }
      goto L_08B0DA10;
    }
L_08B0DA10:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_08B0DA34;
      }
      goto L_08B0DA18;
    }
L_08B0DA18:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B0DA4C;
      }
      goto L_08B0DA20;
    }
L_08B0DA20:
    ctx.gpr[4] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0DA50;
      }
      goto L_08B0DA34;
    }
L_08B0DA34:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0DA50;
      }
      goto L_08B0DA4C;
    }
L_08B0DA4C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0DA50;
L_08B0DA50:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DA58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0DA60;
      }
      goto L_08B0DA60;
    }
L_08B0DA60:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DA68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0DA88u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DD20;
L_08B0DA88:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0DAA0;
      }
      goto L_08B0DA98;
    }
L_08B0DA98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0DAB4;
      }
      goto L_08B0DAA0;
    }
L_08B0DAA0:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0DAB0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DCE4;
L_08B0DAB0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B0DAB4;
L_08B0DAB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DAC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0DAE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DCB4;
L_08B0DAE8:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0DB00;
      }
      goto L_08B0DAF8;
    }
L_08B0DAF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0DB18;
      }
      goto L_08B0DB00;
    }
L_08B0DB00:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0DB14u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DC84;
L_08B0DB14:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B0DB18;
L_08B0DB18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DB2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0DB4Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DCD8;
L_08B0DB4C:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0DB64;
      }
      goto L_08B0DB5C;
    }
L_08B0DB5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0DB7C;
      }
      goto L_08B0DB64;
    }
L_08B0DB64:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0DB78u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DCCC;
L_08B0DB78:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B0DB7C;
L_08B0DB7C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DB90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0DBB0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DF34;
L_08B0DBB0:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0DBC8;
      }
      goto L_08B0DBC0;
    }
L_08B0DBC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0DBE0;
      }
      goto L_08B0DBC8;
    }
L_08B0DBC8:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0DBDCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B0DEFC;
L_08B0DBDC:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B0DBE0;
L_08B0DBE0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DBF4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    goto L_08B0DBFC;
L_08B0DBFC:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DBFC;
      }
      goto L_08B0DC14;
    }
L_08B0DC14:
    ctx.gpr[5] = (0u | 0u);
    goto L_08B0DC18;
L_08B0DC18:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DC18;
      }
      goto L_08B0DC30;
    }
L_08B0DC30:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DC3C:
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (0u | 3u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (ctx.gpr[7] << (ctx.gpr[5] & 31u));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] ^ ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DC6C:
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[2] = (ctx.gpr[4] >> (ctx.gpr[5] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 3u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DC84:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (0u | 15u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (ctx.gpr[7] << (ctx.gpr[5] & 31u));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] ^ ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DCB4:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[2] = (ctx.gpr[4] >> (ctx.gpr[5] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 15u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DCCC:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[6]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DCD8:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(6)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DCE4:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DD18;
      }
      goto L_08B0DCFC;
    }
L_08B0DCFC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0DD18;
      }
      goto L_08B0DD04;
    }
L_08B0DD04:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0DD18;
      }
      goto L_08B0DD0C;
    }
L_08B0DD0C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(10)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B0DD18;
L_08B0DD18:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DD20:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(10)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DD2C:
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(251) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DD44;
      }
      goto L_08B0DD38;
    }
L_08B0DD38:
    ctx.gpr[5] = (0u | 250u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0DD48;
      }
      goto L_08B0DD44;
    }
L_08B0DD44:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B0DD48;
L_08B0DD48:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DD50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DD58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0DD94u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08B0D984;
L_08B0DD94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14368));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (0u | 15u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[19];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
      if (branch_taken) {
          goto L_08B0DDC8;
      }
      goto L_08B0DDB8;
    }
L_08B0DDB8:
    ctx.gpr[5] = (16153u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    goto L_08B0DDC8;
L_08B0DDC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2208)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0DED4;
      }
      goto L_08B0DDDC;
    }
L_08B0DDDC:
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0DECC;
      }
      goto L_08B0DDE8;
    }
L_08B0DDE8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B0DE84;
      }
      goto L_08B0DDF0;
    }
L_08B0DDF0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B0DE58;
      }
      goto L_08B0DDF8;
    }
L_08B0DDF8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B0DE24;
      }
      goto L_08B0DE00;
    }
L_08B0DE00:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08B0DE58;
      }
      goto L_08B0DE08;
    }
L_08B0DE08:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08B0DE6C;
      }
      goto L_08B0DE10;
    }
L_08B0DE10:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0DE1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B0DB2C;
L_08B0DE1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DECC;
      }
      goto L_08B0DE24;
    }
L_08B0DE24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2212)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0DE44;
      }
      goto L_08B0DE38;
    }
L_08B0DE38:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0DE44u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08B0DA58;
L_08B0DE44:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0DE50u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B0DA68;
L_08B0DE50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DECC;
      }
      goto L_08B0DE58;
    }
L_08B0DE58:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0DE64u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B0DA68;
L_08B0DE64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DECC;
      }
      goto L_08B0DE6C;
    }
L_08B0DE6C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0DE7Cu);
    ctx.gpr[6] = (0u | 1u);
    goto L_08B0DC3C;
L_08B0DE7C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2212)));
      if (branch_taken) {
          goto L_08B0DE88;
      }
      goto L_08B0DE84;
    }
L_08B0DE84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2212)));
    goto L_08B0DE88;
L_08B0DE88:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0DEC0;
      }
      goto L_08B0DE98;
    }
L_08B0DE98:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 12u);
      if (branch_taken) {
          goto L_08B0DEB4;
      }
      goto L_08B0DEA4;
    }
L_08B0DEA4:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B0DEB4;
      }
      goto L_08B0DEAC;
    }
L_08B0DEAC:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B0DEC0;
      }
      goto L_08B0DEB4;
    }
L_08B0DEB4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0DEC0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08B0DA58;
L_08B0DEC0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B0DECCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B0DAC8;
L_08B0DECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B0DED8;
      }
      goto L_08B0DED4;
    }
L_08B0DED4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0DED8;
L_08B0DED8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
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
L_08B0DEFC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (0u | 3u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (ctx.gpr[7] << (ctx.gpr[5] & 31u));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] ^ ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DF34:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[2] = (ctx.gpr[4] >> (ctx.gpr[5] & 31u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 3u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0DF54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_08B0DF70;
L_08B0DF70:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[6] << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DF70;
      }
      goto L_08B0DF90;
    }
L_08B0DF90:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (0u | 3u);
    goto L_08B0DF98;
L_08B0DF98:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[6] << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DF98;
      }
      goto L_08B0DFB8;
    }
L_08B0DFB8:
    ctx.gpr[17] = (0u | 0u);
    goto L_08B0DFBC;
L_08B0DFBC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0DFC8u);
    ctx.gpr[5] = (0u | 16u);
    goto L_08B0DAC8;
L_08B0DFC8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0DFD4u);
    ctx.gpr[5] = (0u | 17u);
    goto L_08B0DAC8;
L_08B0DFD4:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0DFBC;
      }
      goto L_08B0DFEC;
    }
L_08B0DFEC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E000u);
    ctx.gpr[5] = (0u | 250u);
    goto L_08B0DD2C;
L_08B0E000:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E014:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(446)));
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[0])));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E024:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(446)));
        goto L_08B0E040;
    }
    goto L_08B0E034;
L_08B0E034:
    ctx.gpr[4] = (16968u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0E054;
      }
      goto L_08B0E040;
    }
L_08B0E040:
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[13];
    goto L_08B0E054;
L_08B0E054:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E05C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0E070u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E070u) goto L_08B0E070;
    return;
L_08B0E070:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2318))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E0CC;
      }
      goto L_08B0E080;
    }
L_08B0E080:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E108;
      }
      goto L_08B0E090;
    }
L_08B0E090:
    ctx.gpr[31] = (0x08B0E098u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E098u) goto L_08B0E098;
    return;
L_08B0E098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E0CC;
      }
      goto L_08B0E0A4;
    }
L_08B0E0A4:
    ctx.gpr[31] = (0x08B0E0ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E0ACu) goto L_08B0E0AC;
    return;
L_08B0E0AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2318))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E0CC;
      }
      goto L_08B0E0BC;
    }
L_08B0E0BC:
    ctx.gpr[31] = (0x08B0E0C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 592u, 0x08AAECECu>(ctx, &aot_mem) && ctx.pc == 0x08B0E0C4u) goto L_08B0E0C4;
    return;
L_08B0E0C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E108;
      }
      goto L_08B0E0CC;
    }
L_08B0E0CC:
    ctx.gpr[31] = (0x08B0E0D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08B0E0D4u) goto L_08B0E0D4;
    return;
L_08B0E0D4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[31] = (0x08B0E0F8u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 592u, 0x08AAECECu>(ctx, &aot_mem) && ctx.pc == 0x08B0E0F8u) goto L_08B0E0F8;
    return;
L_08B0E0F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E108;
      }
      goto L_08B0E100;
    }
L_08B0E100:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0E108;
L_08B0E108:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E118:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(504), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E124:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(533))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B0E158;
      }
      goto L_08B0E148;
    }
L_08B0E148:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0E1D8;
      }
      goto L_08B0E158;
    }
L_08B0E158:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(448)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
        goto L_08B0E180;
    }
    goto L_08B0E180;
L_08B0E180:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0E1C0;
      }
      goto L_08B0E190;
    }
L_08B0E190:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(452)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
        goto L_08B0E1B0;
    }
    goto L_08B0E1B0;
L_08B0E1B0:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0E1D0;
      }
      goto L_08B0E1C0;
    }
L_08B0E1C0:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0E1D0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0118_entry, 118u, 214u, 0x089DD630u>(ctx, &aot_mem) && ctx.pc == 0x08B0E1D0u) goto L_08B0E1D0;
    return;
L_08B0E1D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08B0E244;
      }
      goto L_08B0E1D8;
    }
L_08B0E1D8:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(504), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0E224u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E224u) goto L_08B0E224;
    return;
L_08B0E224:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E238;
      }
      goto L_08B0E22C;
    }
L_08B0E22C:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0E240;
      }
      goto L_08B0E238;
    }
L_08B0E238:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0E240;
L_08B0E240:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    goto L_08B0E244;
L_08B0E244:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[0] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[0] = std::sqrt(ctx.fpr[0]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E280:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0E29Cu);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08B0E124;
L_08B0E29C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    ctx.gpr[5] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[0] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[0] = std::sqrt(ctx.fpr[0]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E2F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E334;
      }
      goto L_08B0E314;
    }
L_08B0E314:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0E384;
      }
      goto L_08B0E32C;
    }
L_08B0E32C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 234u);
      if (branch_taken) {
          goto L_08B0E33C;
      }
      goto L_08B0E334;
    }
L_08B0E334:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E458;
      }
      goto L_08B0E33C;
    }
L_08B0E33C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 219u);
      if (branch_taken) {
          goto L_08B0E3B8;
      }
      goto L_08B0E344;
    }
L_08B0E344:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 218u);
      if (branch_taken) {
          goto L_08B0E374;
      }
      goto L_08B0E34C;
    }
L_08B0E34C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 207u);
      if (branch_taken) {
          goto L_08B0E384;
      }
      goto L_08B0E354;
    }
L_08B0E354:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 204u);
      if (branch_taken) {
          goto L_08B0E384;
      }
      goto L_08B0E35C;
    }
L_08B0E35C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 193u);
      if (branch_taken) {
          goto L_08B0E3EC;
      }
      goto L_08B0E364;
    }
L_08B0E364:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 191u);
      if (branch_taken) {
          goto L_08B0E3B8;
      }
      goto L_08B0E36C;
    }
L_08B0E36C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0E458;
      }
      goto L_08B0E374;
    }
L_08B0E374:
    ctx.gpr[31] = (0x08B0E37Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 164u, 0x08B00AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E37Cu) goto L_08B0E37C;
    return;
L_08B0E37C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E458;
      }
      goto L_08B0E384;
    }
L_08B0E384:
    ctx.gpr[31] = (0x08B0E38Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 164u, 0x08B00AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E38Cu) goto L_08B0E38C;
    return;
L_08B0E38C:
    ctx.gpr[31] = (0x08B0E394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E394u) goto L_08B0E394;
    return;
L_08B0E394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E3B0;
      }
      goto L_08B0E3A4;
    }
L_08B0E3A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E3B0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E3B0u) goto L_08B0E3B0;
    return;
L_08B0E3B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E458;
      }
      goto L_08B0E3B8;
    }
L_08B0E3B8:
    ctx.gpr[31] = (0x08B0E3C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 164u, 0x08B00AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E3C0u) goto L_08B0E3C0;
    return;
L_08B0E3C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E3CCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E3CCu) goto L_08B0E3CC;
    return;
L_08B0E3CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E3D8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E3D8u) goto L_08B0E3D8;
    return;
L_08B0E3D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E3E4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E3E4u) goto L_08B0E3E4;
    return;
L_08B0E3E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E458;
      }
      goto L_08B0E3EC;
    }
L_08B0E3EC:
    ctx.gpr[31] = (0x08B0E3F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 164u, 0x08B00AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E3F4u) goto L_08B0E3F4;
    return;
L_08B0E3F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(464)));
    ctx.gpr[17] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E410u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E410u) goto L_08B0E410;
    return;
L_08B0E410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11816)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5504)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11816), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0E444;
      }
      goto L_08B0E434;
    }
L_08B0E434:
    ctx.gpr[4] = (0u - ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] & 3u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u - ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B0E448;
      }
      goto L_08B0E444;
    }
L_08B0E444:
    ctx.gpr[16] = (ctx.gpr[16] & 3u);
    goto L_08B0E448;
L_08B0E448:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5504), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5508), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0E458;
      }
      goto L_08B0E458;
    }
L_08B0E458:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E46C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0E480u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 164u, 0x08B00AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E480u) goto L_08B0E480;
    return;
L_08B0E480:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E48Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E48Cu) goto L_08B0E48C;
    return;
L_08B0E48C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E49C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0E4B0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 164u, 0x08B00AE8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E4B0u) goto L_08B0E4B0;
    return;
L_08B0E4B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E4BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 178u, 0x08B00BBCu>(ctx, &aot_mem) && ctx.pc == 0x08B0E4BCu) goto L_08B0E4BC;
    return;
L_08B0E4BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E4CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E564;
      }
      goto L_08B0E4FC;
    }
L_08B0E4FC:
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08B0E508u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08B0E508u) goto L_08B0E508;
    return;
L_08B0E508:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 234u);
      if (branch_taken) {
          goto L_08B0E548;
      }
      goto L_08B0E518;
    }
L_08B0E518:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 227u);
      if (branch_taken) {
          goto L_08B0E548;
      }
      goto L_08B0E520;
    }
L_08B0E520:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 218u);
      if (branch_taken) {
          goto L_08B0E550;
      }
      goto L_08B0E528;
    }
L_08B0E528:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 207u);
      if (branch_taken) {
          goto L_08B0E548;
      }
      goto L_08B0E530;
    }
L_08B0E530:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 194u);
      if (branch_taken) {
          goto L_08B0E548;
      }
      goto L_08B0E538;
    }
L_08B0E538:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 193u);
      if (branch_taken) {
          goto L_08B0E564;
      }
      goto L_08B0E540;
    }
L_08B0E540:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0E564;
      }
      goto L_08B0E548;
    }
L_08B0E548:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E564;
      }
      goto L_08B0E550;
    }
L_08B0E550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[31] = (0x08B0E55Cu);
    ctx.gpr[5] = (0u | 140u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08B0E55Cu) goto L_08B0E55C;
    return;
L_08B0E55C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E564;
      }
      goto L_08B0E564;
    }
L_08B0E564:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 100u);
      if (branch_taken) {
          goto L_08B0E624;
      }
      goto L_08B0E578;
    }
L_08B0E578:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2232)));
    goto L_08B0E580;
L_08B0E580:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E58Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E58Cu) goto L_08B0E58C;
    return;
L_08B0E58C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E610;
      }
      goto L_08B0E594;
    }
L_08B0E594:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08B0E5A8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E5A8u) goto L_08B0E5A8;
    return;
L_08B0E5A8:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1728), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E5B8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E5B8u) goto L_08B0E5B8;
    return;
L_08B0E5B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08B0E5C8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08B0E5C8u) goto L_08B0E5C8;
    return;
L_08B0E5C8:
    ctx.gpr[31] = (0x08B0E5D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0E5D0u) goto L_08B0E5D0;
    return;
L_08B0E5D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B0E5E4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E5E4u) goto L_08B0E5E4;
    return;
L_08B0E5E4:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08B0E610;
L_08B0E610:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E580;
      }
      goto L_08B0E624;
    }
L_08B0E624:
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
L_08B0E648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E6F0;
      }
      goto L_08B0E678;
    }
L_08B0E678:
    ctx.gpr[31] = (0x08B0E680u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E680u) goto L_08B0E680;
    return;
L_08B0E680:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E6F0;
      }
      goto L_08B0E688;
    }
L_08B0E688:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[31] = (0x08B0E694u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E694u) goto L_08B0E694;
    return;
L_08B0E694:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 234u);
      if (branch_taken) {
          goto L_08B0E6D4;
      }
      goto L_08B0E6A4;
    }
L_08B0E6A4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 227u);
      if (branch_taken) {
          goto L_08B0E6D4;
      }
      goto L_08B0E6AC;
    }
L_08B0E6AC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 218u);
      if (branch_taken) {
          goto L_08B0E6DC;
      }
      goto L_08B0E6B4;
    }
L_08B0E6B4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 207u);
      if (branch_taken) {
          goto L_08B0E6D4;
      }
      goto L_08B0E6BC;
    }
L_08B0E6BC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 194u);
      if (branch_taken) {
          goto L_08B0E6D4;
      }
      goto L_08B0E6C4;
    }
L_08B0E6C4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 193u);
      if (branch_taken) {
          goto L_08B0E6F0;
      }
      goto L_08B0E6CC;
    }
L_08B0E6CC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0E6F0;
      }
      goto L_08B0E6D4;
    }
L_08B0E6D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E6F0;
      }
      goto L_08B0E6DC;
    }
L_08B0E6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[31] = (0x08B0E6E8u);
    ctx.gpr[5] = (0u | 140u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08B0E6E8u) goto L_08B0E6E8;
    return;
L_08B0E6E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E6F0;
      }
      goto L_08B0E6F0;
    }
L_08B0E6F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 100u);
      if (branch_taken) {
          goto L_08B0E7AC;
      }
      goto L_08B0E704;
    }
L_08B0E704:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2232)));
    goto L_08B0E70C;
L_08B0E70C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E718u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E718u) goto L_08B0E718;
    return;
L_08B0E718:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E798;
      }
      goto L_08B0E720;
    }
L_08B0E720:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08B0E734u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E734u) goto L_08B0E734;
    return;
L_08B0E734:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1728), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0E744u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E744u) goto L_08B0E744;
    return;
L_08B0E744:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B0E750u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E750u) goto L_08B0E750;
    return;
L_08B0E750:
    ctx.gpr[31] = (0x08B0E758u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0E758u) goto L_08B0E758;
    return;
L_08B0E758:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B0E76Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0E76Cu) goto L_08B0E76C;
    return;
L_08B0E76C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08B0E798;
L_08B0E798:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E70C;
      }
      goto L_08B0E7AC;
    }
L_08B0E7AC:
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
L_08B0E7D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0E7F0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0118_entry, 118u, 208u, 0x089DD5D8u>(ctx, &aot_mem) && ctx.pc == 0x08B0E7F0u) goto L_08B0E7F0;
    return;
L_08B0E7F0:
    ctx.gpr[4] = (0u | 15u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(535))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B0E818;
    }
    goto L_08B0E818;
L_08B0E818:
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E834:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2320)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E93C;
      }
      goto L_08B0E874;
    }
L_08B0E874:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(32376)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E88C:
    ctx.gpr[31] = (0x08B0E894u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0E894u) goto L_08B0E894;
    return;
L_08B0E894:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E8B0;
      }
      goto L_08B0E8A8;
    }
L_08B0E8A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E8B0;
    }
L_08B0E8B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E8B8;
    }
L_08B0E8B8:
    ctx.gpr[31] = (0x08B0E8C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0E8C0u) goto L_08B0E8C0;
    return;
L_08B0E8C0:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E8DC;
      }
      goto L_08B0E8D4;
    }
L_08B0E8D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E8DC;
    }
L_08B0E8DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E8E4;
    }
L_08B0E8E4:
    ctx.gpr[31] = (0x08B0E8ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0E8ECu) goto L_08B0E8EC;
    return;
L_08B0E8EC:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E908;
      }
      goto L_08B0E900;
    }
L_08B0E900:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E908;
    }
L_08B0E908:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E910;
    }
L_08B0E910:
    ctx.gpr[31] = (0x08B0E918u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0E918u) goto L_08B0E918;
    return;
L_08B0E918:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E934;
      }
      goto L_08B0E92C;
    }
L_08B0E92C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E934;
    }
L_08B0E934:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0E940;
      }
      goto L_08B0E93C;
    }
L_08B0E93C:
    ctx.gpr[2] = (0u | 4u);
    goto L_08B0E940;
L_08B0E940:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E94C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0E9B0;
      }
      goto L_08B0E988;
    }
L_08B0E988:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B0E9B8;
      }
      goto L_08B0E990;
    }
L_08B0E990:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B0E9B8;
      }
      goto L_08B0E998;
    }
L_08B0E998:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B0E9B8;
      }
      goto L_08B0E9A0;
    }
L_08B0E9A0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B0E9B8;
      }
      goto L_08B0E9A8;
    }
L_08B0E9A8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08B0E9B8;
      }
      goto L_08B0E9B0;
    }
L_08B0E9B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08B0E9BC;
      }
      goto L_08B0E9B8;
    }
L_08B0E9B8:
    ctx.gpr[2] = (0u | 21u);
    goto L_08B0E9BC;
L_08B0E9BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0E9C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (0u | 191u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08B0EA18;
    }
    goto L_08B0E9E4;
L_08B0E9E4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B0EA00;
      }
      goto L_08B0E9F4;
    }
L_08B0E9F4:
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EA14;
      }
      goto L_08B0EA00;
    }
L_08B0EA00:
    ctx.gpr[6] = (0u | 3u);
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08B0EA18;
    }
    goto L_08B0EA0C;
L_08B0EA0C:
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B0EA14;
L_08B0EA14:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    goto L_08B0EA18;
L_08B0EA18:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EB40;
      }
      goto L_08B0EA4C;
    }
L_08B0EA4C:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(32408)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0EA64:
    ctx.gpr[4] = (16704u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16768u << 16u);
    ctx.gpr[31] = (0x08B0EA78u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B0EA78u) goto L_08B0EA78;
    return;
L_08B0EA78:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EA90;
    }
L_08B0EA90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 25u);
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EA98;
    }
L_08B0EA98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 34u);
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EAA0;
    }
L_08B0EAA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2216)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EAC8;
    }
L_08B0EAC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2220)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EAF0;
    }
L_08B0EAF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2224)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EB18;
    }
L_08B0EB18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(2228)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B0EB44;
      }
      goto L_08B0EB40;
    }
L_08B0EB40:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0EB44;
L_08B0EB44:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0EB58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-192));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[16]);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[31]);
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08B0EC98;
    }
    goto L_08B0EBA8;
L_08B0EBA8:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B0EBB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0EBB4u) goto L_08B0EBB4;
    return;
L_08B0EBB4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B0EBE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0EBE4u) goto L_08B0EBE4;
    return;
L_08B0EBE4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EC40;
      }
      goto L_08B0EBEC;
    }
L_08B0EBEC:
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EC10;
      }
      goto L_08B0EC04;
    }
L_08B0EC04:
    ctx.gpr[4] = (0u | 15u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EC90;
      }
      goto L_08B0EC10;
    }
L_08B0EC10:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EC34;
      }
      goto L_08B0EC28;
    }
L_08B0EC28:
    ctx.gpr[4] = (0u | 22u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EC90;
      }
      goto L_08B0EC34;
    }
L_08B0EC34:
    ctx.gpr[4] = (0u | 25u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EC90;
      }
      goto L_08B0EC40;
    }
L_08B0EC40:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EC64;
      }
      goto L_08B0EC58;
    }
L_08B0EC58:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EC90;
      }
      goto L_08B0EC64;
    }
L_08B0EC64:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EC88;
      }
      goto L_08B0EC7C;
    }
L_08B0EC7C:
    ctx.gpr[4] = (0u | 13u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EC90;
      }
      goto L_08B0EC88;
    }
L_08B0EC88:
    ctx.gpr[4] = (0u | 25u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0EC90;
L_08B0EC90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0EC98;
    }
L_08B0EC98:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0ECC4;
    }
L_08B0ECC4:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B0ECD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0ECD0u) goto L_08B0ECD0;
    return;
L_08B0ECD0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B0ED04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0ED04u) goto L_08B0ED04;
    return;
L_08B0ED04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0ED60;
      }
      goto L_08B0ED0C;
    }
L_08B0ED0C:
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0ED30;
      }
      goto L_08B0ED24;
    }
L_08B0ED24:
    ctx.gpr[4] = (0u | 27u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0ED30;
    }
L_08B0ED30:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0ED54;
      }
      goto L_08B0ED48;
    }
L_08B0ED48:
    ctx.gpr[4] = (0u | 30u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0ED54;
    }
L_08B0ED54:
    ctx.gpr[4] = (0u | 34u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0ED60;
    }
L_08B0ED60:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0ED84;
      }
      goto L_08B0ED78;
    }
L_08B0ED78:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0ED84;
    }
L_08B0ED84:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EDA8;
      }
      goto L_08B0ED9C;
    }
L_08B0ED9C:
    ctx.gpr[4] = (0u | 18u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0EDB0;
      }
      goto L_08B0EDA8;
    }
L_08B0EDA8:
    ctx.gpr[4] = (0u | 34u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0EDB0;
L_08B0EDB0:
    ctx.gpr[31] = (0x08B0EDB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0EDB8u) goto L_08B0EDB8;
    return;
L_08B0EDB8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EE6C;
      }
      goto L_08B0EDC0;
    }
L_08B0EDC0:
    ctx.gpr[31] = (0x08B0EDC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0EDC8u) goto L_08B0EDC8;
    return;
L_08B0EDC8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15759u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EE6C;
      }
      goto L_08B0EDFC;
    }
L_08B0EDFC:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08B0EE08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0EE08u) goto L_08B0EE08;
    return;
L_08B0EE08:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0EE6C;
      }
      goto L_08B0EE4C;
    }
L_08B0EE4C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(535))))));
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 10 ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B0EE60;
    }
    goto L_08B0EE60;
L_08B0EE60:
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0EE6C;
L_08B0EE6C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0EE84:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EEBC;
    }
L_08B0EEBC:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(32440)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0EED4:
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EEE0;
    }
L_08B0EEE0:
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EEEC;
    }
L_08B0EEEC:
    ctx.gpr[5] = (0u | 15u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EEF8;
    }
L_08B0EEF8:
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EF04;
    }
L_08B0EF04:
    ctx.gpr[5] = (0u | 25u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EF10;
    }
L_08B0EF10:
    ctx.gpr[5] = (0u | 30u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B0EF24;
      }
      goto L_08B0EF1C;
    }
L_08B0EF1C:
    ctx.gpr[5] = (0u | 40u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B0EF24;
L_08B0EF24:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0EF2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B0EF68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B0EF68u) goto L_08B0EF68;
    return;
L_08B0EF68:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EFA8;
      }
      goto L_08B0EF70;
    }
L_08B0EF70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0EFA8;
      }
      goto L_08B0EF84;
    }
L_08B0EF84:
    ctx.gpr[31] = (0x08B0EF8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B0EF8Cu) goto L_08B0EF8C;
    return;
L_08B0EF8C:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0EFA8;
      }
      goto L_08B0EFA0;
    }
L_08B0EFA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B0EFAC;
      }
      goto L_08B0EFA8;
    }
L_08B0EFA8:
    ctx.gpr[2] = (0u | 4u);
    goto L_08B0EFAC;
L_08B0EFAC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0EFBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-512));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F048;
      }
      goto L_08B0EFF4;
    }
L_08B0EFF4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F034;
      }
      goto L_08B0F004;
    }
L_08B0F004:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F034;
      }
      goto L_08B0F014;
    }
L_08B0F014:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F034;
      }
      goto L_08B0F024;
    }
L_08B0F024:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F048;
      }
      goto L_08B0F034;
    }
L_08B0F034:
    ctx.gpr[31] = (0x08B0F03Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E9C4;
L_08B0F03C:
    ctx.gpr[4] = (ctx.gpr[2] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F048;
L_08B0F048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[4] = (ctx.gpr[4] >> 4u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(14) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 80u, 0x08B10528u>(ctx, &aot_mem); return;
      }
      goto L_08B0F060;
    }
L_08B0F060:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(32472)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0F078:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 80u, 0x08B10528u>(ctx, &aot_mem); return;
      }
      goto L_08B0F080;
    }
L_08B0F080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (16320u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] >> 22u);
    ctx.gpr[4] = (ctx.gpr[4] & 63u);
    ctx.gpr[5] = (ctx.gpr[5] & 63u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F0F8;
      }
      goto L_08B0F0A4;
    }
L_08B0F0A4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[2] = (49152u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08B0F0DCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x08B0F0DCu) goto L_08B0F0DC;
    return;
L_08B0F0DC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F0F8;
      }
      goto L_08B0F0E4;
    }
L_08B0F0E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_08B0F0F8;
L_08B0F0F8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(25) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 47u, 0x08B10330u>(ctx, &aot_mem); return;
      }
      goto L_08B0F10C;
    }
L_08B0F10C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(32528)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0F124:
    ctx.gpr[31] = (0x08B0F12Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F12Cu) goto L_08B0F12C;
    return;
L_08B0F12C:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08B0F144u);
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F144u) goto L_08B0F144;
    return;
L_08B0F144:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.gpr[31] = (0x08B0F15Cu);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F15Cu) goto L_08B0F15C;
    return;
L_08B0F15C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08B0F170u);
    ctx.fpr[22] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F170u) goto L_08B0F170;
    return;
L_08B0F170:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[20] + ctx.fpr[14];
    ctx.fpr[24] = std::sqrt(ctx.fpr[14]);
    ctx.gpr[31] = (0x08B0F190u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E014;
L_08B0F190:
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F1B8;
      }
      goto L_08B0F1A0;
    }
L_08B0F1A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1DC;
      }
      goto L_08B0F1B8;
    }
L_08B0F1B8:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B0F1C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 296u, 0x08B011F8u>(ctx, &aot_mem) && ctx.pc == 0x08B0F1C8u) goto L_08B0F1C8;
    return;
L_08B0F1C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1DC;
      }
      goto L_08B0F1D0;
    }
L_08B0F1D0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F1DC;
L_08B0F1DC:
    ctx.gpr[31] = (0x08B0F1E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E05C;
L_08B0F1E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 80u, 0x08B10528u>(ctx, &aot_mem); return;
      }
      goto L_08B0F1EC;
    }
L_08B0F1EC:
    ctx.gpr[31] = (0x08B0F1F4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F1F4u) goto L_08B0F1F4;
    return;
L_08B0F1F4:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08B0F20Cu);
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F20Cu) goto L_08B0F20C;
    return;
L_08B0F20C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.gpr[31] = (0x08B0F224u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F224u) goto L_08B0F224;
    return;
L_08B0F224:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08B0F238u);
    ctx.fpr[22] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F238u) goto L_08B0F238;
    return;
L_08B0F238:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[31] = (0x08B0F258u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E024;
L_08B0F258:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F2C8;
      }
      goto L_08B0F268;
    }
L_08B0F268:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F2C8;
      }
      goto L_08B0F280;
    }
L_08B0F280:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[31] = (0x08B0F28Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F28Cu) goto L_08B0F28C;
    return;
L_08B0F28C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0F29Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F29Cu) goto L_08B0F29C;
    return;
L_08B0F29C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F2C0;
      }
      goto L_08B0F2A4;
    }
L_08B0F2A4:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(700), 0u);
    goto L_08B0F2C0;
L_08B0F2C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F2C8;
    }
L_08B0F2C8:
    ctx.gpr[31] = (0x08B0F2D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F2D0u) goto L_08B0F2D0;
    return;
L_08B0F2D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F37C;
      }
      goto L_08B0F2D8;
    }
L_08B0F2D8:
    ctx.gpr[31] = (0x08B0F2E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F2E0u) goto L_08B0F2E0;
    return;
L_08B0F2E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0F2ECu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 626u, 0x08A66F98u>(ctx, &aot_mem) && ctx.pc == 0x08B0F2ECu) goto L_08B0F2EC;
    return;
L_08B0F2EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F37C;
      }
      goto L_08B0F2F4;
    }
L_08B0F2F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(534))))));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F37C;
      }
      goto L_08B0F304;
    }
L_08B0F304:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(534))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0F37C;
      }
      goto L_08B0F314;
    }
L_08B0F314:
    ctx.gpr[31] = (0x08B0F31Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F31Cu) goto L_08B0F31C;
    return;
L_08B0F31C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F368;
      }
      goto L_08B0F350;
    }
L_08B0F350:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(800));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(512), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0F37C;
      }
      goto L_08B0F368;
    }
L_08B0F368:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(512), ctx.gpr[4]);
    goto L_08B0F37C;
L_08B0F37C:
    ctx.gpr[31] = (0x08B0F384u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F384u) goto L_08B0F384;
    return;
L_08B0F384:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F3FC;
      }
      goto L_08B0F38C;
    }
L_08B0F38C:
    ctx.gpr[31] = (0x08B0F394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F394u) goto L_08B0F394;
    return;
L_08B0F394:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F3FC;
      }
      goto L_08B0F3C8;
    }
L_08B0F3C8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16773u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[4] | 21845u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(664), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0F400;
      }
      goto L_08B0F3FC;
    }
L_08B0F3FC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(664), static_cast<std::uint16_t>(0u));
    goto L_08B0F400;
L_08B0F400:
    ctx.gpr[31] = (0x08B0F408u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F408u) goto L_08B0F408;
    return;
L_08B0F408:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
        goto L_08B0F478;
    }
    goto L_08B0F410;
L_08B0F410:
    ctx.gpr[31] = (0x08B0F418u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F418u) goto L_08B0F418;
    return;
L_08B0F418:
    ctx.gpr[31] = (0x08B0F420u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 287u, 0x08B01158u>(ctx, &aot_mem) && ctx.pc == 0x08B0F420u) goto L_08B0F420;
    return;
L_08B0F420:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
        goto L_08B0F478;
    }
    goto L_08B0F428;
L_08B0F428:
    ctx.gpr[31] = (0x08B0F430u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F430u) goto L_08B0F430;
    return;
L_08B0F430:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F464;
    }
L_08B0F464:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(664)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 101 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F474;
    }
L_08B0F474:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    goto L_08B0F478;
L_08B0F478:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F484;
    }
L_08B0F484:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (16736u << 16u);
      if (branch_taken) {
          goto L_08B0F4B4;
      }
      goto L_08B0F494;
    }
L_08B0F494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (16320u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] >> 22u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10001 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F4B0;
    }
L_08B0F4B0:
    ctx.gpr[4] = (16736u << 16u);
    goto L_08B0F4B4;
L_08B0F4B4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F4C8;
    }
L_08B0F4C8:
    ctx.gpr[31] = (0x08B0F4D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E4CC;
L_08B0F4D0:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0F4E4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F4E4u) goto L_08B0F4E4;
    return;
L_08B0F4E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F504;
      }
      goto L_08B0F4F4;
    }
L_08B0F4F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F504;
L_08B0F504:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F51C;
      }
      goto L_08B0F514;
    }
L_08B0F514:
    ctx.gpr[31] = (0x08B0F51Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0EB58;
L_08B0F51C:
    ctx.gpr[31] = (0x08B0F524u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E05C;
L_08B0F524:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0F52C;
    }
L_08B0F52C:
    ctx.gpr[31] = (0x08B0F534u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F534u) goto L_08B0F534;
    return;
L_08B0F534:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08B0F54Cu);
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F54Cu) goto L_08B0F54C;
    return;
L_08B0F54C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.gpr[31] = (0x08B0F564u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F564u) goto L_08B0F564;
    return;
L_08B0F564:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08B0F578u);
    ctx.fpr[22] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F578u) goto L_08B0F578;
    return;
L_08B0F578:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[20] + ctx.fpr[14];
    ctx.fpr[24] = std::sqrt(ctx.fpr[14]);
    ctx.gpr[31] = (0x08B0F598u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E014;
L_08B0F598:
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F5C0;
      }
      goto L_08B0F5A8;
    }
L_08B0F5A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F5E4;
      }
      goto L_08B0F5C0;
    }
L_08B0F5C0:
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B0F5D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 296u, 0x08B011F8u>(ctx, &aot_mem) && ctx.pc == 0x08B0F5D0u) goto L_08B0F5D0;
    return;
L_08B0F5D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F5E4;
      }
      goto L_08B0F5D8;
    }
L_08B0F5D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F5E4;
L_08B0F5E4:
    ctx.gpr[31] = (0x08B0F5ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E05C;
L_08B0F5EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0F5F4;
    }
L_08B0F5F4:
    ctx.gpr[31] = (0x08B0F5FCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F5FCu) goto L_08B0F5FC;
    return;
L_08B0F5FC:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08B0F614u);
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F614u) goto L_08B0F614;
    return;
L_08B0F614:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.gpr[31] = (0x08B0F62Cu);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F62Cu) goto L_08B0F62C;
    return;
L_08B0F62C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08B0F640u);
    ctx.fpr[22] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F640u) goto L_08B0F640;
    return;
L_08B0F640:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[31] = (0x08B0F660u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E024;
L_08B0F660:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F6D0;
      }
      goto L_08B0F670;
    }
L_08B0F670:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F6D0;
      }
      goto L_08B0F688;
    }
L_08B0F688:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x08B0F694u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F694u) goto L_08B0F694;
    return;
L_08B0F694:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0F6A4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F6A4u) goto L_08B0F6A4;
    return;
L_08B0F6A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F6C8;
      }
      goto L_08B0F6AC;
    }
L_08B0F6AC:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(700), 0u);
    goto L_08B0F6C8;
L_08B0F6C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F6D0;
    }
L_08B0F6D0:
    ctx.gpr[31] = (0x08B0F6D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F6D8u) goto L_08B0F6D8;
    return;
L_08B0F6D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F750;
      }
      goto L_08B0F6E0;
    }
L_08B0F6E0:
    ctx.gpr[31] = (0x08B0F6E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F6E8u) goto L_08B0F6E8;
    return;
L_08B0F6E8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F750;
      }
      goto L_08B0F71C;
    }
L_08B0F71C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16773u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[4] | 21845u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(664), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0F754;
      }
      goto L_08B0F750;
    }
L_08B0F750:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(664), static_cast<std::uint16_t>(0u));
    goto L_08B0F754;
L_08B0F754:
    ctx.gpr[31] = (0x08B0F75Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F75Cu) goto L_08B0F75C;
    return;
L_08B0F75C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
        goto L_08B0F7CC;
    }
    goto L_08B0F764;
L_08B0F764:
    ctx.gpr[31] = (0x08B0F76Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F76Cu) goto L_08B0F76C;
    return;
L_08B0F76C:
    ctx.gpr[31] = (0x08B0F774u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 287u, 0x08B01158u>(ctx, &aot_mem) && ctx.pc == 0x08B0F774u) goto L_08B0F774;
    return;
L_08B0F774:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
        goto L_08B0F7CC;
    }
    goto L_08B0F77C;
L_08B0F77C:
    ctx.gpr[31] = (0x08B0F784u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B0F784u) goto L_08B0F784;
    return;
L_08B0F784:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F7B8;
    }
L_08B0F7B8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(664)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 101 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F7C8;
    }
L_08B0F7C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    goto L_08B0F7CC;
L_08B0F7CC:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F7D8;
    }
L_08B0F7D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 246u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (16736u << 16u);
      if (branch_taken) {
          goto L_08B0F808;
      }
      goto L_08B0F7E8;
    }
L_08B0F7E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (16320u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] >> 22u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10001 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F804;
    }
L_08B0F804:
    ctx.gpr[4] = (16736u << 16u);
    goto L_08B0F808;
L_08B0F808:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F81C;
    }
L_08B0F81C:
    ctx.gpr[31] = (0x08B0F824u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E4CC;
L_08B0F824:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0F838u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0F838u) goto L_08B0F838;
    return;
L_08B0F838:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2320)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F858;
      }
      goto L_08B0F848;
    }
L_08B0F848:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F858;
L_08B0F858:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F870;
      }
      goto L_08B0F868;
    }
L_08B0F868:
    ctx.gpr[31] = (0x08B0F870u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0EB58;
L_08B0F870:
    ctx.gpr[31] = (0x08B0F878u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E05C;
L_08B0F878:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0F880;
    }
L_08B0F880:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(448)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(452)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(446)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F8E0;
      }
      goto L_08B0F8C8;
    }
L_08B0F8C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F8E8;
      }
      goto L_08B0F8E0;
    }
L_08B0F8E0:
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F8E8;
L_08B0F8E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0F8F0;
    }
L_08B0F8F0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(448)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(452)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(446)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F950;
      }
      goto L_08B0F938;
    }
L_08B0F938:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F958;
      }
      goto L_08B0F950;
    }
L_08B0F950:
    ctx.gpr[4] = (0u | 13u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F958;
L_08B0F958:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0F960;
    }
L_08B0F960:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(448)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(452)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F9AC;
      }
      goto L_08B0F99C;
    }
L_08B0F99C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F9CC;
      }
      goto L_08B0F9AC;
    }
L_08B0F9AC:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0F9CC;
      }
      goto L_08B0F9C4;
    }
L_08B0F9C4:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0F9CC;
L_08B0F9CC:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(446)));
        goto L_08B0FA20;
    }
    goto L_08B0F9E4;
L_08B0F9E4:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FAAC;
      }
      goto L_08B0FA04;
    }
L_08B0FA04:
    ctx.gpr[31] = (0x08B0FA0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E4CC;
L_08B0FA0C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FAAC;
      }
      goto L_08B0FA20;
    }
L_08B0FA20:
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FAAC;
      }
      goto L_08B0FA44;
    }
L_08B0FA44:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FAAC;
      }
      goto L_08B0FA5C;
    }
L_08B0FA5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FAAC;
      }
      goto L_08B0FA6C;
    }
L_08B0FA6C:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(448));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0FA90u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0FA90u) goto L_08B0FA90;
    return;
L_08B0FA90:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FAA4;
      }
      goto L_08B0FA98;
    }
L_08B0FA98:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FAAC;
      }
      goto L_08B0FAA4;
    }
L_08B0FAA4:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0FAAC;
L_08B0FAAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0FAB4;
    }
L_08B0FAB4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(448)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(452)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(446)));
        goto L_08B0FB34;
    }
    goto L_08B0FAF8;
L_08B0FAF8:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FBC0;
      }
      goto L_08B0FB18;
    }
L_08B0FB18:
    ctx.gpr[31] = (0x08B0FB20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E4CC;
L_08B0FB20:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FBC0;
      }
      goto L_08B0FB34;
    }
L_08B0FB34:
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FBC0;
      }
      goto L_08B0FB58;
    }
L_08B0FB58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FBC0;
      }
      goto L_08B0FB70;
    }
L_08B0FB70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FBC0;
      }
      goto L_08B0FB80;
    }
L_08B0FB80:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(448));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0FBA4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0FBA4u) goto L_08B0FBA4;
    return;
L_08B0FBA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FBB8;
      }
      goto L_08B0FBAC;
    }
L_08B0FBAC:
    ctx.gpr[4] = (0u | 13u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FBC0;
      }
      goto L_08B0FBB8;
    }
L_08B0FBB8:
    ctx.gpr[4] = (0u | 12u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0FBC0;
L_08B0FBC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0FBC8;
    }
L_08B0FBC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(320)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(324)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FD5C;
      }
      goto L_08B0FBFC;
    }
L_08B0FBFC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FCB0;
      }
      goto L_08B0FC0C;
    }
L_08B0FC0C:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2280u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3312));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B0FC38u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 194u, 0x08B21298u>(ctx, &aot_mem) && ctx.pc == 0x08B0FC38u) goto L_08B0FC38;
    return;
L_08B0FC38:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FC54;
      }
      goto L_08B0FC40;
    }
L_08B0FC40:
    ctx.gpr[31] = (0x08B0FC48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E4CC;
L_08B0FC48:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FCA8;
      }
      goto L_08B0FC54;
    }
L_08B0FC54:
    ctx.gpr[31] = (0x08B0FC5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08B0FC5Cu) goto L_08B0FC5C;
    return;
L_08B0FC5C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 17u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FCA8;
      }
      goto L_08B0FC8C;
    }
L_08B0FC8C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5484)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5484), ctx.gpr[4]);
    goto L_08B0FCA8;
L_08B0FCA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FD5C;
      }
      goto L_08B0FCB0;
    }
L_08B0FCB0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FD5C;
      }
      goto L_08B0FCC0;
    }
L_08B0FCC0:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15824));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B0FCECu);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 707u, 0x089CFF04u>(ctx, &aot_mem) && ctx.pc == 0x08B0FCECu) goto L_08B0FCEC;
    return;
L_08B0FCEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FD08;
      }
      goto L_08B0FCF4;
    }
L_08B0FCF4:
    ctx.gpr[31] = (0x08B0FCFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E4CC;
L_08B0FCFC:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FD5C;
      }
      goto L_08B0FD08;
    }
L_08B0FD08:
    ctx.gpr[31] = (0x08B0FD10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08B0FD10u) goto L_08B0FD10;
    return;
L_08B0FD10:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 17u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FD5C;
      }
      goto L_08B0FD40;
    }
L_08B0FD40:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5488)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5488), ctx.gpr[4]);
    goto L_08B0FD5C;
L_08B0FD5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0FD64;
    }
L_08B0FD64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FDFC;
      }
      goto L_08B0FD70;
    }
L_08B0FD70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[17] - ctx.fpr[16];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[31] = (0x08B0FDC8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E014;
L_08B0FDC8:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FDF0;
      }
      goto L_08B0FDD8;
    }
L_08B0FDD8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FE04;
      }
      goto L_08B0FDF0;
    }
L_08B0FDF0:
    ctx.gpr[4] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FE04;
      }
      goto L_08B0FDFC;
    }
L_08B0FDFC:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0FE04;
L_08B0FE04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0FE0C;
    }
L_08B0FE0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FF18;
      }
      goto L_08B0FE18;
    }
L_08B0FE18:
    ctx.gpr[31] = (0x08B0FE20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E05C;
L_08B0FE20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[17] - ctx.fpr[16];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[31] = (0x08B0FE78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E024;
L_08B0FE78:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FEB8;
      }
      goto L_08B0FE88;
    }
L_08B0FE88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FEB8;
      }
      goto L_08B0FEA0;
    }
L_08B0FEA0:
    ctx.gpr[4] = (0u | 15u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B0FEB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08B0FEB0u) goto L_08B0FEB0;
    return;
L_08B0FEB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FF20;
      }
      goto L_08B0FEB8;
    }
L_08B0FEB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08B0FEC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 626u, 0x08A66F98u>(ctx, &aot_mem) && ctx.pc == 0x08B0FEC4u) goto L_08B0FEC4;
    return;
L_08B0FEC4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FF20;
      }
      goto L_08B0FECC;
    }
L_08B0FECC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FF20;
      }
      goto L_08B0FF00;
    }
L_08B0FF00:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(800));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(512), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0FF20;
      }
      goto L_08B0FF18;
    }
L_08B0FF18:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0FF20;
L_08B0FF20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0FF28;
    }
L_08B0FF28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FFDC;
      }
      goto L_08B0FF34;
    }
L_08B0FF34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[17] - ctx.fpr[16];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[31] = (0x08B0FF8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0E014;
L_08B0FF8C:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0FFB4;
      }
      goto L_08B0FF9C;
    }
L_08B0FF9C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(538))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FFE4;
      }
      goto L_08B0FFB4;
    }
L_08B0FFB4:
    ctx.gpr[4] = (0u | 18u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B0FFC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 296u, 0x08B011F8u>(ctx, &aot_mem) && ctx.pc == 0x08B0FFC4u) goto L_08B0FFC4;
    return;
L_08B0FFC4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0FFE4;
      }
      goto L_08B0FFCC;
    }
L_08B0FFCC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B0FFE4;
      }
      goto L_08B0FFDC;
    }
L_08B0FFDC:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B0FFE4;
L_08B0FFE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0F1E4;
      }
      goto L_08B0FFEC;
    }
L_08B0FFEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 6u, 0x08B100A4u>(ctx, &aot_mem); return;
      }
      goto L_08B0FFF8;
    }
L_08B0FFF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.pc = 0x08B10000u; return;
}

void recomp_unit_0194(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0194_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_194(Runtime &runtime) {
    runtime.register_generated_unit(194u, 0x08B0C000u, 16384u, &recomp_unit_0194, &recomp_unit_0194_entry);
    runtime.register_function(0x08B0C004u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C024u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C07Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C08Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C0ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C104u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C130u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C140u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C144u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C164u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C180u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C188u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C204u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C25Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C26Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C28Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C314u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C35Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C370u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C378u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C384u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C40Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C41Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C428u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C43Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C464u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C484u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C48Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C494u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C500u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C508u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C518u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C544u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C54Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C554u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C570u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C590u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C600u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C60Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C614u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C620u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C628u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C634u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C63Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C644u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C654u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C65Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C664u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C674u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C67Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C688u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C690u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C698u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C740u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C748u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C78Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C79Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C810u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C83Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C86Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C878u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C880u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C888u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C900u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C910u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C928u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C934u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C93Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C94Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C954u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C960u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C974u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C97Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA30u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA74u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA9Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CABCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CAE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBA4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CCA4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CCECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD14u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD3Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CD84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CDACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CDC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CDD4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CDE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CDF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CE2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CE40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CE48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CE60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CE70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CE94u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CEA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CEB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CEC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CED8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CEE0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CEE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CEF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF74u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CF98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFDCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D018u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D040u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D04Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D054u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D060u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D068u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D074u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D07Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D088u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D090u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D098u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D120u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D12Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D134u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D140u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D150u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D15Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D16Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D178u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D188u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D190u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D198u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D200u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D20Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D214u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D220u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D22Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D23Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D254u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D25Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D264u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D270u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D278u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D284u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D28Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D294u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D29Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D300u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D30Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D314u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D31Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D324u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D358u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D364u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D36Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D374u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D37Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D388u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D394u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D408u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D420u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D438u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D43Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D454u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D478u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D484u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D48Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D498u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D51Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D528u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D530u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D53Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D544u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D554u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D55Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D564u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D570u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D580u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D584u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D59Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D600u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D608u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D614u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D624u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D628u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D640u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D65Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D668u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D678u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D68Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D698u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D70Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D730u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D73Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D744u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D750u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D758u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D764u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D76Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D774u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D780u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D78Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D790u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D804u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D80Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D814u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D820u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D830u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D834u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D84Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D878u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D884u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D900u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D908u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D910u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D91Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D928u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D930u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D938u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D944u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D95Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D984u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D998u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB14u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB7Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBDCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBE0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBF4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC14u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC30u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC3Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DCB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DCCCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DCD8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DCE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DCFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD44u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD94u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDDCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE08u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE1Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE24u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE44u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE7Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEA4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DECCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DED4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DED8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF54u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFBCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFD4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E000u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E014u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E024u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E034u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E040u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E054u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E05Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E070u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E080u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E090u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E098u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E100u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E108u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E118u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E124u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E148u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E158u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E180u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E190u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E224u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E22Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E238u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E240u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E244u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E280u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E29Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E2F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E314u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E32Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E334u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E33Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E344u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E34Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E354u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E35Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E364u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E36Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E374u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E37Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E384u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E38Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E394u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E410u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E434u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E444u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E448u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E458u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E46Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E480u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E48Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E49Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E508u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E518u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E520u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E528u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E530u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E538u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E540u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E548u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E550u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E55Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E564u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E578u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E580u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E58Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E594u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E610u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E624u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E648u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E678u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E680u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E688u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E694u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E704u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E70Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E718u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E720u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E734u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E744u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E750u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E758u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E76Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E798u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E818u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E834u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E874u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E88Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E894u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E900u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E908u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E910u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E918u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E92Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E934u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E93Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E940u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E94Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E988u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E990u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E998u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA14u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB44u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC7Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECD0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED24u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED30u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED54u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ED9Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EDA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EDB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EDB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EDC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EDC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EDFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EE08u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EE4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EE60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EE6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EE84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EEBCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EED4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EEE0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EEECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EEF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF1Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF24u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EF8Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFBCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFF4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F004u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F014u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F024u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F034u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F03Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F048u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F060u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F078u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F080u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F10Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F124u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F12Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F144u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F15Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F170u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F190u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F20Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F224u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F238u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F258u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F268u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F280u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F28Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F29Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F304u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F314u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F31Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F350u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F368u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F37Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F384u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F38Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F394u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F3C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F3FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F400u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F408u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F410u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F418u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F420u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F428u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F430u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F464u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F474u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F478u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F484u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F494u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F504u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F514u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F51Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F524u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F52Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F534u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F54Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F564u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F578u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F598u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F614u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F62Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F640u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F660u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F670u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F688u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F694u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F71Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F750u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F754u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F75Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F764u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F76Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F774u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F77Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F784u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F804u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F808u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F81Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F824u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F838u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F848u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F858u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F868u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F870u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F878u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F880u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F8C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F8E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F8E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F8F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F938u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F950u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F958u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F960u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F99Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F9ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F9C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F9CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F9E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA44u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FA98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FAA4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FAACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FAB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FAF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FB18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FB20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FB34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FB58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FB70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FB80u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FBA4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FBACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FBB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FBC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FBC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FBFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC54u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FC8Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FCA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FCB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FCC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FCECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FCF4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FCFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FD08u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FD10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FD40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FD5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FD64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FD70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FDC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FDD8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FDF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FDFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FE04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FE0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FE18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FE20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FE78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FE88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FEA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FEB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FEB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FEC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FECCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF8Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF9Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFCCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFDCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFF8u, &recomp_unit_0194, "recomp_unit_0194");
}
} // namespace psprecomp
