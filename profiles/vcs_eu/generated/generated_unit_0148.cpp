#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0148[4096] = {
    1, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 6, 0, 7, 0,
    0, 0, 8, 0, 0, 0, 9, 0, 0, 10, 0, 0, 0, 11, 0, 0, 12, 0, 13, 0, 14, 0, 0, 0, 15, 0, 0, 0, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 19, 0, 0, 0, 20, 21, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 23, 0, 0, 0, 24, 25, 26, 0, 0, 0, 27,
    28, 0, 0, 0, 29, 0, 30, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 32, 0, 0, 0, 33, 0, 34, 0, 0, 0, 35, 0,
    36, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 38, 0, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 40, 0, 0, 41, 0, 0, 0, 0, 42,
    43, 44, 0, 45, 0, 46, 0, 0, 47, 0, 48, 0, 49, 0, 50, 0, 0, 0, 0, 51, 0, 52, 0, 53, 0, 54, 0, 55, 0, 56, 0, 57,
    0, 58, 0, 0, 59, 0, 60, 0, 61, 0, 0, 0, 0, 0, 62, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    66, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 70,
    0, 0, 71, 0, 0, 0, 0, 72, 0, 73, 0, 74, 0, 75, 0, 76, 0, 0, 0, 77, 0, 0, 0, 0, 78, 0, 0, 0, 79, 0, 0, 80,
    0, 0, 0, 81, 0, 0, 82, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 85, 0, 0, 0, 0, 0, 0,
    86, 0, 0, 0, 87, 0, 0, 88, 0, 0, 0, 89, 0, 0, 90, 0, 91, 0, 0, 0, 0, 0, 0, 0, 92, 0, 93, 0, 0, 0, 0, 94,
    0, 0, 0, 95, 0, 0, 96, 0, 0, 0, 97, 0, 0, 98, 0, 99, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 103, 0, 104, 0, 105, 0, 0, 0, 0, 106, 0, 0, 0, 107, 0, 0, 0, 108, 109,
    110, 0, 111, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 0, 113, 0, 0, 114, 0, 115, 0, 0, 0, 116, 0, 0, 0, 117, 0, 0, 118, 0,
    0, 0, 119, 0, 0, 120, 0, 121, 0, 0, 0, 0, 122, 0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 125,
    0, 0, 0, 126, 0, 0, 127, 0, 128, 0, 129, 0, 130, 0, 0, 0, 131, 0, 0, 0, 132, 0, 0, 133, 0, 0, 0, 134, 0, 0, 135, 0,
    136, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0, 139, 0, 140, 141, 0, 0, 0, 0, 0, 0, 0, 142, 0, 143, 144, 0,
    145, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 148, 0, 149, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 151, 0, 0, 0, 0, 0, 0, 152, 0, 0, 0, 0, 0, 153,
    0, 0, 154, 0, 0, 0, 155, 0, 0, 0, 0, 156, 157, 0, 0, 158, 159, 0, 160, 0, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    162, 0, 0, 163, 0, 0, 164, 0, 0, 165, 0, 0, 166, 0, 167, 168, 169, 0, 0, 170, 0, 171, 0, 0, 172, 0, 0, 0, 173, 0, 174, 0,
    0, 0, 175, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0, 177, 0, 0, 0, 0, 178, 0, 0, 0, 179, 0, 0, 180, 0, 0, 181, 0, 182, 0,
    183, 0, 0, 184, 0, 185, 0, 186, 0, 0, 187, 0, 0, 188, 0, 0, 189, 0, 190, 191, 192, 0, 0, 193, 0, 194, 0, 0, 195, 0, 0, 0,
    196, 0, 197, 0, 0, 198, 0, 0, 0, 0, 0, 199, 0, 0, 0, 200, 0, 201, 0, 202, 0, 0, 203, 0, 204, 0, 205, 0, 0, 0, 206, 0,
    0, 0, 207, 0, 208, 0, 209, 0, 0, 0, 210, 0, 0, 0, 211, 0, 0, 212, 213, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 216, 0, 0,
    0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 219, 0, 0, 0, 220, 0, 0, 0, 221, 222, 223, 0, 224,
    0, 0, 0, 0, 225, 0, 226, 0, 0, 227, 0, 228, 0, 0, 229, 0, 0, 230, 0, 0, 231, 0, 232, 233, 0, 234, 0, 235, 0, 236, 0, 0,
    237, 0, 0, 0, 238, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0,
    0, 0, 242, 0, 0, 243, 0, 244, 0, 0, 0, 0, 245, 0, 0, 0, 246, 0, 0, 0, 247, 248, 249, 0, 250, 0, 0, 0, 0, 251, 0, 252,
    0, 0, 0, 253, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 256, 0, 0, 0, 257, 0, 0,
    0, 258, 259, 260, 0, 261, 0, 0, 0, 262, 0, 263, 0, 0, 0, 264, 0, 265, 0, 0, 0, 266, 0, 267, 0, 0, 268, 0, 269, 0, 0, 0,
    270, 0, 271, 0, 0, 0, 272, 0, 273, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 275, 0, 0, 276, 0, 0, 0, 0, 277, 0, 0, 0, 278,
    0, 0, 0, 279, 280, 281, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 284, 0, 285, 0, 0, 0, 0, 0, 0,
    0, 286, 0, 287, 0, 0, 0, 0, 288, 0, 289, 0, 0, 0, 0, 0, 0, 0, 0, 290, 0, 291, 0, 292, 0, 0, 0, 0, 293, 0, 0, 0,
    0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0,
    0, 297, 0, 298, 0, 299, 0, 300, 0, 0, 301, 0, 302, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 304, 0, 305, 0, 0, 306, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 308, 0, 0, 0, 309, 310, 311, 0, 312, 0, 313, 0, 0, 0, 0, 314, 0,
    315, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 319, 0,
    0, 0, 320, 321, 322, 0, 0, 0, 323, 324, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 327, 0, 0, 328, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 329, 0, 0, 0, 330, 0, 0, 0, 331, 332, 333, 0, 0,
    0, 334, 0, 0, 335, 0, 0, 0, 0, 336, 337, 0, 0, 338, 0, 0, 0, 0, 339, 340, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 344, 345, 0, 0, 0, 0, 0, 0, 0, 346, 0, 347, 0, 0, 0, 348, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 350, 0, 0, 0, 0, 0, 0, 0, 0, 351, 0, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0,
    353, 0, 0, 354, 0, 0, 355, 0, 356, 0, 0, 357, 0, 0, 358, 0, 359, 0, 360, 0, 0, 0, 361, 0, 0, 0, 362, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 363, 0, 0, 0, 0, 364, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 371, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 372, 0, 373, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 374, 0, 375, 0, 376, 0, 0, 0, 0, 0, 377, 0, 378, 0, 0, 0, 0, 379, 0, 0, 0, 380, 0, 0, 381, 0, 382, 0, 383, 0,
    0, 0, 0, 384, 0, 0, 0, 385, 0, 0, 386, 0, 0, 0, 0, 387, 0, 0, 0, 388, 0, 389, 0, 0, 0, 0, 390, 0, 0, 0, 391, 0,
    0, 392, 0, 0, 0, 393, 0, 394, 0, 0, 0, 0, 0, 0, 395, 0, 0, 0, 396, 0, 0, 397, 0, 0, 0, 0, 0, 0, 398, 0, 399, 0,
    0, 0, 0, 0, 0, 400, 0, 0, 0, 401, 0, 0, 402, 0, 0, 403, 0, 404, 0, 405, 0, 406, 0, 407, 0, 408, 0, 0, 0, 0, 0, 409,
    0, 0, 0, 0, 0, 410, 0, 0, 0, 0, 0, 0, 0, 411, 0, 0, 0, 412, 0, 0, 0, 413, 0, 0, 414, 0, 0, 0, 415, 0, 0, 416,
    0, 417, 0, 0, 0, 418, 0, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0,
    424, 0, 0, 0, 0, 0, 0, 0, 425, 0, 426, 0, 427, 0, 0, 0, 0, 428, 0, 0, 0, 0, 0, 429, 0, 0, 430, 0, 0, 431, 0, 0,
    0, 0, 432, 0, 0, 0, 0, 0, 433, 0, 0, 0, 0, 434, 0, 0, 0, 435, 0, 0, 436, 0, 437, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    438, 0, 0, 0, 0, 0, 0, 439, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 441, 0, 0, 0, 442, 0, 443, 0, 0, 0, 444, 0,
    0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 447, 0, 448, 0, 0,
    0, 0, 449, 0, 0, 0, 450, 0, 0, 451, 0, 0, 452, 0, 0, 453, 0, 0, 0, 0, 454, 0, 455, 0, 456, 0, 0, 0, 0, 457, 0, 0,
    0, 458, 0, 0, 459, 0, 0, 460, 0, 0, 461, 0, 0, 0, 462, 0, 0, 463, 0, 0, 464, 0, 465, 0, 0, 0, 466, 0, 0, 0, 0, 467,
    0, 0, 0, 468, 0, 0, 469, 0, 0, 0, 470, 0, 0, 471, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0,
    0, 474, 0, 0, 0, 475, 0, 0, 476, 0, 0, 0, 477, 0, 0, 478, 0, 479, 0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 0, 0, 482, 0,
    0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 484, 0, 0, 0, 485, 0, 0, 486, 0, 0, 0, 487, 0, 0, 488, 0, 489, 0, 0, 0, 490,
    0, 0, 0, 0, 0, 491, 0, 492, 0, 0, 0, 0, 493, 0, 0, 0, 494, 0, 0, 495, 0, 0, 0, 496, 0, 0, 497, 0, 498, 0, 0, 0,
    499, 0, 500, 0, 0, 0, 501, 0, 502, 0, 503, 0, 0, 504, 0, 505, 0, 0, 0, 0, 0, 506, 0, 0, 0, 0, 507, 0, 0, 0, 508, 0,
    0, 509, 0, 0, 0, 510, 0, 0, 511, 0, 512, 0, 513, 0, 514, 0, 515, 0, 0, 0, 0, 516, 0, 0, 0, 517, 0, 0, 518, 0, 0, 0,
    519, 0, 0, 520, 0, 521, 0, 522, 0, 523, 0, 0, 0, 0, 524, 0, 0, 0, 525, 0, 0, 526, 0, 0, 0, 527, 0, 0, 528, 0, 529, 0,
    0, 0, 0, 530, 0, 0, 0, 0, 0, 531, 0, 532, 0, 0, 0, 0, 0, 0, 533, 0, 534, 0, 535, 0, 0, 0, 536, 0, 0, 0, 0, 537,
    0, 0, 0, 538, 0, 0, 539, 0, 0, 0, 540, 0, 0, 541, 0, 0, 0, 542, 0, 0, 0, 0, 0, 543, 0, 544, 0, 545, 0, 0, 0, 0,
    546, 0, 0, 0, 547, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 548, 0, 0, 0, 549, 0, 0, 550, 0, 551, 0, 0, 0, 552, 0,
    0, 0, 553, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 555, 0, 0, 556, 0, 0, 0, 557, 0, 0, 558, 0, 0, 0, 559, 0, 0, 560, 0,
    561, 562, 0, 0, 0, 0, 0, 0, 0, 563, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 0, 0, 566, 0, 0, 0, 567, 0, 568, 0,
    569, 0, 0, 0, 0, 570, 0, 0, 0, 571, 0, 0, 572, 0, 0, 0, 573, 0, 0, 574, 0, 575, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 576, 0, 577, 0, 0, 0, 0, 0, 0, 578, 0, 0, 0, 579, 0, 0, 580, 0, 0, 0, 581, 0, 0, 582, 0, 583, 0, 0,
    0, 0, 0, 0, 0, 584, 0, 585, 0, 0, 0, 0, 586, 0, 0, 0, 587, 0, 0, 588, 0, 0, 0, 589, 0, 0, 590, 0, 591, 0, 0, 0,
    0, 0, 0, 0, 0, 592, 0, 0, 0, 0, 0, 593, 0, 0, 0, 0, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 595, 0, 0, 596, 0, 0,
    597, 0, 0, 598, 0, 0, 599, 0, 600, 0, 0, 0, 0, 0, 601, 0, 0, 0, 0, 0, 0, 602, 0, 0, 0, 0, 0, 603, 0, 0, 0, 0,
    604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 605, 0, 0, 0, 606, 0, 0, 607, 0, 608, 0, 0, 0, 609, 0, 610, 0, 0, 0, 0,
    611, 0, 612, 0, 613, 0, 614, 0, 0, 615, 0, 616, 0, 617, 0, 618, 0, 619, 0, 0, 0, 0, 620, 0, 0, 621, 0, 622, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 625, 0,
    0, 0, 626, 627, 628, 0, 0, 0, 629, 0, 630, 0, 631, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 635, 0, 0, 636, 0, 0, 0, 0, 637, 0, 0, 638, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 640, 0, 641, 0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 0, 0, 0, 644, 0, 645, 0, 0, 0, 0, 0, 646, 0, 0, 647, 0, 0, 0, 0, 0, 648, 0,
    0, 649, 0, 0, 0, 0, 0, 650, 0, 0, 651, 0, 0, 0, 0, 652, 0, 653, 0, 0, 0, 654, 0, 0, 0, 0, 655, 0, 0, 656, 0, 0,
    657, 0, 658, 0, 0, 659, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 661, 0, 662, 0, 0, 0, 0, 663, 0, 664, 0, 665, 0, 0,
    0, 0, 666, 0, 0, 0, 667, 0, 0, 0, 668, 669, 670, 0, 671, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 673, 0, 674, 0, 0, 0,
    675, 0, 0, 0, 676, 0, 0, 0, 677, 0, 0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 679, 0, 0, 0, 680, 0, 0, 0, 681, 0, 0, 682, 0, 0, 683, 0, 0, 0, 0, 0, 0, 684, 0, 0, 685, 0, 0, 686, 0, 687,
    0, 0, 0, 688, 0, 0, 0, 689, 0, 0, 0, 690, 0, 0, 0, 691, 0, 0, 0, 692, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0, 695, 696, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 698, 0, 0,
    0, 0, 0, 0, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 701, 0, 0, 0, 0, 702, 703, 0, 704, 0,
    0, 705, 0, 0, 0, 0, 706, 707, 0, 708, 0, 0, 709, 0, 0, 0, 0, 710, 711, 0, 712, 0, 0, 713, 0, 0, 0, 0, 714, 0, 0, 715,
    0, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 0, 0, 0, 0, 718, 0, 719, 0, 720, 0, 0, 0, 721, 0, 722, 0, 723, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 0, 725, 0, 0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 729, 0, 0, 730,
    731, 0, 732, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 735,
    0, 736, 0, 0, 0, 737, 0, 738, 0, 0, 0, 739, 0, 740, 0, 741, 0, 742, 0, 0, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 744, 0, 0, 745, 0, 0, 0, 0, 746, 747, 0, 748, 0, 0, 749, 0, 0, 0, 0, 750, 751, 0, 752, 0, 0, 753, 0, 0,
    0, 0, 754, 0, 0, 755, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 758, 0, 759, 0, 760, 0, 0, 761,
    0, 0, 762, 0, 0, 0, 0, 763, 0, 764, 0, 0, 765, 0, 0, 766, 0, 767, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 768, 0, 769, 0, 770, 0, 771, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 773, 0, 0, 0, 774, 0, 775, 0, 0, 0, 776, 0, 777,
    0, 0, 0, 778, 0, 779, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781,
    0, 782, 0, 783, 0, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 0, 786, 0, 0, 787, 0, 0, 0, 0, 788, 0,
    0, 0, 789, 0, 0, 790, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0, 0, 0, 0, 0, 792, 0, 0, 0,
    0, 0, 793, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 795, 0, 0, 0, 0, 796, 0, 797, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 798,
    0, 0, 799, 0, 0, 800, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 803, 0, 0, 804, 0, 0, 0, 0, 0,
    805, 0, 806, 0, 0, 807, 0, 0, 808, 809, 0, 0, 810, 0, 0, 811, 0, 0, 812, 813, 0, 0, 0, 814, 0, 0, 815, 0, 0, 816, 817, 0,
    818, 0, 0, 819, 0, 0, 820, 0, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0,
    0, 823, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 0, 0, 825, 0, 0, 826, 0, 0, 0, 827, 0, 0, 0,
    0, 828, 0, 829, 0, 0, 0, 0, 830, 0, 0, 0, 0, 0, 0, 0, 831, 0, 0, 832, 0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0, 834,
    0, 835, 0, 0, 0, 836, 0, 0, 0, 837, 838, 0, 839, 0, 840, 0, 0, 0, 0, 0, 841, 842, 843, 0, 0, 0, 0, 0, 844, 0, 845, 846,
    0, 0, 0, 0, 847, 0, 0, 0, 848, 0, 0, 0, 0, 849, 0, 0, 0, 850, 0, 0, 0, 0, 0, 0, 851, 0, 0, 0, 0, 852, 0, 0,
    0, 853, 0, 0, 0, 854, 0, 0, 0, 855, 0, 0, 0, 0, 856, 0, 857, 0, 858, 0, 0, 859, 0, 0, 860, 0, 861, 0, 862, 0, 0, 863,
    0, 0, 864, 0, 0, 0, 0, 0, 0, 0, 865, 0, 0, 0, 866, 0, 0, 867, 0, 0, 0, 0, 868, 0, 0, 0, 869, 0, 0, 870, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 872, 0, 0, 0, 873, 0, 0, 0, 0, 874, 0, 875,
    0, 0, 0, 0, 0, 0, 876, 0, 0, 877, 0, 0, 878, 0, 0, 0, 0, 879, 0, 0, 0, 0, 0, 0, 880, 0, 881, 0, 0, 882, 0, 0,
    883, 884, 0, 0, 0, 0, 0, 885, 0, 0, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 0, 888, 0, 0, 889, 0, 0, 0,
    890, 0, 0, 0, 0, 891, 0, 892, 0, 0, 0, 0, 893, 0, 0, 0, 0, 894, 0, 895, 0, 896, 0, 897, 0, 0, 898, 0, 899, 0, 900, 0,
    0, 901, 0, 0, 902, 0, 0, 0, 0, 0, 0, 903, 0, 0, 0, 904, 0, 0, 0, 0, 0, 0, 905, 0, 0, 0, 906, 0, 0, 0, 0, 0,
    0, 907, 0, 0, 0, 908, 0, 909, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 910, 0, 0, 0, 911, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 912, 0, 0, 0, 913, 0, 914, 0, 915, 0, 916, 0, 917, 0,
    918, 0, 919, 0, 0, 0, 0, 0, 0, 920, 0, 0, 0, 921, 0, 0, 0, 0, 922, 0, 923, 0, 0, 0, 0, 0, 0, 0, 924, 0, 0, 925,
};
void recomp_unit_0148_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A54000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0148[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A54000;
    case 2u: goto L_08A5400C;
    case 3u: goto L_08A54020;
    case 4u: goto L_08A54040;
    case 5u: goto L_08A54058;
    case 6u: goto L_08A54070;
    case 7u: goto L_08A54078;
    case 8u: goto L_08A54088;
    case 9u: goto L_08A54098;
    case 10u: goto L_08A540A4;
    case 11u: goto L_08A540B4;
    case 12u: goto L_08A540C0;
    case 13u: goto L_08A540C8;
    case 14u: goto L_08A540D0;
    case 15u: goto L_08A540E0;
    case 16u: goto L_08A540F0;
    case 17u: goto L_08A54114;
    case 18u: goto L_08A54140;
    case 19u: goto L_08A54158;
    case 20u: goto L_08A54168;
    case 21u: goto L_08A5416C;
    case 22u: goto L_08A541C0;
    case 23u: goto L_08A541D4;
    case 24u: goto L_08A541E4;
    case 25u: goto L_08A541E8;
    case 26u: goto L_08A541EC;
    case 27u: goto L_08A541FC;
    case 28u: goto L_08A54200;
    case 29u: goto L_08A54210;
    case 30u: goto L_08A54218;
    case 31u: goto L_08A54238;
    case 32u: goto L_08A54250;
    case 33u: goto L_08A54260;
    case 34u: goto L_08A54268;
    case 35u: goto L_08A54278;
    case 36u: goto L_08A54280;
    case 37u: goto L_08A542A4;
    case 38u: goto L_08A542AC;
    case 39u: goto L_08A542C0;
    case 40u: goto L_08A542DC;
    case 41u: goto L_08A542E8;
    case 42u: goto L_08A542FC;
    case 43u: goto L_08A54300;
    case 44u: goto L_08A54304;
    case 45u: goto L_08A5430C;
    case 46u: goto L_08A54314;
    case 47u: goto L_08A54320;
    case 48u: goto L_08A54328;
    case 49u: goto L_08A54330;
    case 50u: goto L_08A54338;
    case 51u: goto L_08A5434C;
    case 52u: goto L_08A54354;
    case 53u: goto L_08A5435C;
    case 54u: goto L_08A54364;
    case 55u: goto L_08A5436C;
    case 56u: goto L_08A54374;
    case 57u: goto L_08A5437C;
    case 58u: goto L_08A54384;
    case 59u: goto L_08A54390;
    case 60u: goto L_08A54398;
    case 61u: goto L_08A543A0;
    case 62u: goto L_08A543B8;
    case 63u: goto L_08A543C8;
    case 64u: goto L_08A54424;
    case 65u: goto L_08A54428;
    case 66u: goto L_08A54480;
    case 67u: goto L_08A5448C;
    case 68u: goto L_08A544C8;
    case 69u: goto L_08A544F0;
    case 70u: goto L_08A544FC;
    case 71u: goto L_08A54508;
    case 72u: goto L_08A5451C;
    case 73u: goto L_08A54524;
    case 74u: goto L_08A5452C;
    case 75u: goto L_08A54534;
    case 76u: goto L_08A5453C;
    case 77u: goto L_08A5454C;
    case 78u: goto L_08A54560;
    case 79u: goto L_08A54570;
    case 80u: goto L_08A5457C;
    case 81u: goto L_08A5458C;
    case 82u: goto L_08A54598;
    case 83u: goto L_08A545A0;
    case 84u: goto L_08A545DC;
    case 85u: goto L_08A545E4;
    case 86u: goto L_08A54600;
    case 87u: goto L_08A54610;
    case 88u: goto L_08A5461C;
    case 89u: goto L_08A5462C;
    case 90u: goto L_08A54638;
    case 91u: goto L_08A54640;
    case 92u: goto L_08A54660;
    case 93u: goto L_08A54668;
    case 94u: goto L_08A5467C;
    case 95u: goto L_08A5468C;
    case 96u: goto L_08A54698;
    case 97u: goto L_08A546A8;
    case 98u: goto L_08A546B4;
    case 99u: goto L_08A546BC;
    case 100u: goto L_08A546D4;
    case 101u: goto L_08A546EC;
    case 102u: goto L_08A54714;
    case 103u: goto L_08A54734;
    case 104u: goto L_08A5473C;
    case 105u: goto L_08A54744;
    case 106u: goto L_08A54758;
    case 107u: goto L_08A54768;
    case 108u: goto L_08A54778;
    case 109u: goto L_08A5477C;
    case 110u: goto L_08A54780;
    case 111u: goto L_08A54788;
    case 112u: goto L_08A547A8;
    case 113u: goto L_08A547B8;
    case 114u: goto L_08A547C4;
    case 115u: goto L_08A547CC;
    case 116u: goto L_08A547DC;
    case 117u: goto L_08A547EC;
    case 118u: goto L_08A547F8;
    case 119u: goto L_08A54808;
    case 120u: goto L_08A54814;
    case 121u: goto L_08A5481C;
    case 122u: goto L_08A54830;
    case 123u: goto L_08A54848;
    case 124u: goto L_08A5486C;
    case 125u: goto L_08A5487C;
    case 126u: goto L_08A5488C;
    case 127u: goto L_08A54898;
    case 128u: goto L_08A548A0;
    case 129u: goto L_08A548A8;
    case 130u: goto L_08A548B0;
    case 131u: goto L_08A548C0;
    case 132u: goto L_08A548D0;
    case 133u: goto L_08A548DC;
    case 134u: goto L_08A548EC;
    case 135u: goto L_08A548F8;
    case 136u: goto L_08A54900;
    case 137u: goto L_08A54918;
    case 138u: goto L_08A5492C;
    case 139u: goto L_08A54940;
    case 140u: goto L_08A54948;
    case 141u: goto L_08A5494C;
    case 142u: goto L_08A5496C;
    case 143u: goto L_08A54974;
    case 144u: goto L_08A54978;
    case 145u: goto L_08A54980;
    case 146u: goto L_08A549A4;
    case 147u: goto L_08A549C8;
    case 148u: goto L_08A549E0;
    case 149u: goto L_08A549E8;
    case 150u: goto L_08A54A40;
    case 151u: goto L_08A54A48;
    case 152u: goto L_08A54A64;
    case 153u: goto L_08A54A7C;
    case 154u: goto L_08A54A88;
    case 155u: goto L_08A54A98;
    case 156u: goto L_08A54AAC;
    case 157u: goto L_08A54AB0;
    case 158u: goto L_08A54ABC;
    case 159u: goto L_08A54AC0;
    case 160u: goto L_08A54AC8;
    case 161u: goto L_08A54AD4;
    case 162u: goto L_08A54B00;
    case 163u: goto L_08A54B0C;
    case 164u: goto L_08A54B18;
    case 165u: goto L_08A54B24;
    case 166u: goto L_08A54B30;
    case 167u: goto L_08A54B38;
    case 168u: goto L_08A54B3C;
    case 169u: goto L_08A54B40;
    case 170u: goto L_08A54B4C;
    case 171u: goto L_08A54B54;
    case 172u: goto L_08A54B60;
    case 173u: goto L_08A54B70;
    case 174u: goto L_08A54B78;
    case 175u: goto L_08A54B88;
    case 176u: goto L_08A54BA0;
    case 177u: goto L_08A54BB4;
    case 178u: goto L_08A54BC8;
    case 179u: goto L_08A54BD8;
    case 180u: goto L_08A54BE4;
    case 181u: goto L_08A54BF0;
    case 182u: goto L_08A54BF8;
    case 183u: goto L_08A54C00;
    case 184u: goto L_08A54C0C;
    case 185u: goto L_08A54C14;
    case 186u: goto L_08A54C1C;
    case 187u: goto L_08A54C28;
    case 188u: goto L_08A54C34;
    case 189u: goto L_08A54C40;
    case 190u: goto L_08A54C48;
    case 191u: goto L_08A54C4C;
    case 192u: goto L_08A54C50;
    case 193u: goto L_08A54C5C;
    case 194u: goto L_08A54C64;
    case 195u: goto L_08A54C70;
    case 196u: goto L_08A54C80;
    case 197u: goto L_08A54C88;
    case 198u: goto L_08A54C94;
    case 199u: goto L_08A54CAC;
    case 200u: goto L_08A54CBC;
    case 201u: goto L_08A54CC4;
    case 202u: goto L_08A54CCC;
    case 203u: goto L_08A54CD8;
    case 204u: goto L_08A54CE0;
    case 205u: goto L_08A54CE8;
    case 206u: goto L_08A54CF8;
    case 207u: goto L_08A54D08;
    case 208u: goto L_08A54D10;
    case 209u: goto L_08A54D18;
    case 210u: goto L_08A54D28;
    case 211u: goto L_08A54D38;
    case 212u: goto L_08A54D44;
    case 213u: goto L_08A54D48;
    case 214u: goto L_08A54D58;
    case 215u: goto L_08A54D68;
    case 216u: goto L_08A54D74;
    case 217u: goto L_08A54D94;
    case 218u: goto L_08A54DBC;
    case 219u: goto L_08A54DCC;
    case 220u: goto L_08A54DDC;
    case 221u: goto L_08A54DEC;
    case 222u: goto L_08A54DF0;
    case 223u: goto L_08A54DF4;
    case 224u: goto L_08A54DFC;
    case 225u: goto L_08A54E10;
    case 226u: goto L_08A54E18;
    case 227u: goto L_08A54E24;
    case 228u: goto L_08A54E2C;
    case 229u: goto L_08A54E38;
    case 230u: goto L_08A54E44;
    case 231u: goto L_08A54E50;
    case 232u: goto L_08A54E58;
    case 233u: goto L_08A54E5C;
    case 234u: goto L_08A54E64;
    case 235u: goto L_08A54E6C;
    case 236u: goto L_08A54E74;
    case 237u: goto L_08A54E80;
    case 238u: goto L_08A54E90;
    case 239u: goto L_08A54EA8;
    case 240u: goto L_08A54ED4;
    case 241u: goto L_08A54EE8;
    case 242u: goto L_08A54F08;
    case 243u: goto L_08A54F14;
    case 244u: goto L_08A54F1C;
    case 245u: goto L_08A54F30;
    case 246u: goto L_08A54F40;
    case 247u: goto L_08A54F50;
    case 248u: goto L_08A54F54;
    case 249u: goto L_08A54F58;
    case 250u: goto L_08A54F60;
    case 251u: goto L_08A54F74;
    case 252u: goto L_08A54F7C;
    case 253u: goto L_08A54F8C;
    case 254u: goto L_08A54F94;
    case 255u: goto L_08A54FD0;
    case 256u: goto L_08A54FE4;
    case 257u: goto L_08A54FF4;
    case 258u: goto L_08A55004;
    case 259u: goto L_08A55008;
    case 260u: goto L_08A5500C;
    case 261u: goto L_08A55014;
    case 262u: goto L_08A55024;
    case 263u: goto L_08A5502C;
    case 264u: goto L_08A5503C;
    case 265u: goto L_08A55044;
    case 266u: goto L_08A55054;
    case 267u: goto L_08A5505C;
    case 268u: goto L_08A55068;
    case 269u: goto L_08A55070;
    case 270u: goto L_08A55080;
    case 271u: goto L_08A55088;
    case 272u: goto L_08A55098;
    case 273u: goto L_08A550A0;
    case 274u: goto L_08A550B0;
    case 275u: goto L_08A550CC;
    case 276u: goto L_08A550D8;
    case 277u: goto L_08A550EC;
    case 278u: goto L_08A550FC;
    case 279u: goto L_08A5510C;
    case 280u: goto L_08A55110;
    case 281u: goto L_08A55114;
    case 282u: goto L_08A5511C;
    case 283u: goto L_08A5514C;
    case 284u: goto L_08A5515C;
    case 285u: goto L_08A55164;
    case 286u: goto L_08A55184;
    case 287u: goto L_08A5518C;
    case 288u: goto L_08A551A0;
    case 289u: goto L_08A551A8;
    case 290u: goto L_08A551CC;
    case 291u: goto L_08A551D4;
    case 292u: goto L_08A551DC;
    case 293u: goto L_08A551F0;
    case 294u: goto L_08A55214;
    case 295u: goto L_08A55250;
    case 296u: goto L_08A55268;
    case 297u: goto L_08A55284;
    case 298u: goto L_08A5528C;
    case 299u: goto L_08A55294;
    case 300u: goto L_08A5529C;
    case 301u: goto L_08A552A8;
    case 302u: goto L_08A552B0;
    case 303u: goto L_08A552C8;
    case 304u: goto L_08A552DC;
    case 305u: goto L_08A552E4;
    case 306u: goto L_08A552F0;
    case 307u: goto L_08A5532C;
    case 308u: goto L_08A5533C;
    case 309u: goto L_08A5534C;
    case 310u: goto L_08A55350;
    case 311u: goto L_08A55354;
    case 312u: goto L_08A5535C;
    case 313u: goto L_08A55364;
    case 314u: goto L_08A55378;
    case 315u: goto L_08A55380;
    case 316u: goto L_08A553A8;
    case 317u: goto L_08A553B4;
    case 318u: goto L_08A553E8;
    case 319u: goto L_08A553F8;
    case 320u: goto L_08A55408;
    case 321u: goto L_08A5540C;
    case 322u: goto L_08A55410;
    case 323u: goto L_08A55420;
    case 324u: goto L_08A55424;
    case 325u: goto L_08A55434;
    case 326u: goto L_08A55454;
    case 327u: goto L_08A5548C;
    case 328u: goto L_08A55498;
    case 329u: goto L_08A554CC;
    case 330u: goto L_08A554DC;
    case 331u: goto L_08A554EC;
    case 332u: goto L_08A554F0;
    case 333u: goto L_08A554F4;
    case 334u: goto L_08A55504;
    case 335u: goto L_08A55510;
    case 336u: goto L_08A55524;
    case 337u: goto L_08A55528;
    case 338u: goto L_08A55534;
    case 339u: goto L_08A55548;
    case 340u: goto L_08A5554C;
    case 341u: goto L_08A5555C;
    case 342u: goto L_08A55584;
    case 343u: goto L_08A555A8;
    case 344u: goto L_08A555B0;
    case 345u: goto L_08A555B4;
    case 346u: goto L_08A555D4;
    case 347u: goto L_08A555DC;
    case 348u: goto L_08A555EC;
    case 349u: goto L_08A55620;
    case 350u: goto L_08A5562C;
    case 351u: goto L_08A55650;
    case 352u: goto L_08A5566C;
    case 353u: goto L_08A55680;
    case 354u: goto L_08A5568C;
    case 355u: goto L_08A55698;
    case 356u: goto L_08A556A0;
    case 357u: goto L_08A556AC;
    case 358u: goto L_08A556B8;
    case 359u: goto L_08A556C0;
    case 360u: goto L_08A556C8;
    case 361u: goto L_08A556D8;
    case 362u: goto L_08A556E8;
    case 363u: goto L_08A5572C;
    case 364u: goto L_08A55740;
    case 365u: goto L_08A557A8;
    case 366u: goto L_08A557B4;
    case 367u: goto L_08A557D8;
    case 368u: goto L_08A557EC;
    case 369u: goto L_08A55898;
    case 370u: goto L_08A558B0;
    case 371u: goto L_08A558C8;
    case 372u: goto L_08A55958;
    case 373u: goto L_08A55960;
    case 374u: goto L_08A55988;
    case 375u: goto L_08A55990;
    case 376u: goto L_08A55998;
    case 377u: goto L_08A559B0;
    case 378u: goto L_08A559B8;
    case 379u: goto L_08A559CC;
    case 380u: goto L_08A559DC;
    case 381u: goto L_08A559E8;
    case 382u: goto L_08A559F0;
    case 383u: goto L_08A559F8;
    case 384u: goto L_08A55A0C;
    case 385u: goto L_08A55A1C;
    case 386u: goto L_08A55A28;
    case 387u: goto L_08A55A3C;
    case 388u: goto L_08A55A4C;
    case 389u: goto L_08A55A54;
    case 390u: goto L_08A55A68;
    case 391u: goto L_08A55A78;
    case 392u: goto L_08A55A84;
    case 393u: goto L_08A55A94;
    case 394u: goto L_08A55A9C;
    case 395u: goto L_08A55AB8;
    case 396u: goto L_08A55AC8;
    case 397u: goto L_08A55AD4;
    case 398u: goto L_08A55AF0;
    case 399u: goto L_08A55AF8;
    case 400u: goto L_08A55B14;
    case 401u: goto L_08A55B24;
    case 402u: goto L_08A55B30;
    case 403u: goto L_08A55B3C;
    case 404u: goto L_08A55B44;
    case 405u: goto L_08A55B4C;
    case 406u: goto L_08A55B54;
    case 407u: goto L_08A55B5C;
    case 408u: goto L_08A55B64;
    case 409u: goto L_08A55B7C;
    case 410u: goto L_08A55B94;
    case 411u: goto L_08A55BB4;
    case 412u: goto L_08A55BC4;
    case 413u: goto L_08A55BD4;
    case 414u: goto L_08A55BE0;
    case 415u: goto L_08A55BF0;
    case 416u: goto L_08A55BFC;
    case 417u: goto L_08A55C04;
    case 418u: goto L_08A55C14;
    case 419u: goto L_08A55C20;
    case 420u: goto L_08A55C5C;
    case 421u: goto L_08A55CA0;
    case 422u: goto L_08A55CB4;
    case 423u: goto L_08A55CF4;
    case 424u: goto L_08A55D00;
    case 425u: goto L_08A55D20;
    case 426u: goto L_08A55D28;
    case 427u: goto L_08A55D30;
    case 428u: goto L_08A55D44;
    case 429u: goto L_08A55D5C;
    case 430u: goto L_08A55D68;
    case 431u: goto L_08A55D74;
    case 432u: goto L_08A55D88;
    case 433u: goto L_08A55DA0;
    case 434u: goto L_08A55DB4;
    case 435u: goto L_08A55DC4;
    case 436u: goto L_08A55DD0;
    case 437u: goto L_08A55DD8;
    case 438u: goto L_08A55E00;
    case 439u: goto L_08A55E1C;
    case 440u: goto L_08A55E24;
    case 441u: goto L_08A55E50;
    case 442u: goto L_08A55E60;
    case 443u: goto L_08A55E68;
    case 444u: goto L_08A55E78;
    case 445u: goto L_08A55E8C;
    case 446u: goto L_08A55EE4;
    case 447u: goto L_08A55EEC;
    case 448u: goto L_08A55EF4;
    case 449u: goto L_08A55F08;
    case 450u: goto L_08A55F18;
    case 451u: goto L_08A55F24;
    case 452u: goto L_08A55F30;
    case 453u: goto L_08A55F3C;
    case 454u: goto L_08A55F50;
    case 455u: goto L_08A55F58;
    case 456u: goto L_08A55F60;
    case 457u: goto L_08A55F74;
    case 458u: goto L_08A55F84;
    case 459u: goto L_08A55F90;
    case 460u: goto L_08A55F9C;
    case 461u: goto L_08A55FA8;
    case 462u: goto L_08A55FB8;
    case 463u: goto L_08A55FC4;
    case 464u: goto L_08A55FD0;
    case 465u: goto L_08A55FD8;
    case 466u: goto L_08A55FE8;
    case 467u: goto L_08A55FFC;
    case 468u: goto L_08A5600C;
    case 469u: goto L_08A56018;
    case 470u: goto L_08A56028;
    case 471u: goto L_08A56034;
    case 472u: goto L_08A56054;
    case 473u: goto L_08A56070;
    case 474u: goto L_08A56084;
    case 475u: goto L_08A56094;
    case 476u: goto L_08A560A0;
    case 477u: goto L_08A560B0;
    case 478u: goto L_08A560BC;
    case 479u: goto L_08A560C4;
    case 480u: goto L_08A560D4;
    case 481u: goto L_08A560E8;
    case 482u: goto L_08A560F8;
    case 483u: goto L_08A5611C;
    case 484u: goto L_08A5612C;
    case 485u: goto L_08A5613C;
    case 486u: goto L_08A56148;
    case 487u: goto L_08A56158;
    case 488u: goto L_08A56164;
    case 489u: goto L_08A5616C;
    case 490u: goto L_08A5617C;
    case 491u: goto L_08A56194;
    case 492u: goto L_08A5619C;
    case 493u: goto L_08A561B0;
    case 494u: goto L_08A561C0;
    case 495u: goto L_08A561CC;
    case 496u: goto L_08A561DC;
    case 497u: goto L_08A561E8;
    case 498u: goto L_08A561F0;
    case 499u: goto L_08A56200;
    case 500u: goto L_08A56208;
    case 501u: goto L_08A56218;
    case 502u: goto L_08A56220;
    case 503u: goto L_08A56228;
    case 504u: goto L_08A56234;
    case 505u: goto L_08A5623C;
    case 506u: goto L_08A56254;
    case 507u: goto L_08A56268;
    case 508u: goto L_08A56278;
    case 509u: goto L_08A56284;
    case 510u: goto L_08A56294;
    case 511u: goto L_08A562A0;
    case 512u: goto L_08A562A8;
    case 513u: goto L_08A562B0;
    case 514u: goto L_08A562B8;
    case 515u: goto L_08A562C0;
    case 516u: goto L_08A562D4;
    case 517u: goto L_08A562E4;
    case 518u: goto L_08A562F0;
    case 519u: goto L_08A56300;
    case 520u: goto L_08A5630C;
    case 521u: goto L_08A56314;
    case 522u: goto L_08A5631C;
    case 523u: goto L_08A56324;
    case 524u: goto L_08A56338;
    case 525u: goto L_08A56348;
    case 526u: goto L_08A56354;
    case 527u: goto L_08A56364;
    case 528u: goto L_08A56370;
    case 529u: goto L_08A56378;
    case 530u: goto L_08A5638C;
    case 531u: goto L_08A563A4;
    case 532u: goto L_08A563AC;
    case 533u: goto L_08A563C8;
    case 534u: goto L_08A563D0;
    case 535u: goto L_08A563D8;
    case 536u: goto L_08A563E8;
    case 537u: goto L_08A563FC;
    case 538u: goto L_08A5640C;
    case 539u: goto L_08A56418;
    case 540u: goto L_08A56428;
    case 541u: goto L_08A56434;
    case 542u: goto L_08A56444;
    case 543u: goto L_08A5645C;
    case 544u: goto L_08A56464;
    case 545u: goto L_08A5646C;
    case 546u: goto L_08A56480;
    case 547u: goto L_08A56490;
    case 548u: goto L_08A564C4;
    case 549u: goto L_08A564D4;
    case 550u: goto L_08A564E0;
    case 551u: goto L_08A564E8;
    case 552u: goto L_08A564F8;
    case 553u: goto L_08A56508;
    case 554u: goto L_08A5651C;
    case 555u: goto L_08A56534;
    case 556u: goto L_08A56540;
    case 557u: goto L_08A56550;
    case 558u: goto L_08A5655C;
    case 559u: goto L_08A5656C;
    case 560u: goto L_08A56578;
    case 561u: goto L_08A56580;
    case 562u: goto L_08A56584;
    case 563u: goto L_08A565A4;
    case 564u: goto L_08A565C0;
    case 565u: goto L_08A565D0;
    case 566u: goto L_08A565E0;
    case 567u: goto L_08A565F0;
    case 568u: goto L_08A565F8;
    case 569u: goto L_08A56600;
    case 570u: goto L_08A56614;
    case 571u: goto L_08A56624;
    case 572u: goto L_08A56630;
    case 573u: goto L_08A56640;
    case 574u: goto L_08A5664C;
    case 575u: goto L_08A56654;
    case 576u: goto L_08A56690;
    case 577u: goto L_08A56698;
    case 578u: goto L_08A566B4;
    case 579u: goto L_08A566C4;
    case 580u: goto L_08A566D0;
    case 581u: goto L_08A566E0;
    case 582u: goto L_08A566EC;
    case 583u: goto L_08A566F4;
    case 584u: goto L_08A56714;
    case 585u: goto L_08A5671C;
    case 586u: goto L_08A56730;
    case 587u: goto L_08A56740;
    case 588u: goto L_08A5674C;
    case 589u: goto L_08A5675C;
    case 590u: goto L_08A56768;
    case 591u: goto L_08A56770;
    case 592u: goto L_08A56794;
    case 593u: goto L_08A567AC;
    case 594u: goto L_08A567CC;
    case 595u: goto L_08A567E8;
    case 596u: goto L_08A567F4;
    case 597u: goto L_08A56800;
    case 598u: goto L_08A5680C;
    case 599u: goto L_08A56818;
    case 600u: goto L_08A56820;
    case 601u: goto L_08A56838;
    case 602u: goto L_08A56854;
    case 603u: goto L_08A5686C;
    case 604u: goto L_08A56880;
    case 605u: goto L_08A568B0;
    case 606u: goto L_08A568C0;
    case 607u: goto L_08A568CC;
    case 608u: goto L_08A568D4;
    case 609u: goto L_08A568E4;
    case 610u: goto L_08A568EC;
    case 611u: goto L_08A56900;
    case 612u: goto L_08A56908;
    case 613u: goto L_08A56910;
    case 614u: goto L_08A56918;
    case 615u: goto L_08A56924;
    case 616u: goto L_08A5692C;
    case 617u: goto L_08A56934;
    case 618u: goto L_08A5693C;
    case 619u: goto L_08A56944;
    case 620u: goto L_08A56958;
    case 621u: goto L_08A56964;
    case 622u: goto L_08A5696C;
    case 623u: goto L_08A569A4;
    case 624u: goto L_08A569E8;
    case 625u: goto L_08A569F8;
    case 626u: goto L_08A56A08;
    case 627u: goto L_08A56A0C;
    case 628u: goto L_08A56A10;
    case 629u: goto L_08A56A20;
    case 630u: goto L_08A56A28;
    case 631u: goto L_08A56A30;
    case 632u: goto L_08A56A34;
    case 633u: goto L_08A56A84;
    case 634u: goto L_08A56AA8;
    case 635u: goto L_08A56AC0;
    case 636u: goto L_08A56ACC;
    case 637u: goto L_08A56AE0;
    case 638u: goto L_08A56AEC;
    case 639u: goto L_08A56B20;
    case 640u: goto L_08A56B34;
    case 641u: goto L_08A56B3C;
    case 642u: goto L_08A56B50;
    case 643u: goto L_08A56B90;
    case 644u: goto L_08A56BB4;
    case 645u: goto L_08A56BBC;
    case 646u: goto L_08A56BD4;
    case 647u: goto L_08A56BE0;
    case 648u: goto L_08A56BF8;
    case 649u: goto L_08A56C04;
    case 650u: goto L_08A56C1C;
    case 651u: goto L_08A56C28;
    case 652u: goto L_08A56C3C;
    case 653u: goto L_08A56C44;
    case 654u: goto L_08A56C54;
    case 655u: goto L_08A56C68;
    case 656u: goto L_08A56C74;
    case 657u: goto L_08A56C80;
    case 658u: goto L_08A56C88;
    case 659u: goto L_08A56C94;
    case 660u: goto L_08A56CB8;
    case 661u: goto L_08A56CC8;
    case 662u: goto L_08A56CD0;
    case 663u: goto L_08A56CE4;
    case 664u: goto L_08A56CEC;
    case 665u: goto L_08A56CF4;
    case 666u: goto L_08A56D08;
    case 667u: goto L_08A56D18;
    case 668u: goto L_08A56D28;
    case 669u: goto L_08A56D2C;
    case 670u: goto L_08A56D30;
    case 671u: goto L_08A56D38;
    case 672u: goto L_08A56D58;
    case 673u: goto L_08A56D68;
    case 674u: goto L_08A56D70;
    case 675u: goto L_08A56D80;
    case 676u: goto L_08A56D90;
    case 677u: goto L_08A56DA0;
    case 678u: goto L_08A56DB0;
    case 679u: goto L_08A56E08;
    case 680u: goto L_08A56E18;
    case 681u: goto L_08A56E28;
    case 682u: goto L_08A56E34;
    case 683u: goto L_08A56E40;
    case 684u: goto L_08A56E5C;
    case 685u: goto L_08A56E68;
    case 686u: goto L_08A56E74;
    case 687u: goto L_08A56E7C;
    case 688u: goto L_08A56E8C;
    case 689u: goto L_08A56E9C;
    case 690u: goto L_08A56EAC;
    case 691u: goto L_08A56EBC;
    case 692u: goto L_08A56ECC;
    case 693u: goto L_08A56F18;
    case 694u: goto L_08A56F34;
    case 695u: goto L_08A56F44;
    case 696u: goto L_08A56F48;
    case 697u: goto L_08A56F6C;
    case 698u: goto L_08A56F74;
    case 699u: goto L_08A56F94;
    case 700u: goto L_08A56FCC;
    case 701u: goto L_08A56FD8;
    case 702u: goto L_08A56FEC;
    case 703u: goto L_08A56FF0;
    case 704u: goto L_08A56FF8;
    case 705u: goto L_08A57004;
    case 706u: goto L_08A57018;
    case 707u: goto L_08A5701C;
    case 708u: goto L_08A57024;
    case 709u: goto L_08A57030;
    case 710u: goto L_08A57044;
    case 711u: goto L_08A57048;
    case 712u: goto L_08A57050;
    case 713u: goto L_08A5705C;
    case 714u: goto L_08A57070;
    case 715u: goto L_08A5707C;
    case 716u: goto L_08A57088;
    case 717u: goto L_08A570AC;
    case 718u: goto L_08A570C8;
    case 719u: goto L_08A570D0;
    case 720u: goto L_08A570D8;
    case 721u: goto L_08A570E8;
    case 722u: goto L_08A570F0;
    case 723u: goto L_08A570F8;
    case 724u: goto L_08A5713C;
    case 725u: goto L_08A57148;
    case 726u: goto L_08A5715C;
    case 727u: goto L_08A571A8;
    case 728u: goto L_08A571E8;
    case 729u: goto L_08A571F0;
    case 730u: goto L_08A571FC;
    case 731u: goto L_08A57200;
    case 732u: goto L_08A57208;
    case 733u: goto L_08A57210;
    case 734u: goto L_08A57270;
    case 735u: goto L_08A5727C;
    case 736u: goto L_08A57284;
    case 737u: goto L_08A57294;
    case 738u: goto L_08A5729C;
    case 739u: goto L_08A572AC;
    case 740u: goto L_08A572B4;
    case 741u: goto L_08A572BC;
    case 742u: goto L_08A572C4;
    case 743u: goto L_08A572E4;
    case 744u: goto L_08A57310;
    case 745u: goto L_08A5731C;
    case 746u: goto L_08A57330;
    case 747u: goto L_08A57334;
    case 748u: goto L_08A5733C;
    case 749u: goto L_08A57348;
    case 750u: goto L_08A5735C;
    case 751u: goto L_08A57360;
    case 752u: goto L_08A57368;
    case 753u: goto L_08A57374;
    case 754u: goto L_08A57388;
    case 755u: goto L_08A57394;
    case 756u: goto L_08A573A0;
    case 757u: goto L_08A573C4;
    case 758u: goto L_08A573E0;
    case 759u: goto L_08A573E8;
    case 760u: goto L_08A573F0;
    case 761u: goto L_08A573FC;
    case 762u: goto L_08A57408;
    case 763u: goto L_08A5741C;
    case 764u: goto L_08A57424;
    case 765u: goto L_08A57430;
    case 766u: goto L_08A5743C;
    case 767u: goto L_08A57444;
    case 768u: goto L_08A57488;
    case 769u: goto L_08A57490;
    case 770u: goto L_08A57498;
    case 771u: goto L_08A574A0;
    case 772u: goto L_08A574A8;
    case 773u: goto L_08A5754C;
    case 774u: goto L_08A5755C;
    case 775u: goto L_08A57564;
    case 776u: goto L_08A57574;
    case 777u: goto L_08A5757C;
    case 778u: goto L_08A5758C;
    case 779u: goto L_08A57594;
    case 780u: goto L_08A575A4;
    case 781u: goto L_08A575FC;
    case 782u: goto L_08A57604;
    case 783u: goto L_08A5760C;
    case 784u: goto L_08A57628;
    case 785u: goto L_08A57648;
    case 786u: goto L_08A57658;
    case 787u: goto L_08A57664;
    case 788u: goto L_08A57678;
    case 789u: goto L_08A57688;
    case 790u: goto L_08A57694;
    case 791u: goto L_08A576D4;
    case 792u: goto L_08A576F0;
    case 793u: goto L_08A57708;
    case 794u: goto L_08A57728;
    case 795u: goto L_08A57734;
    case 796u: goto L_08A57748;
    case 797u: goto L_08A57750;
    case 798u: goto L_08A5777C;
    case 799u: goto L_08A57788;
    case 800u: goto L_08A57794;
    case 801u: goto L_08A577AC;
    case 802u: goto L_08A577C4;
    case 803u: goto L_08A577DC;
    case 804u: goto L_08A577E8;
    case 805u: goto L_08A57800;
    case 806u: goto L_08A57808;
    case 807u: goto L_08A57814;
    case 808u: goto L_08A57820;
    case 809u: goto L_08A57824;
    case 810u: goto L_08A57830;
    case 811u: goto L_08A5783C;
    case 812u: goto L_08A57848;
    case 813u: goto L_08A5784C;
    case 814u: goto L_08A5785C;
    case 815u: goto L_08A57868;
    case 816u: goto L_08A57874;
    case 817u: goto L_08A57878;
    case 818u: goto L_08A57880;
    case 819u: goto L_08A5788C;
    case 820u: goto L_08A57898;
    case 821u: goto L_08A578A4;
    case 822u: goto L_08A578F8;
    case 823u: goto L_08A57904;
    case 824u: goto L_08A57940;
    case 825u: goto L_08A57954;
    case 826u: goto L_08A57960;
    case 827u: goto L_08A57970;
    case 828u: goto L_08A57984;
    case 829u: goto L_08A5798C;
    case 830u: goto L_08A579A0;
    case 831u: goto L_08A579C0;
    case 832u: goto L_08A579CC;
    case 833u: goto L_08A579DC;
    case 834u: goto L_08A579FC;
    case 835u: goto L_08A57A04;
    case 836u: goto L_08A57A14;
    case 837u: goto L_08A57A24;
    case 838u: goto L_08A57A28;
    case 839u: goto L_08A57A30;
    case 840u: goto L_08A57A38;
    case 841u: goto L_08A57A50;
    case 842u: goto L_08A57A54;
    case 843u: goto L_08A57A58;
    case 844u: goto L_08A57A70;
    case 845u: goto L_08A57A78;
    case 846u: goto L_08A57A7C;
    case 847u: goto L_08A57A90;
    case 848u: goto L_08A57AA0;
    case 849u: goto L_08A57AB4;
    case 850u: goto L_08A57AC4;
    case 851u: goto L_08A57AE0;
    case 852u: goto L_08A57AF4;
    case 853u: goto L_08A57B04;
    case 854u: goto L_08A57B14;
    case 855u: goto L_08A57B24;
    case 856u: goto L_08A57B38;
    case 857u: goto L_08A57B40;
    case 858u: goto L_08A57B48;
    case 859u: goto L_08A57B54;
    case 860u: goto L_08A57B60;
    case 861u: goto L_08A57B68;
    case 862u: goto L_08A57B70;
    case 863u: goto L_08A57B7C;
    case 864u: goto L_08A57B88;
    case 865u: goto L_08A57BA8;
    case 866u: goto L_08A57BB8;
    case 867u: goto L_08A57BC4;
    case 868u: goto L_08A57BD8;
    case 869u: goto L_08A57BE8;
    case 870u: goto L_08A57BF4;
    case 871u: goto L_08A57C30;
    case 872u: goto L_08A57C50;
    case 873u: goto L_08A57C60;
    case 874u: goto L_08A57C74;
    case 875u: goto L_08A57C7C;
    case 876u: goto L_08A57C98;
    case 877u: goto L_08A57CA4;
    case 878u: goto L_08A57CB0;
    case 879u: goto L_08A57CC4;
    case 880u: goto L_08A57CE0;
    case 881u: goto L_08A57CE8;
    case 882u: goto L_08A57CF4;
    case 883u: goto L_08A57D00;
    case 884u: goto L_08A57D04;
    case 885u: goto L_08A57D1C;
    case 886u: goto L_08A57D28;
    case 887u: goto L_08A57D50;
    case 888u: goto L_08A57D64;
    case 889u: goto L_08A57D70;
    case 890u: goto L_08A57D80;
    case 891u: goto L_08A57D94;
    case 892u: goto L_08A57D9C;
    case 893u: goto L_08A57DB0;
    case 894u: goto L_08A57DC4;
    case 895u: goto L_08A57DCC;
    case 896u: goto L_08A57DD4;
    case 897u: goto L_08A57DDC;
    case 898u: goto L_08A57DE8;
    case 899u: goto L_08A57DF0;
    case 900u: goto L_08A57DF8;
    case 901u: goto L_08A57E04;
    case 902u: goto L_08A57E10;
    case 903u: goto L_08A57E2C;
    case 904u: goto L_08A57E3C;
    case 905u: goto L_08A57E58;
    case 906u: goto L_08A57E68;
    case 907u: goto L_08A57E84;
    case 908u: goto L_08A57E94;
    case 909u: goto L_08A57E9C;
    case 910u: goto L_08A57ED8;
    case 911u: goto L_08A57EE8;
    case 912u: goto L_08A57F48;
    case 913u: goto L_08A57F58;
    case 914u: goto L_08A57F60;
    case 915u: goto L_08A57F68;
    case 916u: goto L_08A57F70;
    case 917u: goto L_08A57F78;
    case 918u: goto L_08A57F80;
    case 919u: goto L_08A57F88;
    case 920u: goto L_08A57FA4;
    case 921u: goto L_08A57FB4;
    case 922u: goto L_08A57FC8;
    case 923u: goto L_08A57FD0;
    case 924u: goto L_08A57FF0;
    case 925u: goto L_08A57FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A54000:
    ctx.gpr[8] = (0u | 16384u);
    ctx.gpr[31] = (0x08A5400Cu);
    ctx.gpr[9] = (0u | 0u);
    ctx.pc = 0x08B73894u;
    return;
L_08A5400C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A54020u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08A54020:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6184)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6180)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A54040u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A556B8;
L_08A54040:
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
L_08A54058:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A54070u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A55268;
L_08A54070:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A540C8;
      }
      goto L_08A54078;
    }
L_08A54078:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(8080));
    ctx.gpr[31] = (0x08A54088u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54088u) goto L_08A54088;
    return;
L_08A54088:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54098u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54098u) goto L_08A54098;
    return;
L_08A54098:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A540A4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A540A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A540C0;
      }
      goto L_08A540B4;
    }
L_08A540B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A540C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A540C0u) goto L_08A540C0;
    return;
L_08A540C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A542AC;
      }
      goto L_08A540C8;
    }
L_08A540C8:
    ctx.gpr[31] = (0x08A540D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A56AA8;
L_08A540D0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(2100));
    ctx.gpr[31] = (0x08A540E0u);
    ctx.gpr[6] = (0u | 1064u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A540E0u) goto L_08A540E0;
    return;
L_08A540E0:
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54260;
      }
      goto L_08A540F0;
    }
L_08A540F0:
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2100)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
      if (branch_taken) {
          goto L_08A54158;
      }
      goto L_08A54114;
    }
L_08A54114:
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2248));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 51 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54158;
      }
      goto L_08A54140;
    }
L_08A54140:
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2100), 0u);
    goto L_08A54158;
L_08A54158:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08A54210;
      }
      goto L_08A54168;
    }
L_08A54168:
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
    goto L_08A5416C;
L_08A5416C:
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2122));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[9];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A541E8;
      }
      goto L_08A541C0;
    }
L_08A541C0:
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[9];
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08A541E8;
      }
      goto L_08A541D4;
    }
L_08A541D4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[9];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A541EC;
      }
      goto L_08A541E4;
    }
L_08A541E4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A541E8;
L_08A541E8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A541EC;
L_08A541EC:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54200;
      }
      goto L_08A541FC;
    }
L_08A541FC:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08A54200;
L_08A54200:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
      if (branch_taken) {
          goto L_08A5416C;
      }
      goto L_08A54210;
    }
L_08A54210:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
      if (branch_taken) {
          goto L_08A54250;
      }
      goto L_08A54218;
    }
L_08A54218:
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2100)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A54250;
      }
      goto L_08A54238;
    }
L_08A54238:
    ctx.gpr[4] = (ctx.gpr[8] << 4u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2100), 0u);
    goto L_08A54250;
L_08A54250:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A540F0;
      }
      goto L_08A54260;
    }
L_08A54260:
    ctx.gpr[31] = (0x08A54268u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A56ACC;
L_08A54268:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A54280;
      }
      goto L_08A54278;
    }
L_08A54278:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08A542A4;
      }
      goto L_08A54280;
    }
L_08A54280:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_08A542A4;
L_08A542A4:
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08A542ACu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A542ACu) goto L_08A542AC;
    return;
L_08A542AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A542C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A542FC;
      }
      goto L_08A542DC;
    }
L_08A542DC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08A54300;
    }
    goto L_08A542E8;
L_08A542E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (2213u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(22872));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A54304;
      }
      goto L_08A542FC;
    }
L_08A542FC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A54300;
L_08A54300:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A54304;
L_08A54304:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54328;
      }
      goto L_08A5430C;
    }
L_08A5430C:
    ctx.gpr[31] = (0x08A54314u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08A54314:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5434C;
      }
      goto L_08A54320;
    }
L_08A54320:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
      if (branch_taken) {
          goto L_08A54330;
      }
      goto L_08A54328;
    }
L_08A54328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A543B8;
      }
      goto L_08A54330;
    }
L_08A54330:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5434C;
      }
      goto L_08A54338;
    }
L_08A54338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22880));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A54384;
      }
      goto L_08A5434C;
    }
L_08A5434C:
    ctx.gpr[31] = (0x08A54354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A55378;
L_08A54354:
    ctx.gpr[31] = (0x08A5435Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 151u, 0x08A3CB98u>(ctx, &aot_mem) && ctx.pc == 0x08A5435Cu) goto L_08A5435C;
    return;
L_08A5435C:
    ctx.gpr[31] = (0x08A54364u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A5566C;
L_08A54364:
    ctx.gpr[31] = (0x08A5436Cu);
    // nop
    ctx.pc = 0x08B733B4u;
    return;
L_08A5436C:
    ctx.gpr[31] = (0x08A54374u);
    // nop
    ctx.pc = 0x08B7340Cu;
    return;
L_08A54374:
    ctx.gpr[31] = (0x08A5437Cu);
    // nop
    ctx.pc = 0x08B73444u;
    return;
L_08A5437C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54398;
      }
      goto L_08A54384;
    }
L_08A54384:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A54390u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08A54390:
    ctx.gpr[31] = (0x08A54398u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B7387Cu;
    return;
L_08A54398:
    ctx.gpr[31] = (0x08A543A0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08A543A0:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-6096), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6176)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6172)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A543B8;
L_08A543B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A543C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[4] = (0u << 4u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2100), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(92), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2112));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54480;
      }
      goto L_08A54424;
    }
L_08A54424:
    ctx.gpr[5] = (0u | 255u);
    goto L_08A54428;
L_08A54428:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (0u | 255u);
      if (branch_taken) {
          goto L_08A54428;
      }
      goto L_08A54480;
    }
L_08A54480:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A5448Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A552F0;
L_08A5448C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[31] = (0x08A544C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A552F0;
L_08A544C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A544F0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(125));
    goto L_08A56AEC;
L_08A544F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5453C;
      }
      goto L_08A544FC;
    }
L_08A544FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5453C;
      }
      goto L_08A54508;
    }
L_08A54508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23876));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A5453C;
      }
      goto L_08A5451C;
    }
L_08A5451C:
    ctx.gpr[31] = (0x08A54524u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A5566C;
L_08A54524:
    ctx.gpr[31] = (0x08A5452Cu);
    ctx.gpr[4] = (0u | 13620u);
    ctx.pc = 0x08B73334u;
    return;
L_08A5452C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A5454C;
      }
      goto L_08A54534;
    }
L_08A54534:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A545A0;
      }
      goto L_08A5453C;
    }
L_08A5453C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3164), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A546D4;
      }
      goto L_08A5454C;
    }
L_08A5454C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8120));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08A54560u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54560u) goto L_08A54560;
    return;
L_08A54560:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A54570u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54570u) goto L_08A54570;
    return;
L_08A54570:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5457Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A5457C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A54598;
      }
      goto L_08A5458C;
    }
L_08A5458C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08A54598u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A54598u) goto L_08A54598;
    return;
L_08A54598:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A546D4;
      }
      goto L_08A545A0;
    }
L_08A545A0:
    ctx.gpr[6] = (2213u << 16u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(16032));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[8] = (15u << 16u);
    ctx.gpr[9] = (31u << 16u);
    ctx.gpr[11] = (8u << 16u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 4096u);
    ctx.gpr[10] = (0u | 3u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16960));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-31616));
    ctx.gpr[31] = (0x08A545DCu);
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-24288));
    ctx.pc = 0x08B73364u;
    return;
L_08A545DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A54640;
      }
      goto L_08A545E4;
    }
L_08A545E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8156));
    ctx.gpr[31] = (0x08A54600u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54600u) goto L_08A54600;
    return;
L_08A54600:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A54610u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54610u) goto L_08A54610;
    return;
L_08A54610:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5461Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A5461C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A54638;
      }
      goto L_08A5462C;
    }
L_08A5462C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08A54638u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A54638u) goto L_08A54638;
    return;
L_08A54638:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A546D4;
      }
      goto L_08A54640;
    }
L_08A54640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[6] = (0u | 8192u);
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[8] = (0u | 8192u);
    ctx.gpr[31] = (0x08A54660u);
    ctx.gpr[9] = (0u | 136u);
    ctx.pc = 0x08B73354u;
    return;
L_08A54660:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A546BC;
      }
      goto L_08A54668;
    }
L_08A54668:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8196));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x08A5467Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A5467Cu) goto L_08A5467C;
    return;
L_08A5467C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5468Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5468Cu) goto L_08A5468C;
    return;
L_08A5468C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A54698u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A54698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A546B4;
      }
      goto L_08A546A8;
    }
L_08A546A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08A546B4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A546B4u) goto L_08A546B4;
    return;
L_08A546B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A546D4;
      }
      goto L_08A546BC;
    }
L_08A546BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6152)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6148)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[2] = (0u | 1u);
    goto L_08A546D4;
L_08A546D4:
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
L_08A546EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A547B8;
      }
      goto L_08A54714;
    }
L_08A54714:
    ctx.gpr[4] = (ctx.gpr[18] << 3u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08A5473C;
      }
      goto L_08A54734;
    }
L_08A54734:
    ctx.gpr[31] = (0x08A5473Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5473Cu) goto L_08A5473C;
    return;
L_08A5473C:
    ctx.gpr[31] = (0x08A54744u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A552F0;
L_08A54744:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A5477C;
      }
      goto L_08A54758;
    }
L_08A54758:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08A54780;
    }
    goto L_08A54768;
L_08A54768:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A54780;
      }
      goto L_08A54778;
    }
L_08A54778:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A5477C;
L_08A5477C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A54780;
L_08A54780:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A547A8;
      }
      goto L_08A54788;
    }
L_08A54788:
    ctx.gpr[4] = (ctx.gpr[18] << 3u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-7072), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A547B8;
      }
      goto L_08A547A8;
    }
L_08A547A8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54714;
      }
      goto L_08A547B8;
    }
L_08A547B8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[31] = (0x08A547C4u);
    // nop
    ctx.pc = 0x08B73394u;
    return;
L_08A547C4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A5481C;
      }
      goto L_08A547CC;
    }
L_08A547CC:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(8228));
    ctx.gpr[31] = (0x08A547DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A547DCu) goto L_08A547DC;
    return;
L_08A547DC:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A547ECu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A547ECu) goto L_08A547EC;
    return;
L_08A547EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A547F8u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A547F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A54814;
      }
      goto L_08A54808;
    }
L_08A54808:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A54814u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A54814u) goto L_08A54814;
    return;
L_08A54814:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54830;
      }
      goto L_08A5481C;
    }
L_08A5481C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6168)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6164)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A54830;
L_08A54830:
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
L_08A54848:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A5486Cu);
    ctx.gpr[6] = (0u | 1064u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5486Cu) goto L_08A5486C;
    return;
L_08A5486C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2100));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A5487Cu);
    ctx.gpr[6] = (0u | 1064u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5487Cu) goto L_08A5487C;
    return;
L_08A5487C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1156));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A5488Cu);
    ctx.gpr[6] = (0u | 938u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5488Cu) goto L_08A5488C;
    return;
L_08A5488C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[31] = (0x08A54898u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A55268;
L_08A54898:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54918;
      }
      goto L_08A548A0;
    }
L_08A548A0:
    ctx.gpr[31] = (0x08A548A8u);
    // nop
    ctx.pc = 0x08B73394u;
    return;
L_08A548A8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A54900;
      }
      goto L_08A548B0;
    }
L_08A548B0:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(8260));
    ctx.gpr[31] = (0x08A548C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A548C0u) goto L_08A548C0;
    return;
L_08A548C0:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A548D0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A548D0u) goto L_08A548D0;
    return;
L_08A548D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A548DCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A548DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A548F8;
      }
      goto L_08A548EC;
    }
L_08A548EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A548F8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A548F8u) goto L_08A548F8;
    return;
L_08A548F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5492C;
      }
      goto L_08A54900;
    }
L_08A54900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6160)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6156)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A5492C;
      }
      goto L_08A54918;
    }
L_08A54918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6176)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6172)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A5492C;
L_08A5492C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A54940:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(92));
      if (branch_taken) {
          goto L_08A5494C;
      }
      goto L_08A54948;
    }
L_08A54948:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    goto L_08A5494C;
L_08A5494C:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54974;
      }
      goto L_08A5496C;
    }
L_08A5496C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08A54978;
      }
      goto L_08A54974;
    }
L_08A54974:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A54978;
L_08A54978:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A54980:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A549A4u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08A56AA8;
L_08A549A4:
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A54A40;
      }
      goto L_08A549C8;
    }
L_08A549C8:
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(2104));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A549E0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.pc = 0x08B73344u;
    return;
L_08A549E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A54A40;
      }
      goto L_08A549E8;
    }
L_08A549E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(2100), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    goto L_08A54A40;
L_08A54A40:
    ctx.gpr[31] = (0x08A54A48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56ACC;
L_08A54A48:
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
L_08A54A64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A54AB0;
      }
      goto L_08A54A7C;
    }
L_08A54A7C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A54A88u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08A567AC;
L_08A54A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A54AAC;
      }
      goto L_08A54A98;
    }
L_08A54A98:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6144)));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6140)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    goto L_08A54AAC;
L_08A54AAC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_08A54AB0;
L_08A54AB0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54AC0;
      }
      goto L_08A54ABC;
    }
L_08A54ABC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3164), static_cast<std::uint8_t>(0u));
    goto L_08A54AC0;
L_08A54AC0:
    ctx.gpr[31] = (0x08A54AC8u);
    // nop
    goto L_08A565A4;
L_08A54AC8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A54AD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A54B00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 303u, 0x08B655F4u>(ctx, &aot_mem) && ctx.pc == 0x08A54B00u) goto L_08A54B00;
    return;
L_08A54B00:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) > 0;
    // nop
      if (branch_taken) {
          goto L_08A54B78;
      }
      goto L_08A54B0C;
    }
L_08A54B0C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6092));
      if (branch_taken) {
          goto L_08A54B40;
      }
      goto L_08A54B18;
    }
L_08A54B18:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A54B24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A54B24u) goto L_08A54B24;
    return;
L_08A54B24:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54B3C;
      }
      goto L_08A54B30;
    }
L_08A54B30:
    ctx.gpr[31] = (0x08A54B38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54B38u) goto L_08A54B38;
    return;
L_08A54B38:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08A54B3C;
L_08A54B3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08A54B40;
L_08A54B40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54B4Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A54B4Cu) goto L_08A54B4C;
    return;
L_08A54B4C:
    ctx.gpr[31] = (0x08A54B54u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08A54B54u) goto L_08A54B54;
    return;
L_08A54B54:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A54B60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54B60u) goto L_08A54B60;
    return;
L_08A54B60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54B70u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54B70u) goto L_08A54B70;
    return;
L_08A54B70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54D74;
      }
      goto L_08A54B78;
    }
L_08A54B78:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54B88u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08A54B88u) goto L_08A54B88;
    return;
L_08A54B88:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54BA0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A54BA0u) goto L_08A54BA0;
    return;
L_08A54BA0:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54BB4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 281u, 0x08B65468u>(ctx, &aot_mem) && ctx.pc == 0x08A54BB4u) goto L_08A54BB4;
    return;
L_08A54BB4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08A54BC8;
L_08A54BC8:
    ctx.gpr[8] = (0u | 8u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
        goto L_08A54BD8;
    }
    goto L_08A54BD8;
L_08A54BD8:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54C0C;
      }
      goto L_08A54BE4;
    }
L_08A54BE4:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A54C00;
      }
      goto L_08A54BF0;
    }
L_08A54BF0:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54C00;
      }
      goto L_08A54BF8;
    }
L_08A54BF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08A54C0C;
      }
      goto L_08A54C00;
    }
L_08A54C00:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A54BC8;
      }
      goto L_08A54C0C;
    }
L_08A54C0C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54C88;
      }
      goto L_08A54C14;
    }
L_08A54C14:
    ctx.gpr[31] = (0x08A54C1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08A54C1Cu) goto L_08A54C1C;
    return;
L_08A54C1C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6092));
      if (branch_taken) {
          goto L_08A54C50;
      }
      goto L_08A54C28;
    }
L_08A54C28:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A54C34u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A54C34u) goto L_08A54C34;
    return;
L_08A54C34:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54C4C;
      }
      goto L_08A54C40;
    }
L_08A54C40:
    ctx.gpr[31] = (0x08A54C48u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54C48u) goto L_08A54C48;
    return;
L_08A54C48:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08A54C4C;
L_08A54C4C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08A54C50;
L_08A54C50:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A54C5Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A54C5Cu) goto L_08A54C5C;
    return;
L_08A54C5C:
    ctx.gpr[31] = (0x08A54C64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08A54C64u) goto L_08A54C64;
    return;
L_08A54C64:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A54C70u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54C70u) goto L_08A54C70;
    return;
L_08A54C70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54C80u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54C80u) goto L_08A54C80;
    return;
L_08A54C80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54D74;
      }
      goto L_08A54C88;
    }
L_08A54C88:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08A54C94u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08A54C94u) goto L_08A54C94;
    return;
L_08A54C94:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A54CACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A54CACu) goto L_08A54CAC;
    return;
L_08A54CAC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54CBCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 355u, 0x089F5F68u>(ctx, &aot_mem) && ctx.pc == 0x08A54CBCu) goto L_08A54CBC;
    return;
L_08A54CBC:
    ctx.gpr[31] = (0x08A54CC4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08A54CC4u) goto L_08A54CC4;
    return;
L_08A54CC4:
    ctx.gpr[31] = (0x08A54CCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 127u, 0x08B0CB28u>(ctx, &aot_mem) && ctx.pc == 0x08A54CCCu) goto L_08A54CCC;
    return;
L_08A54CCC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A54CD8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 317u, 0x08AFDCB8u>(ctx, &aot_mem) && ctx.pc == 0x08A54CD8u) goto L_08A54CD8;
    return;
L_08A54CD8:
    ctx.gpr[31] = (0x08A54CE0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 359u, 0x089F5FCCu>(ctx, &aot_mem) && ctx.pc == 0x08A54CE0u) goto L_08A54CE0;
    return;
L_08A54CE0:
    ctx.gpr[31] = (0x08A54CE8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08A54CE8u) goto L_08A54CE8;
    return;
L_08A54CE8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A54CF8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54CF8u) goto L_08A54CF8;
    return;
L_08A54CF8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A54D08u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54D08u) goto L_08A54D08;
    return;
L_08A54D08:
    ctx.gpr[31] = (0x08A54D10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08A54D10u) goto L_08A54D10;
    return;
L_08A54D10:
    ctx.gpr[31] = (0x08A54D18u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08A54D18u) goto L_08A54D18;
    return;
L_08A54D18:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54D48;
      }
      goto L_08A54D28;
    }
L_08A54D28:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x08A54D38u);
    ctx.gpr[6] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 316u, 0x08B65698u>(ctx, &aot_mem) && ctx.pc == 0x08A54D38u) goto L_08A54D38;
    return;
L_08A54D38:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6084));
    ctx.gpr[31] = (0x08A54D44u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 781u, 0x08B674B0u>(ctx, &aot_mem) && ctx.pc == 0x08A54D44u) goto L_08A54D44;
    return;
L_08A54D44:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08A54D48;
L_08A54D48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A54D58u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54D58u) goto L_08A54D58;
    return;
L_08A54D58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A54D74;
      }
      goto L_08A54D68;
    }
L_08A54D68:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A54D74u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A54D74u) goto L_08A54D74;
    return;
L_08A54D74:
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
L_08A54D94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[11] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(1156));
    goto L_08A54DBC;
L_08A54DBC:
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[11];
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08A54DF0;
      }
      goto L_08A54DCC;
    }
L_08A54DCC:
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(2)));
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[2] != ctx.gpr[3]) {
    ctx.gpr[9] = (ctx.gpr[10] & 255u);
        goto L_08A54DF4;
    }
    goto L_08A54DDC;
L_08A54DDC:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[2];
    ctx.gpr[9] = (ctx.gpr[10] & 255u);
      if (branch_taken) {
          goto L_08A54DF4;
      }
      goto L_08A54DEC;
    }
L_08A54DEC:
    ctx.gpr[10] = (0u | 1u);
    goto L_08A54DF0;
L_08A54DF0:
    ctx.gpr[9] = (ctx.gpr[10] & 255u);
    goto L_08A54DF4;
L_08A54DF4:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54E18;
      }
      goto L_08A54DFC;
    }
L_08A54DFC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(134));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(134));
      if (branch_taken) {
          goto L_08A54DBC;
      }
      goto L_08A54E10;
    }
L_08A54E10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54E2C;
      }
      goto L_08A54E18;
    }
L_08A54E18:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(1162));
    ctx.gpr[31] = (0x08A54E24u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A54AD4;
L_08A54E24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54E90;
      }
      goto L_08A54E2C;
    }
L_08A54E2C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6092));
      if (branch_taken) {
          goto L_08A54E64;
      }
      goto L_08A54E38;
    }
L_08A54E38:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08A54E44u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A54E44u) goto L_08A54E44;
    return;
L_08A54E44:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A54E5C;
      }
      goto L_08A54E50;
    }
L_08A54E50:
    ctx.gpr[31] = (0x08A54E58u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54E58u) goto L_08A54E58;
    return;
L_08A54E58:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08A54E5C;
L_08A54E5C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6092));
    goto L_08A54E64;
L_08A54E64:
    ctx.gpr[31] = (0x08A54E6Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08A54E6Cu) goto L_08A54E6C;
    return;
L_08A54E6C:
    ctx.gpr[31] = (0x08A54E74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08A54E74u) goto L_08A54E74;
    return;
L_08A54E74:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A54E80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A54E80u) goto L_08A54E80;
    return;
L_08A54E80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A54E90u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A54E90u) goto L_08A54E90;
    return;
L_08A54E90:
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
L_08A54EA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A54ED4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A54ED4u) goto L_08A54ED4;
    return;
L_08A54ED4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6068)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6072)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A54EE8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A54EE8u) goto L_08A54EE8;
    return;
L_08A54EE8:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1156));
    goto L_08A54F08;
L_08A54F08:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1162))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54F1C;
      }
      goto L_08A54F14;
    }
L_08A54F14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A54F60;
      }
      goto L_08A54F1C;
    }
L_08A54F1C:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08A54F54;
      }
      goto L_08A54F30;
    }
L_08A54F30:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[9] != ctx.gpr[10]) {
    ctx.gpr[7] = (ctx.gpr[8] & 255u);
        goto L_08A54F58;
    }
    goto L_08A54F40;
L_08A54F40:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[9];
    ctx.gpr[7] = (ctx.gpr[8] & 255u);
      if (branch_taken) {
          goto L_08A54F58;
      }
      goto L_08A54F50;
    }
L_08A54F50:
    ctx.gpr[8] = (0u | 1u);
    goto L_08A54F54;
L_08A54F54:
    ctx.gpr[7] = (ctx.gpr[8] & 255u);
    goto L_08A54F58;
L_08A54F58:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A54F7C;
      }
      goto L_08A54F60;
    }
L_08A54F60:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(134));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(134));
      if (branch_taken) {
          goto L_08A54F08;
      }
      goto L_08A54F74;
    }
L_08A54F74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[19] << 6u);
      if (branch_taken) {
          goto L_08A54F94;
      }
      goto L_08A54F7C;
    }
L_08A54F7C:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1162));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A54F8Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A54AD4;
L_08A54F8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A550B0;
      }
      goto L_08A54F94;
    }
L_08A54F94:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(1156));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1162));
    ctx.gpr[31] = (0x08A54FD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A552F0;
L_08A54FD0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A55008;
      }
      goto L_08A54FE4;
    }
L_08A54FE4:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
        goto L_08A5500C;
    }
    goto L_08A54FF4;
L_08A54FF4:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08A5500C;
      }
      goto L_08A55004;
    }
L_08A55004:
    ctx.gpr[5] = (0u | 1u);
    goto L_08A55008;
L_08A55008:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08A5500C;
L_08A5500C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5505C;
      }
      goto L_08A55014;
    }
L_08A55014:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A55024u);
    ctx.gpr[6] = (0u | 128u);
    ctx.pc = 0x08B73484u;
    return;
L_08A55024:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A550A0;
      }
      goto L_08A5502C;
    }
L_08A5502C:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6080));
    ctx.gpr[31] = (0x08A5503Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08A5503Cu) goto L_08A5503C;
    return;
L_08A5503C:
    ctx.gpr[31] = (0x08A55044u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55044u) goto L_08A55044;
    return;
L_08A55044:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A55054u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A55054u) goto L_08A55054;
    return;
L_08A55054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A550B0;
      }
      goto L_08A5505C;
    }
L_08A5505C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A55068u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B733ACu;
    return;
L_08A55068:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A550A0;
      }
      goto L_08A55070;
    }
L_08A55070:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-6080));
    ctx.gpr[31] = (0x08A55080u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08A55080u) goto L_08A55080;
    return;
L_08A55080:
    ctx.gpr[31] = (0x08A55088u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55088u) goto L_08A55088;
    return;
L_08A55088:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A55098u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A55098u) goto L_08A55098;
    return;
L_08A55098:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A550B0;
      }
      goto L_08A550A0;
    }
L_08A550A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A550B0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08A54AD4;
L_08A550B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A550CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1156));
    goto L_08A550D8;
L_08A550D8:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08A55110;
      }
      goto L_08A550EC;
    }
L_08A550EC:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[9] != ctx.gpr[10]) {
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
        goto L_08A55114;
    }
    goto L_08A550FC;
L_08A550FC:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
      if (branch_taken) {
          goto L_08A55114;
      }
      goto L_08A5510C;
    }
L_08A5510C:
    ctx.gpr[7] = (0u | 1u);
    goto L_08A55110;
L_08A55110:
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    goto L_08A55114;
L_08A55114:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 255u);
      if (branch_taken) {
          goto L_08A5514C;
      }
      goto L_08A5511C;
    }
L_08A5511C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[9]));
    goto L_08A5514C;
L_08A5514C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(134));
      if (branch_taken) {
          goto L_08A550D8;
      }
      goto L_08A5515C;
    }
L_08A5515C:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55164:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A551A0;
      }
      goto L_08A55184;
    }
L_08A55184:
    ctx.gpr[31] = (0x08A5518Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56AA8;
L_08A5518C:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 17u);
      if (branch_taken) {
          goto L_08A551A8;
      }
      goto L_08A551A0;
    }
L_08A551A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A551DC;
      }
      goto L_08A551A8;
    }
L_08A551A8:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08A551A8;
      }
      goto L_08A551CC;
    }
L_08A551CC:
    ctx.gpr[31] = (0x08A551D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56ACC;
L_08A551D4:
    ctx.gpr[31] = (0x08A551DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56C94;
L_08A551DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A551F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A55214u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_08A56AA8;
L_08A55214:
    ctx.gpr[4] = (ctx.gpr[18] << 3u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08A55250u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56ACC;
L_08A55250:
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
L_08A55268:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A5528C;
      }
      goto L_08A55284;
    }
L_08A55284:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    goto L_08A5528C;
L_08A5528C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A552B0;
      }
      goto L_08A55294;
    }
L_08A55294:
    ctx.gpr[31] = (0x08A5529Cu);
    // nop
    ctx.pc = 0x08B73314u;
    return;
L_08A5529C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A552B0;
      }
      goto L_08A552A8;
    }
L_08A552A8:
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    goto L_08A552B0;
L_08A552B0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A552C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-6096)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A552E4;
      }
      goto L_08A552DC;
    }
L_08A552DC:
    ctx.gpr[31] = (0x08A552E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3166));
    ctx.pc = 0x08B7343Cu;
    return;
L_08A552E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A552F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(3166));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A55350;
      }
      goto L_08A5532C;
    }
L_08A5532C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08A55354;
    }
    goto L_08A5533C;
L_08A5533C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08A55354;
      }
      goto L_08A5534C;
    }
L_08A5534C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08A55350;
L_08A55350:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A55354;
L_08A55354:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55364;
      }
      goto L_08A5535C;
    }
L_08A5535C:
    ctx.gpr[31] = (0x08A55364u);
    // nop
    goto L_08A552C8;
L_08A55364:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55378:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(3172));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55380:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08A553A8;
L_08A553A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A553B4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08A54940;
L_08A553B4:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A5540C;
      }
      goto L_08A553E8;
    }
L_08A553E8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08A55410;
    }
    goto L_08A553F8;
L_08A553F8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A55410;
      }
      goto L_08A55408;
    }
L_08A55408:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A5540C;
L_08A5540C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A55410;
L_08A55410:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55424;
      }
      goto L_08A55420;
    }
L_08A55420:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08A55424;
L_08A55424:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08A553A8;
      }
      goto L_08A55434;
    }
L_08A55434:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08A55454:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08A5548C;
L_08A5548C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55498u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08A54940;
L_08A55498:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A554F0;
      }
      goto L_08A554CC;
    }
L_08A554CC:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08A554F4;
    }
    goto L_08A554DC;
L_08A554DC:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A554F4;
      }
      goto L_08A554EC;
    }
L_08A554EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A554F0;
L_08A554F0:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A554F4;
L_08A554F4:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5554C;
      }
      goto L_08A55504;
    }
L_08A55504:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55510u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08A54940;
L_08A55510:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A55528;
      }
      goto L_08A55524;
    }
L_08A55524:
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    goto L_08A55528;
L_08A55528:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55534u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08A54940;
L_08A55534:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A5554C;
      }
      goto L_08A55548;
    }
L_08A55548:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    goto L_08A5554C;
L_08A5554C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08A5548C;
      }
      goto L_08A5555C;
    }
L_08A5555C:
    ctx.gpr[2] = (ctx.gpr[20] + ctx.gpr[21]);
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
L_08A55584:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A555B0;
      }
      goto L_08A555A8;
    }
L_08A555A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55650;
      }
      goto L_08A555B0;
    }
L_08A555B0:
    ctx.gpr[4] = (0u | 0u);
    goto L_08A555B4;
L_08A555B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A555B4;
      }
      goto L_08A555D4;
    }
L_08A555D4:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 5u);
    goto L_08A555DC;
L_08A555DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08A555ECu);
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(114)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A555ECu) goto L_08A555EC;
    return;
L_08A555EC:
    { const std::uint32_t dividend = ctx.gpr[2]; const std::uint32_t divisor = ctx.gpr[17]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < 6 ? 1u : 0u);
    ctx.gpr[7] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(114)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[19]));
      if (branch_taken) {
          goto L_08A555DC;
      }
      goto L_08A55620;
    }
L_08A55620:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    goto L_08A5562C;
L_08A5562C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(114)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5562C;
      }
      goto L_08A55650;
    }
L_08A55650:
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
L_08A5566C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A556AC;
      }
      goto L_08A55680;
    }
L_08A55680:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A5568Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.pc = 0x08B7333Cu;
    return;
L_08A5568C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A55698u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.pc = 0x08B73374u;
    return;
L_08A55698:
    ctx.gpr[31] = (0x08A556A0u);
    // nop
    ctx.pc = 0x08B7334Cu;
    return;
L_08A556A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    goto L_08A556AC;
L_08A556AC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A556B8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3184), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A556C0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3184)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A556C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A556D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 829u, 0x08B1B794u>(ctx, &aot_mem) && ctx.pc == 0x08A556D8u) goto L_08A556D8;
    return;
L_08A556D8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-6096), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A556E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (2213u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(22));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[6] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A5572Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A5572Cu) goto L_08A5572C;
    return;
L_08A5572C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55740:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A557A8u);
    ctx.gpr[5] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 139u, 0x08B60BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A557A8u) goto L_08A557A8;
    return;
L_08A557A8:
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(6));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 64u);
    goto L_08A557B4;
L_08A557B4:
    ctx.gpr[7] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(7))))));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A557B4;
      }
      goto L_08A557D8;
    }
L_08A557D8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A557EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24900));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6064)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6060)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[17] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), 0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[19] = (ctx.gpr[5] + static_cast<std::uint32_t>(22248));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[6] = (0u | 152u);
    ctx.gpr[31] = (0x08A55898u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A55898u) goto L_08A55898;
    return;
L_08A55898:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1156));
    ctx.gpr[7] = (2213u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(22336));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08A558B0u);
    ctx.gpr[6] = (0u | 134u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A558B0u) goto L_08A558B0;
    return;
L_08A558B0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2096), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2100));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[6] = (0u | 152u);
    ctx.gpr[31] = (0x08A558C8u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A558C8u) goto L_08A558C8;
    return;
L_08A558C8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3166), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3167), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3168), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3169), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3170), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3171), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3172), ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3176), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3177), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3178), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3179), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3180), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3181), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(3176));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(3182), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08A55958:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55960:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A55988u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B7384Cu;
    return;
L_08A55988:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A55B7C;
      }
      goto L_08A55990;
    }
L_08A55990:
    ctx.gpr[31] = (0x08A55998u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B7387Cu;
    return;
L_08A55998:
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A559B0u);
    ctx.gpr[4] = (2u << 16u);
    ctx.pc = 0x08B7344Cu;
    return;
L_08A559B0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A559E8;
      }
      goto L_08A559B8;
    }
L_08A559B8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8292));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08A559CCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A559CCu) goto L_08A559CC;
    return;
L_08A559CC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A559DCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08A559DCu) goto L_08A559DC;
    return;
L_08A559DC:
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A55B5C;
      }
      goto L_08A559E8;
    }
L_08A559E8:
    ctx.gpr[31] = (0x08A559F0u);
    // nop
    ctx.pc = 0x08B7342Cu;
    return;
L_08A559F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A55A28;
      }
      goto L_08A559F8;
    }
L_08A559F8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8328));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08A55A0Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55A0Cu) goto L_08A55A0C;
    return;
L_08A55A0C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A55A1Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08A55A1Cu) goto L_08A55A1C;
    return;
L_08A55A1C:
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A55B54;
      }
      goto L_08A55A28;
    }
L_08A55A28:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A55A3Cu);
    ctx.gpr[6] = (0u | 9u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A55A3Cu) goto L_08A55A3C;
    return;
L_08A55A3C:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (0u | 6144u);
    ctx.gpr[31] = (0x08A55A4Cu);
    ctx.gpr[5] = (0u | 48u);
    ctx.pc = 0x08B733BCu;
    return;
L_08A55A4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A55A84;
      }
      goto L_08A55A54;
    }
L_08A55A54:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8372));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08A55A68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55A68u) goto L_08A55A68;
    return;
L_08A55A68:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A55A78u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08A55A78u) goto L_08A55A78;
    return;
L_08A55A78:
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A55B4C;
      }
      goto L_08A55A84;
    }
L_08A55A84:
    ctx.gpr[4] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55A94u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15868));
    ctx.pc = 0x08B7338Cu;
    return;
L_08A55A94:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A55AD4;
      }
      goto L_08A55A9C;
    }
L_08A55A9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8432));
    ctx.gpr[31] = (0x08A55AB8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55AB8u) goto L_08A55AB8;
    return;
L_08A55AB8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A55AC8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08A55AC8u) goto L_08A55AC8;
    return;
L_08A55AC8:
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A55B44;
      }
      goto L_08A55AD4;
    }
L_08A55AD4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A55AF0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8488));
    ctx.pc = 0x08B737FCu;
    return;
L_08A55AF0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2096), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A55B30;
      }
      goto L_08A55AF8;
    }
L_08A55AF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2096)));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8508));
    ctx.gpr[31] = (0x08A55B14u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55B14u) goto L_08A55B14;
    return;
L_08A55B14:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A55B24u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08A55B24u) goto L_08A55B24;
    return;
L_08A55B24:
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A55B44;
      }
      goto L_08A55B30;
    }
L_08A55B30:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[31] = (0x08A55B3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A56444;
L_08A55B3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55B7C;
      }
      goto L_08A55B44;
    }
L_08A55B44:
    ctx.gpr[31] = (0x08A55B4Cu);
    // nop
    ctx.pc = 0x08B733B4u;
    return;
L_08A55B4C:
    ctx.gpr[31] = (0x08A55B54u);
    // nop
    ctx.pc = 0x08B7340Cu;
    return;
L_08A55B54:
    ctx.gpr[31] = (0x08A55B5Cu);
    // nop
    ctx.pc = 0x08B73444u;
    return;
L_08A55B5C:
    ctx.gpr[31] = (0x08A55B64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 829u, 0x08B1B794u>(ctx, &aot_mem) && ctx.pc == 0x08A55B64u) goto L_08A55B64;
    return;
L_08A55B64:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-6096), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6176)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6172)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08A55B7C;
L_08A55B7C:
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
L_08A55B94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A55C04;
      }
      goto L_08A55BB4;
    }
L_08A55BB4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(8540));
    ctx.gpr[31] = (0x08A55BC4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55BC4u) goto L_08A55BC4;
    return;
L_08A55BC4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A55BD4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A55BD4u) goto L_08A55BD4;
    return;
L_08A55BD4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55BE0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A55BE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A55BFC;
      }
      goto L_08A55BF0;
    }
L_08A55BF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A55BFCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A55BFCu) goto L_08A55BFC;
    return;
L_08A55BFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55D30;
      }
      goto L_08A55C04;
    }
L_08A55C04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55D30;
      }
      goto L_08A55C14;
    }
L_08A55C14:
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(104));
    goto L_08A55C20;
L_08A55C20:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(114));
    goto L_08A55C5C;
L_08A55C5C:
    ctx.gpr[9] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08A55C5C;
      }
      goto L_08A55CA0;
    }
L_08A55CA0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(152));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(152));
      if (branch_taken) {
          goto L_08A55C20;
      }
      goto L_08A55CB4;
    }
L_08A55CB4:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x08A55CF4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A552C8;
L_08A55CF4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55D28;
      }
      goto L_08A55D00;
    }
L_08A55D00:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3164), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6144)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6140)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[31] = (0x08A55D20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A543C8;
L_08A55D20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A55D30;
      }
      goto L_08A55D28;
    }
L_08A55D28:
    ctx.gpr[31] = (0x08A55D30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A565A4;
L_08A55D30:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55D44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    goto L_08A55D5C;
L_08A55D5C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(92)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A55DB4;
      }
      goto L_08A55D68;
    }
L_08A55D68:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A55D88;
      }
      goto L_08A55D74;
    }
L_08A55D74:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6104)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6100)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
      if (branch_taken) {
          goto L_08A55DB4;
      }
      goto L_08A55D88;
    }
L_08A55D88:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A55DA0u);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    goto L_08A567AC;
L_08A55DA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08A55DB4;
L_08A55DB4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(152));
      if (branch_taken) {
          goto L_08A55D5C;
      }
      goto L_08A55DC4;
    }
L_08A55DC4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55DD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55DD8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A55E1C;
      }
      goto L_08A55E00;
    }
L_08A55E00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6144)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6140)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_08A55E1C;
L_08A55E1C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A55E24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A55FD8;
      }
      goto L_08A55E50;
    }
L_08A55E50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A55E60u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B73454u;
    return;
L_08A55E60:
    ctx.gpr[31] = (0x08A55E68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55E68u) goto L_08A55E68;
    return;
L_08A55E68:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A55E78u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A55E78u) goto L_08A55E78;
    return;
L_08A55E78:
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A55E8Cu);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A55E8Cu) goto L_08A55E8C;
    return;
L_08A55E8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(125))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(126))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(127))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(128))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(129))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(130))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(131))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(132))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A55F50;
      }
      goto L_08A55EE4;
    }
L_08A55EE4:
    ctx.gpr[31] = (0x08A55EECu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B733C4u;
    return;
L_08A55EEC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A55F3C;
      }
      goto L_08A55EF4;
    }
L_08A55EF4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(8568));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A55F08u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55F08u) goto L_08A55F08;
    return;
L_08A55F08:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A55F18u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A55F18u) goto L_08A55F18;
    return;
L_08A55F18:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55F24u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A56838;
L_08A55F24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A55F3C;
      }
      goto L_08A55F30;
    }
L_08A55F30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A55F3Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A55F3Cu) goto L_08A55F3C;
    return;
L_08A55F3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6128)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6124)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A55FB8;
      }
      goto L_08A55F50;
    }
L_08A55F50:
    ctx.gpr[31] = (0x08A55F58u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), 0u);
    ctx.pc = 0x08B7337Cu;
    return;
L_08A55F58:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A55FA8;
      }
      goto L_08A55F60;
    }
L_08A55F60:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(8596));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A55F74u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55F74u) goto L_08A55F74;
    return;
L_08A55F74:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A55F84u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A55F84u) goto L_08A55F84;
    return;
L_08A55F84:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A55F90u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A56838;
L_08A55F90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A55FA8;
      }
      goto L_08A55F9C;
    }
L_08A55F9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08A55FA8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A55FA8u) goto L_08A55FA8;
    return;
L_08A55FA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6120)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6116)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08A55FB8;
L_08A55FB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A55FD0;
      }
      goto L_08A55FC4;
    }
L_08A55FC4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A55FD0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A55FD0u) goto L_08A55FD0;
    return;
L_08A55FD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56034;
      }
      goto L_08A55FD8;
    }
L_08A55FD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56034;
      }
      goto L_08A55FE8;
    }
L_08A55FE8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8228));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08A55FFCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A55FFCu) goto L_08A55FFC;
    return;
L_08A55FFC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5600Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5600Cu) goto L_08A5600C;
    return;
L_08A5600C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56018u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A56018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A56034;
      }
      goto L_08A56028;
    }
L_08A56028:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08A56034u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A56034u) goto L_08A56034;
    return;
L_08A56034:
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
L_08A56054:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A560C4;
      }
      goto L_08A56070;
    }
L_08A56070:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(8632));
    ctx.gpr[31] = (0x08A56084u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A56084u) goto L_08A56084;
    return;
L_08A56084:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56094u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A56094u) goto L_08A56094;
    return;
L_08A56094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A560A0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A560A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A560BC;
      }
      goto L_08A560B0;
    }
L_08A560B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A560BCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A560BCu) goto L_08A560BC;
    return;
L_08A560BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A560E8;
      }
      goto L_08A560C4;
    }
L_08A560C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A560E8;
      }
      goto L_08A560D4;
    }
L_08A560D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6108)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A560E8;
L_08A560E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A560F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-736));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(716), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(720), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(724), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(728), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A5616C;
      }
      goto L_08A5611C;
    }
L_08A5611C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(8660));
    ctx.gpr[31] = (0x08A5612Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A5612Cu) goto L_08A5612C;
    return;
L_08A5612C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A5613Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5613Cu) goto L_08A5613C;
    return;
L_08A5613C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56148u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A56148:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A56164;
      }
      goto L_08A56158;
    }
L_08A56158:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A56164u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A56164u) goto L_08A56164;
    return;
L_08A56164:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5638C;
      }
      goto L_08A5616C;
    }
L_08A5616C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5638C;
      }
      goto L_08A5617C;
    }
L_08A5617C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[4] = (0u | 672u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(680));
    ctx.gpr[31] = (0x08A56194u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.pc = 0x08B733A4u;
    return;
L_08A56194:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A561F0;
      }
      goto L_08A5619C;
    }
L_08A5619C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8692));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(684));
    ctx.gpr[31] = (0x08A561B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A561B0u) goto L_08A561B0;
    return;
L_08A561B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A561C0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A561C0u) goto L_08A561C0;
    return;
L_08A561C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A561CCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A561CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A561E8;
      }
      goto L_08A561DC;
    }
L_08A561DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[31] = (0x08A561E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A561E8u) goto L_08A561E8;
    return;
L_08A561E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5638C;
      }
      goto L_08A561F0;
    }
L_08A561F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[17] = (0u | 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
        goto L_08A56200;
    }
    goto L_08A56200;
L_08A56200:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56234;
      }
      goto L_08A56208;
    }
L_08A56208:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A56218u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08A56218u) goto L_08A56218;
    return;
L_08A56218:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56228;
      }
      goto L_08A56220;
    }
L_08A56220:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56234;
      }
      goto L_08A56228;
    }
L_08A56228:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56208;
      }
      goto L_08A56234;
    }
L_08A56234:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56314;
      }
      goto L_08A5623C;
    }
L_08A5623C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A562B0;
      }
      goto L_08A56254;
    }
L_08A56254:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8724));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(692));
    ctx.gpr[31] = (0x08A56268u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A56268u) goto L_08A56268;
    return;
L_08A56268:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A56278u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A56278u) goto L_08A56278;
    return;
L_08A56278:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56284u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A56284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A562A0;
      }
      goto L_08A56294;
    }
L_08A56294:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[31] = (0x08A562A0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A562A0u) goto L_08A562A0;
    return;
L_08A562A0:
    ctx.gpr[31] = (0x08A562A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A542C0;
L_08A562A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5638C;
      }
      goto L_08A562B0;
    }
L_08A562B0:
    ctx.gpr[31] = (0x08A562B8u);
    // nop
    ctx.pc = 0x08B7337Cu;
    return;
L_08A562B8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A5630C;
      }
      goto L_08A562C0;
    }
L_08A562C0:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8596));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(700));
    ctx.gpr[31] = (0x08A562D4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A562D4u) goto L_08A562D4;
    return;
L_08A562D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A562E4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A562E4u) goto L_08A562E4;
    return;
L_08A562E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A562F0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A562F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A5630C;
      }
      goto L_08A56300;
    }
L_08A56300:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (0x08A5630Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A5630Cu) goto L_08A5630C;
    return;
L_08A5630C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5638C;
      }
      goto L_08A56314;
    }
L_08A56314:
    ctx.gpr[31] = (0x08A5631Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B7339Cu;
    return;
L_08A5631C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A56378;
      }
      goto L_08A56324;
    }
L_08A56324:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8760));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(708));
    ctx.gpr[31] = (0x08A56338u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A56338u) goto L_08A56338;
    return;
L_08A56338:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A56348u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A56348u) goto L_08A56348;
    return;
L_08A56348:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56354u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A56354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(712)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A56370;
      }
      goto L_08A56364;
    }
L_08A56364:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(712)));
    ctx.gpr[31] = (0x08A56370u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A56370u) goto L_08A56370;
    return;
L_08A56370:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5638C;
      }
      goto L_08A56378;
    }
L_08A56378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6128)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6124)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A5638C;
L_08A5638C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(716)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(720)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(724)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(728)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(736));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A563A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A563AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A563D8;
      }
      goto L_08A563C8;
    }
L_08A563C8:
    ctx.gpr[31] = (0x08A563D0u);
    // nop
    goto L_08A56444;
L_08A563D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56434;
      }
      goto L_08A563D8;
    }
L_08A563D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56434;
      }
      goto L_08A563E8;
    }
L_08A563E8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(8228));
    ctx.gpr[31] = (0x08A563FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A563FCu) goto L_08A563FC;
    return;
L_08A563FC:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5640Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A5640Cu) goto L_08A5640C;
    return;
L_08A5640C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A56418u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A56838;
L_08A56418:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A56434;
      }
      goto L_08A56428;
    }
L_08A56428:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08A56434u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A56434u) goto L_08A56434;
    return;
L_08A56434:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56444:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A5645Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    goto L_08A56490;
L_08A5645C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5646C;
      }
      goto L_08A56464;
    }
L_08A56464:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56480;
      }
      goto L_08A5646C;
    }
L_08A5646C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6136)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6132)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A56480;
L_08A56480:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56490:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A564C4u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A564C4u) goto L_08A564C4;
    return;
L_08A564C4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A564D4u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A564D4u) goto L_08A564D4;
    return;
L_08A564D4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[31] = (0x08A564E0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73384u;
    return;
L_08A564E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A56580;
      }
      goto L_08A564E8;
    }
L_08A564E8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8788));
    ctx.gpr[31] = (0x08A564F8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A564F8u) goto L_08A564F8;
    return;
L_08A564F8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A56508u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A56508u) goto L_08A56508;
    return;
L_08A56508:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A5651Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A5651Cu) goto L_08A5651C;
    return;
L_08A5651C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56534u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 63u, 0x08B6842Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56534u) goto L_08A56534;
    return;
L_08A56534:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A56540u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A56838;
L_08A56540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A5655C;
      }
      goto L_08A56550;
    }
L_08A56550:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A5655Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A5655Cu) goto L_08A5655C;
    return;
L_08A5655C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A56578;
      }
      goto L_08A5656C;
    }
L_08A5656C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08A56578u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A56578u) goto L_08A56578;
    return;
L_08A56578:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A56584;
      }
      goto L_08A56580;
    }
L_08A56580:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A56584;
L_08A56584:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A565A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A565C0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A5566C;
L_08A565C0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A565D0u);
    ctx.gpr[6] = (0u | 1064u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A565D0u) goto L_08A565D0;
    return;
L_08A565D0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2100));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A565E0u);
    ctx.gpr[6] = (0u | 1064u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A565E0u) goto L_08A565E0;
    return;
L_08A565E0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1156));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A565F0u);
    ctx.gpr[6] = (0u | 938u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A565F0u) goto L_08A565F0;
    return;
L_08A565F0:
    ctx.gpr[31] = (0x08A565F8u);
    ctx.gpr[4] = (0u | 13620u);
    ctx.pc = 0x08B73334u;
    return;
L_08A565F8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A56654;
      }
      goto L_08A56600;
    }
L_08A56600:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8120));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A56614u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A56614u) goto L_08A56614;
    return;
L_08A56614:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A56624u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A56624u) goto L_08A56624;
    return;
L_08A56624:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A56630u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A56630:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A5664C;
      }
      goto L_08A56640;
    }
L_08A56640:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08A5664Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A5664Cu) goto L_08A5664C;
    return;
L_08A5664C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A56794;
      }
      goto L_08A56654;
    }
L_08A56654:
    ctx.gpr[6] = (2213u << 16u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(15908));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[8] = (15u << 16u);
    ctx.gpr[9] = (31u << 16u);
    ctx.gpr[11] = (8u << 16u);
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 4096u);
    ctx.gpr[10] = (0u | 3u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16960));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-31616));
    ctx.gpr[31] = (0x08A56690u);
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-24288));
    ctx.pc = 0x08B73364u;
    return;
L_08A56690:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A566F4;
      }
      goto L_08A56698;
    }
L_08A56698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8156));
    ctx.gpr[31] = (0x08A566B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A566B4u) goto L_08A566B4;
    return;
L_08A566B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A566C4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A566C4u) goto L_08A566C4;
    return;
L_08A566C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A566D0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A566D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A566EC;
      }
      goto L_08A566E0;
    }
L_08A566E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08A566ECu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A566ECu) goto L_08A566EC;
    return;
L_08A566EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A56794;
      }
      goto L_08A566F4;
    }
L_08A566F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[6] = (0u | 8192u);
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[8] = (0u | 8192u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08A56714u);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = 0x08B73354u;
    return;
L_08A56714:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A56770;
      }
      goto L_08A5671C;
    }
L_08A5671C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(8196));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A56730u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08A56730u) goto L_08A56730;
    return;
L_08A56730:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A56740u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08A56740u) goto L_08A56740;
    return;
L_08A56740:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5674Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A56838;
L_08A5674C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A56768;
      }
      goto L_08A5675C;
    }
L_08A5675C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08A56768u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A56768u) goto L_08A56768;
    return;
L_08A56768:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A56794;
      }
      goto L_08A56770;
    }
L_08A56770:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6144)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6140)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 1u);
    goto L_08A56794;
L_08A56794:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A567AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A567CCu);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08A56AA8;
L_08A567CC:
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A56800;
      }
      goto L_08A567E8;
    }
L_08A567E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A56800;
      }
      goto L_08A567F4;
    }
L_08A567F4:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(2100), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(92), 0u);
      if (branch_taken) {
          goto L_08A56818;
      }
      goto L_08A56800;
    }
L_08A56800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (0x08A5680Cu);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(2104));
    ctx.pc = 0x08B7336Cu;
    return;
L_08A5680C:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(2100), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    goto L_08A56818;
L_08A56818:
    ctx.gpr[31] = (0x08A56820u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56ACC;
L_08A56820:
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
L_08A56838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A56854u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_08A542C0;
L_08A56854:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A5686Cu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08A5686Cu) goto L_08A5686C;
    return;
L_08A5686C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56880:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A568B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56AA8;
L_08A568B0:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[20] + static_cast<std::uint32_t>(2104));
    goto L_08A568C0;
L_08A568C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2100)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A568D4;
      }
      goto L_08A568CC;
    }
L_08A568CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A568EC;
      }
      goto L_08A568D4;
    }
L_08A568D4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A568E4u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 72u, 0x08B584E0u>(ctx, &aot_mem) && ctx.pc == 0x08A568E4u) goto L_08A568E4;
    return;
L_08A568E4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56908;
      }
      goto L_08A568EC;
    }
L_08A568EC:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(152));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(152));
      if (branch_taken) {
          goto L_08A568C0;
      }
      goto L_08A56900;
    }
L_08A56900:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56910;
      }
      goto L_08A56908;
    }
L_08A56908:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A56A84;
      }
      goto L_08A56910;
    }
L_08A56910:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A5692C;
      }
      goto L_08A56918;
    }
L_08A56918:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56958;
      }
      goto L_08A56924;
    }
L_08A56924:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(16))))));
      if (branch_taken) {
          goto L_08A5693C;
      }
      goto L_08A5692C;
    }
L_08A5692C:
    ctx.gpr[31] = (0x08A56934u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56ACC;
L_08A56934:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A56A84;
      }
      goto L_08A5693C;
    }
L_08A5693C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56958;
      }
      goto L_08A56944;
    }
L_08A56944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22880));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
      if (branch_taken) {
          goto L_08A56A34;
      }
      goto L_08A56958;
    }
L_08A56958:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08A56964u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B733ACu;
    return;
L_08A56964:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08A56A30;
      }
      goto L_08A5696C;
    }
L_08A5696C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[31] = (0x08A569A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A552F0;
L_08A569A4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(6));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A56A0C;
      }
      goto L_08A569E8;
    }
L_08A569E8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
        goto L_08A56A10;
    }
    goto L_08A569F8;
L_08A569F8:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08A56A10;
      }
      goto L_08A56A08;
    }
L_08A56A08:
    ctx.gpr[5] = (0u | 1u);
    goto L_08A56A0C;
L_08A56A0C:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08A56A10;
L_08A56A10:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56A30;
      }
      goto L_08A56A20;
    }
L_08A56A20:
    ctx.gpr[31] = (0x08A56A28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A56ACC;
L_08A56A28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A56A84;
      }
      goto L_08A56A30;
    }
L_08A56A30:
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
    goto L_08A56A34;
L_08A56A34:
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2100), ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2104));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08A56A84;
L_08A56A84:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56AA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2096)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A56AC0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B7389Cu;
    return;
L_08A56AC0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56ACC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2096)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A56AE0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73884u;
    return;
L_08A56AE0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56AEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A56B20u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56B20u) goto L_08A56B20;
    return;
L_08A56B20:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6052)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6056)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6044)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-6048)));
    goto L_08A56B34;
L_08A56B34:
    ctx.gpr[31] = (0x08A56B3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A56B3Cu) goto L_08A56B3C;
    return;
L_08A56B3C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A56B50u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56B50u) goto L_08A56B50;
    return;
L_08A56B50:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56B34;
      }
      goto L_08A56B90;
    }
L_08A56B90:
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
L_08A56BB4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56BD4;
      }
      goto L_08A56BBC;
    }
L_08A56BBC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A56C3C;
      }
      goto L_08A56BD4;
    }
L_08A56BD4:
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A56BF8;
      }
      goto L_08A56BE0;
    }
L_08A56BE0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A56C3C;
      }
      goto L_08A56BF8;
    }
L_08A56BF8:
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A56C1C;
      }
      goto L_08A56C04;
    }
L_08A56C04:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A56C3C;
      }
      goto L_08A56C1C;
    }
L_08A56C1C:
    ctx.gpr[6] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A56C3C;
      }
      goto L_08A56C28;
    }
L_08A56C28:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08A56C3C;
L_08A56C3C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56C44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56C88;
      }
      goto L_08A56C54;
    }
L_08A56C54:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-24916));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5900), 0u);
      if (branch_taken) {
          goto L_08A56C74;
      }
      goto L_08A56C68;
    }
L_08A56C68:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08A56C74;
L_08A56C74:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56C88;
      }
      goto L_08A56C80;
    }
L_08A56C80:
    ctx.gpr[31] = (0x08A56C88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A56C88u) goto L_08A56C88;
    return;
L_08A56C88:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A56C94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A56CB8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A56AA8;
L_08A56CB8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08A56E7C;
      }
      goto L_08A56CC8;
    }
L_08A56CC8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08A56CD0;
L_08A56CD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08A56CEC;
      }
      goto L_08A56CE4;
    }
L_08A56CE4:
    ctx.gpr[31] = (0x08A56CECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56CECu) goto L_08A56CEC;
    return;
L_08A56CEC:
    ctx.gpr[31] = (0x08A56CF4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A552F0;
L_08A56CF4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A56D2C;
      }
      goto L_08A56D08;
    }
L_08A56D08:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
        goto L_08A56D30;
    }
    goto L_08A56D18;
L_08A56D18:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08A56D30;
      }
      goto L_08A56D28;
    }
L_08A56D28:
    ctx.gpr[5] = (0u | 1u);
    goto L_08A56D2C;
L_08A56D2C:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08A56D30;
L_08A56D30:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56D58;
      }
      goto L_08A56D38;
    }
L_08A56D38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7072)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-7076)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08A56D58;
L_08A56D58:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08A56CD0;
      }
      goto L_08A56D68;
    }
L_08A56D68:
    ctx.gpr[31] = (0x08A56D70u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 200u, 0x08ADCB34u>(ctx, &aot_mem) && ctx.pc == 0x08A56D70u) goto L_08A56D70;
    return;
L_08A56D70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56D80u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(84), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08A56D80u) goto L_08A56D80;
    return;
L_08A56D80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56D90u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 202u, 0x08ADCB44u>(ctx, &aot_mem) && ctx.pc == 0x08A56D90u) goto L_08A56D90;
    return;
L_08A56D90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56DA0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08A56DA0u) goto L_08A56DA0;
    return;
L_08A56DA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56DB0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(92), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 204u, 0x08ADCB54u>(ctx, &aot_mem) && ctx.pc == 0x08A56DB0u) goto L_08A56DB0;
    return;
L_08A56DB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(100), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(108), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(54)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(110), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(122), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(112), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(37)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56E08u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(113), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 208u, 0x08ADCB74u>(ctx, &aot_mem) && ctx.pc == 0x08A56E08u) goto L_08A56E08;
    return;
L_08A56E08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56E18u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 210u, 0x08ADCB84u>(ctx, &aot_mem) && ctx.pc == 0x08A56E18u) goto L_08A56E18;
    return;
L_08A56E18:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56E28u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(123), static_cast<std::uint8_t>(ctx.gpr[2]));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 212u, 0x08ADCB94u>(ctx, &aot_mem) && ctx.pc == 0x08A56E28u) goto L_08A56E28;
    return;
L_08A56E28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(ctx.gpr[2]));
    goto L_08A56E34;
L_08A56E34:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56E40u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 455u, 0x08ADDB54u>(ctx, &aot_mem) && ctx.pc == 0x08A56E40u) goto L_08A56E40;
    return;
L_08A56E40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(114), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56E34;
      }
      goto L_08A56E5C;
    }
L_08A56E5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A56F6C;
      }
      goto L_08A56E68;
    }
L_08A56E68:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A56E74u);
    ctx.gpr[5] = (0u | 136u);
    ctx.pc = 0x08B7335Cu;
    return;
L_08A56E74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A56F6C;
      }
      goto L_08A56E7C;
    }
L_08A56E7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56E8Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 197u, 0x08ADCB1Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56E8Cu) goto L_08A56E8C;
    return;
L_08A56E8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56E9Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 195u, 0x08ADCB0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56E9Cu) goto L_08A56E9C;
    return;
L_08A56E9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56EACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(88)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 201u, 0x08ADCB3Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56EACu) goto L_08A56EAC;
    return;
L_08A56EAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56EBCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 205u, 0x08ADCB5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56EBCu) goto L_08A56EBC;
    return;
L_08A56EBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56ECCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 203u, 0x08ADCB4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56ECCu) goto L_08A56ECC;
    return;
L_08A56ECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(110)));
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(54), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(113)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56F18u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 207u, 0x08ADCB6Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56F18u) goto L_08A56F18;
    return;
L_08A56F18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(122)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56F34u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(123)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 209u, 0x08ADCB7Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56F34u) goto L_08A56F34;
    return;
L_08A56F34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A56F44u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(124)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 211u, 0x08ADCB8Cu>(ctx, &aot_mem) && ctx.pc == 0x08A56F44u) goto L_08A56F44;
    return;
L_08A56F44:
    ctx.gpr[4] = (0u | 0u);
    goto L_08A56F48;
L_08A56F48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(114)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A56F48;
      }
      goto L_08A56F6C;
    }
L_08A56F6C:
    ctx.gpr[31] = (0x08A56F74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A56ACC;
L_08A56F74:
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
L_08A56F94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[20] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08A56FEC;
      }
      goto L_08A56FCC;
    }
L_08A56FCC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
        goto L_08A56FF0;
    }
    goto L_08A56FD8;
L_08A56FD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24100));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A570D0;
      }
      goto L_08A56FEC;
    }
L_08A56FEC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    goto L_08A56FF0;
L_08A56FF0:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
        goto L_08A5701C;
    }
    goto L_08A56FF8;
L_08A56FF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
        goto L_08A5701C;
    }
    goto L_08A57004;
L_08A57004:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24660));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A570D0;
      }
      goto L_08A57018;
    }
L_08A57018:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    goto L_08A5701C;
L_08A5701C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
        goto L_08A57048;
    }
    goto L_08A57024;
L_08A57024:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
        goto L_08A57048;
    }
    goto L_08A57030;
L_08A57030:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24824));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A570D0;
      }
      goto L_08A57044;
    }
L_08A57044:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    goto L_08A57048;
L_08A57048:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57070;
      }
      goto L_08A57050;
    }
L_08A57050:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57070;
      }
      goto L_08A5705C;
    }
L_08A5705C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25508));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A570D0;
      }
      goto L_08A57070;
    }
L_08A57070:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A5707Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A56880;
L_08A5707C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A570C8;
      }
      goto L_08A57088;
    }
L_08A57088:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2100));
      if (branch_taken) {
          goto L_08A572BC;
      }
      goto L_08A570AC;
    }
L_08A570AC:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(8816)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A570C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A572C4;
      }
      goto L_08A570D0;
    }
L_08A570D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A572C4;
      }
      goto L_08A570D8;
    }
L_08A570D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08A570F8;
      }
      goto L_08A570E8;
    }
L_08A570E8:
    ctx.gpr[31] = (0x08A570F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A56ACC;
L_08A570F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A572C4;
      }
      goto L_08A570F8;
    }
L_08A570F8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[5] = (0u | 136u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(148), 0u);
      if (branch_taken) {
          goto L_08A571A8;
      }
      goto L_08A5713C;
    }
L_08A5713C:
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08A5715C;
      }
      goto L_08A57148;
    }
L_08A57148:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A57148;
      }
      goto L_08A5715C;
    }
L_08A5715C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    goto L_08A571A8;
L_08A571A8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A571E8u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A550CC;
L_08A571E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A571F0;
    }
L_08A571F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A57200;
      }
      goto L_08A571FC;
    }
L_08A571FC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    goto L_08A57200;
L_08A57200:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A57208;
    }
L_08A57208:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A57210;
    }
L_08A57210:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A57270;
    }
L_08A57270:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A57284;
      }
      goto L_08A5727C;
    }
L_08A5727C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A57284;
    }
L_08A57284:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A5729C;
      }
      goto L_08A57294;
    }
L_08A57294:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A5729C;
    }
L_08A5729C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A572B4;
      }
      goto L_08A572AC;
    }
L_08A572AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A572B4;
    }
L_08A572B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A572BC;
    }
L_08A572BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A570E8;
      }
      goto L_08A572C4;
    }
L_08A572C4:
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
L_08A572E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A57330;
      }
      goto L_08A57310;
    }
L_08A57310:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
        goto L_08A57334;
    }
    goto L_08A5731C;
L_08A5731C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24100));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A573E8;
      }
      goto L_08A57330;
    }
L_08A57330:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
    goto L_08A57334;
L_08A57334:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
        goto L_08A57360;
    }
    goto L_08A5733C;
L_08A5733C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
        goto L_08A57360;
    }
    goto L_08A57348;
L_08A57348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24660));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A573E8;
      }
      goto L_08A5735C;
    }
L_08A5735C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
    goto L_08A57360;
L_08A57360:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57388;
      }
      goto L_08A57368;
    }
L_08A57368:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57388;
      }
      goto L_08A57374;
    }
L_08A57374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25508));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A573E8;
      }
      goto L_08A57388;
    }
L_08A57388:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A57394u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A56880;
L_08A57394:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A573E0;
      }
      goto L_08A573A0;
    }
L_08A573A0:
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[19] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(2100));
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A573C4;
    }
L_08A573C4:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(8856)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A573E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5760C;
      }
      goto L_08A573E8;
    }
L_08A573E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5760C;
      }
      goto L_08A573F0;
    }
L_08A573F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57430;
      }
      goto L_08A573FC;
    }
L_08A573FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57430;
      }
      goto L_08A57408;
    }
L_08A57408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2213u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24016));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A57430;
      }
      goto L_08A5741C;
    }
L_08A5741C:
    ctx.gpr[31] = (0x08A57424u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08A55380;
L_08A57424:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 7 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
        goto L_08A57444;
    }
    goto L_08A57430;
L_08A57430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (0x08A5743Cu);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.pc = 0x08B7336Cu;
    return;
L_08A5743C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A57444;
    }
L_08A57444:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A57488u);
    ctx.gpr[7] = (0u | 0u);
    ctx.pc = 0x08B73344u;
    return;
L_08A57488:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A57490;
    }
L_08A57490:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A57498;
L_08A57498:
    ctx.gpr[31] = (0x08A574A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08A56ACC;
L_08A574A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5760C;
      }
      goto L_08A574A8;
    }
L_08A574A8:
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(5))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(6));
    ctx.gpr[31] = (0x08A5754Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08A550CC;
L_08A5754C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A5755Cu);
    ctx.gpr[5] = (0u | 136u);
    ctx.pc = 0x08B7335Cu;
    return;
L_08A5755C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A57564;
    }
L_08A57564:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A5757C;
      }
      goto L_08A57574;
    }
L_08A57574:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A5757C;
    }
L_08A5757C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A57594;
      }
      goto L_08A5758C;
    }
L_08A5758C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A57594;
    }
L_08A57594:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (0u | 255u);
      if (branch_taken) {
          goto L_08A575FC;
      }
      goto L_08A575A4;
    }
L_08A575A4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] << 3u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08A575FCu);
    ctx.gpr[5] = (0u | 136u);
    ctx.pc = 0x08B7335Cu;
    return;
L_08A575FC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A57604;
    }
L_08A57604:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57498;
      }
      goto L_08A5760C;
    }
L_08A5760C:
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
L_08A57628:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57648u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 555u, 0x088079D0u>(ctx, &aot_mem) && ctx.pc == 0x08A57648u) goto L_08A57648;
    return;
L_08A57648:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5916));
    ctx.gpr[31] = (0x08A57658u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 249u, 0x0889D344u>(ctx, &aot_mem) && ctx.pc == 0x08A57658u) goto L_08A57658;
    return;
L_08A57658:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A57664u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 492u, 0x08807510u>(ctx, &aot_mem) && ctx.pc == 0x08A57664u) goto L_08A57664;
    return;
L_08A57664:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57678:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57688u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5916));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08A57688u) goto L_08A57688;
    return;
L_08A57688:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A576D4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A576D4u) goto L_08A576D4;
    return;
L_08A576D4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08A576F0u);
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08A576F0u) goto L_08A576F0;
    return;
L_08A576F0:
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08A57708u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08A57708u) goto L_08A57708;
    return;
L_08A57708:
    ctx.gpr[4] = (16608u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A57728u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57728u) goto L_08A57728;
    return;
L_08A57728:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57750;
      }
      goto L_08A57734;
    }
L_08A57734:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57748u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 406u, 0x08932014u>(ctx, &aot_mem) && ctx.pc == 0x08A57748u) goto L_08A57748;
    return;
L_08A57748:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    goto L_08A57750;
L_08A57750:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (16224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (0u | 0u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 255u);
    ctx.gpr[31] = (0x08A5777Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A5777Cu) goto L_08A5777C;
    return;
L_08A5777C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A577E8;
      }
      goto L_08A57788;
    }
L_08A57788:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57794u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A57794u) goto L_08A57794;
    return;
L_08A57794:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A577ACu);
    ctx.gpr[20] = (ctx.gpr[20] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A577ACu) goto L_08A577AC;
    return;
L_08A577AC:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08A577C4u);
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A577C4u) goto L_08A577C4;
    return;
L_08A577C4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A577DCu);
    ctx.gpr[18] = (ctx.gpr[18] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A577DCu) goto L_08A577DC;
    return;
L_08A577DC:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    goto L_08A577E8;
L_08A577E8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A57800u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08A57800u) goto L_08A57800;
    return;
L_08A57800:
    ctx.gpr[31] = (0x08A57808u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57808u) goto L_08A57808;
    return;
L_08A57808:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57824;
      }
      goto L_08A57814;
    }
L_08A57814:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57820u);
    ctx.gpr[5] = (0u | 9u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A57820u) goto L_08A57820;
    return;
L_08A57820:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A57824;
L_08A57824:
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08A57830u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57830u) goto L_08A57830;
    return;
L_08A57830:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A5784C;
      }
      goto L_08A5783C;
    }
L_08A5783C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57848u);
    ctx.gpr[5] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A57848u) goto L_08A57848;
    return;
L_08A57848:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A5784C;
L_08A5784C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A5785Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A5785Cu) goto L_08A5785C;
    return;
L_08A5785C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57878;
      }
      goto L_08A57868;
    }
L_08A57868:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57874u);
    ctx.gpr[5] = (0u | 11u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08A57874u) goto L_08A57874;
    return;
L_08A57874:
    ctx.gpr[17] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_08A57878;
L_08A57878:
    ctx.gpr[31] = (0x08A57880u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57880u) goto L_08A57880;
    return;
L_08A57880:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 12 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
        goto L_08A578A4;
    }
    goto L_08A5788C;
L_08A5788C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57898u);
    ctx.gpr[5] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A57898u) goto L_08A57898;
    return;
L_08A57898:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
    goto L_08A578A4;
L_08A578A4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[6] << 8u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x08A578F8u);
    ctx.gpr[11] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 545u, 0x08A7694Cu>(ctx, &aot_mem) && ctx.pc == 0x08A578F8u) goto L_08A578F8;
    return;
L_08A578F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57904u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08A57628;
L_08A57904:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57940:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57954u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A57678;
L_08A57954:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A5798C;
      }
      goto L_08A57960;
    }
L_08A57960:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A5798C;
      }
      goto L_08A57970;
    }
L_08A57970:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08A57984u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 593u, 0x08A76DCCu>(ctx, &aot_mem) && ctx.pc == 0x08A57984u) goto L_08A57984;
    return;
L_08A57984:
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A5798C;
L_08A5798C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A579A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A579C0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A57678;
L_08A579C0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57A78;
      }
      goto L_08A579CC;
    }
L_08A579CC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08A57A78;
      }
      goto L_08A579DC;
    }
L_08A579DC:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(180)));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57A30;
      }
      goto L_08A579FC;
    }
L_08A579FC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08A57A04;
L_08A57A04:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
        goto L_08A57A24;
    }
    goto L_08A57A14;
L_08A57A14:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A57A28;
      }
      goto L_08A57A24;
    }
L_08A57A24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A57A28;
L_08A57A28:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08A57A04;
    }
    goto L_08A57A30;
L_08A57A30:
    if (ctx.gpr[5] == ctx.gpr[6]) {
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
        goto L_08A57A54;
    }
    goto L_08A57A38;
L_08A57A38:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
        goto L_08A57A58;
    }
    goto L_08A57A50;
L_08A57A50:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08A57A54;
L_08A57A54:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08A57A58;
L_08A57A58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57A70u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08A57A70u) goto L_08A57A70;
    return;
L_08A57A70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A57A7C;
      }
      goto L_08A57A78;
    }
L_08A57A78:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A57A7C;
L_08A57A7C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57A90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57AA0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08A57AA0u) goto L_08A57AA0;
    return;
L_08A57AA0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[31] = (0x08A57AB4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 635u, 0x08A770F0u>(ctx, &aot_mem) && ctx.pc == 0x08A57AB4u) goto L_08A57AB4;
    return;
L_08A57AB4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57AC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57AE0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08A57AE0u) goto L_08A57AE0;
    return;
L_08A57AE0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08A57AF4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 236u, 0x0887CCD4u>(ctx, &aot_mem) && ctx.pc == 0x08A57AF4u) goto L_08A57AF4;
    return;
L_08A57AF4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57B04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57B14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 241u, 0x0887CD60u>(ctx, &aot_mem) && ctx.pc == 0x08A57B14u) goto L_08A57B14;
    return;
L_08A57B14:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57B24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2232u << 16u);
      if (branch_taken) {
          goto L_08A57B48;
      }
      goto L_08A57B38;
    }
L_08A57B38:
    ctx.gpr[31] = (0x08A57B40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08A57B40u) goto L_08A57B40;
    return;
L_08A57B40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2232u << 16u);
    goto L_08A57B48;
L_08A57B48:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5916));
    ctx.gpr[31] = (0x08A57B54u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8896));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 270u, 0x08885284u>(ctx, &aot_mem) && ctx.pc == 0x08A57B54u) goto L_08A57B54;
    return;
L_08A57B54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2232u << 16u);
      if (branch_taken) {
          goto L_08A57B70;
      }
      goto L_08A57B60;
    }
L_08A57B60:
    ctx.gpr[31] = (0x08A57B68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08A57B68u) goto L_08A57B68;
    return;
L_08A57B68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2232u << 16u);
    goto L_08A57B70;
L_08A57B70:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A57B7Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8988));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x08A57B7Cu) goto L_08A57B7C;
    return;
L_08A57B7C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57B88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57BA8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 555u, 0x088079D0u>(ctx, &aot_mem) && ctx.pc == 0x08A57BA8u) goto L_08A57BA8;
    return;
L_08A57BA8:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5904));
    ctx.gpr[31] = (0x08A57BB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 249u, 0x0889D344u>(ctx, &aot_mem) && ctx.pc == 0x08A57BB8u) goto L_08A57BB8;
    return;
L_08A57BB8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A57BC4u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 492u, 0x08807510u>(ctx, &aot_mem) && ctx.pc == 0x08A57BC4u) goto L_08A57BC4;
    return;
L_08A57BC4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57BD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57BE8u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5904));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 252u, 0x0889D374u>(ctx, &aot_mem) && ctx.pc == 0x08A57BE8u) goto L_08A57BE8;
    return;
L_08A57BE8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57BF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57C30u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x08A57C30u) goto L_08A57C30;
    return;
L_08A57C30:
    ctx.gpr[4] = (16608u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A57C50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57C50u) goto L_08A57C50;
    return;
L_08A57C50:
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08A57C7C;
      }
      goto L_08A57C60;
    }
L_08A57C60:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57C74u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 406u, 0x08932014u>(ctx, &aot_mem) && ctx.pc == 0x08A57C74u) goto L_08A57C74;
    return;
L_08A57C74:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    goto L_08A57C7C;
L_08A57C7C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (16224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (255u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57C98u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57C98u) goto L_08A57C98;
    return;
L_08A57C98:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57CE0;
      }
      goto L_08A57CA4;
    }
L_08A57CA4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57CB0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A57CB0u) goto L_08A57CB0;
    return;
L_08A57CB0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A57CC4u);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x08A57CC4u) goto L_08A57CC4;
    return;
L_08A57CC4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
    goto L_08A57CE0;
L_08A57CE0:
    ctx.gpr[31] = (0x08A57CE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08A57CE8u) goto L_08A57CE8;
    return;
L_08A57CE8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A57D04;
      }
      goto L_08A57CF4;
    }
L_08A57CF4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57D00u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08A57D00u) goto L_08A57D00;
    return;
L_08A57D00:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A57D04;
L_08A57D04:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(208));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A57D1Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 192u, 0x08941810u>(ctx, &aot_mem) && ctx.pc == 0x08A57D1Cu) goto L_08A57D1C;
    return;
L_08A57D1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A57D28u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08A57B88;
L_08A57D28:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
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
L_08A57D50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57D64u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08A57BD8;
L_08A57D64:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A57D9C;
      }
      goto L_08A57D70;
    }
L_08A57D70:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65535u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A57D9C;
      }
      goto L_08A57D80;
    }
L_08A57D80:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x08A57D94u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(208));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 218u, 0x089419E8u>(ctx, &aot_mem) && ctx.pc == 0x08A57D94u) goto L_08A57D94;
    return;
L_08A57D94:
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08A57D9C;
L_08A57D9C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57DB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5952));
      if (branch_taken) {
          goto L_08A57DD4;
      }
      goto L_08A57DC4;
    }
L_08A57DC4:
    ctx.gpr[31] = (0x08A57DCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08A57DCCu) goto L_08A57DCC;
    return;
L_08A57DCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5952));
    goto L_08A57DD4;
L_08A57DD4:
    ctx.gpr[31] = (0x08A57DDCu);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5904));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 270u, 0x08885284u>(ctx, &aot_mem) && ctx.pc == 0x08A57DDCu) goto L_08A57DDC;
    return;
L_08A57DDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2232u << 16u);
      if (branch_taken) {
          goto L_08A57DF8;
      }
      goto L_08A57DE8;
    }
L_08A57DE8:
    ctx.gpr[31] = (0x08A57DF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08A57DF0u) goto L_08A57DF0;
    return;
L_08A57DF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2232u << 16u);
    goto L_08A57DF8;
L_08A57DF8:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A57E04u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(9044));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x08A57E04u) goto L_08A57E04;
    return;
L_08A57E04:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57E10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57E2Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A57E2Cu) goto L_08A57E2C;
    return;
L_08A57E2C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57E3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57E58u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A57E58u) goto L_08A57E58;
    return;
L_08A57E58:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57E68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57E84u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A57E84u) goto L_08A57E84;
    return;
L_08A57E84:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57E94:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57E9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[8] = (2236u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1364)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(30664), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[8] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(1368)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57ED8u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A57ED8u) goto L_08A57ED8;
    return;
L_08A57ED8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57EE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1360)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1344)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1364)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1348)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1368)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1352)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[13] = ctx.fpr[16] + ctx.fpr[17];
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57F48u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A57F48u) goto L_08A57F48;
    return;
L_08A57F48:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F58:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F60:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F68:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F70:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F78:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F80:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57F88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A57FA4u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A57FA4u) goto L_08A57FA4;
    return;
L_08A57FA4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A57FB4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(524)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    ctx.gpr[6] = (0u < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08A57FD0;
      }
      goto L_08A57FC8;
    }
L_08A57FC8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 3u, 0x08A58018u>(ctx, &aot_mem); return;
      }
      goto L_08A57FD0;
    }
L_08A57FD0:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08A57FFC;
      }
      goto L_08A57FF0;
    }
L_08A57FF0:
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 3u, 0x08A58018u>(ctx, &aot_mem); return;
      }
      goto L_08A57FFC;
    }
L_08A57FFC:
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    ctx.pc = 0x08A58000u; return;
}

void recomp_unit_0148(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0148_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_148(Runtime &runtime) {
    runtime.register_generated_unit(148u, 0x08A54000u, 16384u, &recomp_unit_0148, &recomp_unit_0148_entry);
    runtime.register_function(0x08A54000u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5400Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54020u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54040u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54058u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54070u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54078u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54088u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54098u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540D0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540E0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A540F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54114u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54140u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54158u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54168u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5416Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A541C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A541D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A541E4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A541E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A541ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A541FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54200u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54210u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54218u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54238u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54250u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54260u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54268u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54278u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54280u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A542A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A542ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A542C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A542DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A542E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A542FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54300u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54304u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5430Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54314u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54320u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54328u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54330u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54338u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5434Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54354u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5435Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54364u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5436Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54374u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5437Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54384u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54390u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54398u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A543A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A543B8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A543C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54424u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54428u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54480u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5448Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A544C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A544F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A544FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54508u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5451Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54524u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5452Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54534u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5453Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5454Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54560u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54570u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5457Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5458Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54598u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A545A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A545DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A545E4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54600u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54610u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5461Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5462Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54638u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54640u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54660u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54668u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5467Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5468Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54698u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A546A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A546B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A546BCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A546D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A546ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54714u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54734u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5473Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54744u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54758u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54768u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54778u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5477Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54780u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54788u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547B8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A547F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54808u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54814u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5481Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54830u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54848u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5486Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5487Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5488Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54898u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548D0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A548F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54900u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54918u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5492Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54940u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54948u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5494Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5496Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54974u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54978u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54980u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A549A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A549C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A549E0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A549E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54A40u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54A48u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54A64u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54A7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54A88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54A98u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54AACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54AB0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54ABCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54AC0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54AC8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54AD4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B00u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B0Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B38u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B40u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B4Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B78u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54B88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BA0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BC8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BD8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BE4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54BF8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C00u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C0Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C14u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C1Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C34u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C40u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C48u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C4Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C5Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C64u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C80u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54C94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CBCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CCCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CD8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CE0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54CF8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D08u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D10u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D38u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D44u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D48u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54D94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DBCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DCCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DDCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54DFCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E10u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E2Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E38u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E44u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E5Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E64u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E6Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E80u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54E90u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54EA8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54ED4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54EE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F08u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F14u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F1Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F40u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F8Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54F94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54FD0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54FE4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A54FF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55004u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55008u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5500Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55014u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55024u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5502Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5503Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55044u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55054u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5505Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55068u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55070u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55080u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55088u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55098u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A550A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A550B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A550CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A550D8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A550ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A550FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5510Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55110u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55114u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5511Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5514Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5515Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55164u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55184u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5518Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A551A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A551A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A551CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A551D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A551DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A551F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55214u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55250u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55268u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55284u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5528Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55294u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5529Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A552A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A552B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A552C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A552DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A552E4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A552F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5532Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5533Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5534Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55350u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55354u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5535Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55364u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55378u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55380u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A553A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A553B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A553E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A553F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55408u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5540Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55410u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55420u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55424u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55434u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55454u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5548Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55498u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A554CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A554DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A554ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A554F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A554F4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55504u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55510u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55524u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55528u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55534u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55548u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5554Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5555Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55584u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A555A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A555B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A555B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A555D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A555DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A555ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55620u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5562Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55650u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5566Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55680u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5568Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55698u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556B8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556D8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A556E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5572Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55740u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A557A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A557B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A557D8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A557ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55898u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A558B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A558C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55958u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55960u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55988u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55990u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55998u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559B8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A559F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A0Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A1Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A4Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A78u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A84u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55A9Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55AB8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55AC8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55AD4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55AF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55AF8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B14u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B44u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B4Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B5Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B64u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55B94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55BB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55BC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55BD4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55BE0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55BF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55BFCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55C04u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55C14u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55C20u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55C5Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55CA0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55CB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55CF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D00u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D20u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D44u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D5Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55D88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55DA0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55DB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55DC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55DD0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55DD8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E00u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E1Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E78u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55E8Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55EE4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55EECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55EF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F08u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F84u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F90u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55F9Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FA8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FB8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FD0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FD8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A55FFCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5600Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56018u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56028u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56034u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56054u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56070u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56084u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56094u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560BCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A560F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5611Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5612Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5613Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56148u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56158u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56164u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5616Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5617Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56194u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5619Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A561B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A561C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A561CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A561DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A561E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A561F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56200u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56208u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56218u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56220u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56228u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56234u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5623Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56254u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56268u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56278u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56284u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56294u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562B8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562E4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A562F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56300u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5630Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56314u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5631Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56324u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56338u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56348u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56354u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56364u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56370u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56378u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5638Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563D0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563D8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A563FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5640Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56418u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56428u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56434u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56444u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5645Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56464u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5646Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56480u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56490u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A564C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A564D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A564E0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A564E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A564F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56508u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5651Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56534u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56540u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56550u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5655Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5656Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56578u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56580u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56584u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A565A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A565C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A565D0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A565E0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A565F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A565F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56600u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56614u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56624u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56630u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56640u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5664Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56654u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56690u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56698u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A566B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A566C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A566D0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A566E0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A566ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A566F4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56714u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5671Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56730u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56740u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5674Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5675Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56768u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56770u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56794u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A567ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A567CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A567E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A567F4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56800u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5680Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56818u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56820u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56838u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56854u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5686Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56880u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A568B0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A568C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A568CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A568D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A568E4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A568ECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56900u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56908u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56910u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56918u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56924u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5692Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56934u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5693Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56944u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56958u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56964u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5696Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A569A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A569E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A569F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A08u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A0Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A10u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A20u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A34u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56A84u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56AA8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56AC0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56ACCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56AE0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56AECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56B20u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56B34u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56B3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56B50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56B90u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56BB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56BBCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56BD4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56BE0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56BF8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C04u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C1Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C44u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C80u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56C94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56CB8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56CC8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56CD0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56CE4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56CECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56CF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D08u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D2Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D38u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D80u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56D90u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56DA0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56DB0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E08u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E34u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E40u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E5Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E8Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56E9Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56EACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56EBCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56ECCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F18u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F34u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F44u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F48u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F6Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56F94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56FCCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56FD8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56FECu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56FF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A56FF8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57004u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57018u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5701Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57024u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57030u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57044u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57048u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57050u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5705Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57070u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5707Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57088u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570C8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570D0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570D8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A570F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5713Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57148u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5715Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A571A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A571E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A571F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A571FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57200u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57208u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57210u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57270u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5727Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57284u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57294u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5729Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A572ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A572B4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A572BCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A572C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A572E4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57310u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5731Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57330u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57334u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5733Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57348u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5735Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57360u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57368u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57374u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57388u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57394u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A573A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A573C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A573E0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A573E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A573F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A573FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57408u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5741Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57424u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57430u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5743Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57444u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57488u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57490u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57498u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A574A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A574A8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5754Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5755Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57564u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57574u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5757Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5758Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57594u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A575A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A575FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57604u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5760Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57628u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57648u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57658u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57664u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57678u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57688u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57694u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A576D4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A576F0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57708u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57728u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57734u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57748u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57750u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5777Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57788u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57794u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A577ACu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A577C4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A577DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A577E8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57800u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57808u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57814u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57820u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57824u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57830u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5783Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57848u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5784Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5785Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57868u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57874u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57878u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57880u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5788Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57898u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A578A4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A578F8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57904u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57940u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57954u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57960u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57970u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57984u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A5798Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A579A0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A579C0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A579CCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A579DCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A579FCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A04u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A14u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A38u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A78u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57A90u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57AA0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57AB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57AC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57AE0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57AF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B04u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B14u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B24u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B38u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B40u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B48u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B54u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57B88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57BA8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57BB8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57BC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57BD8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57BE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57BF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57C30u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57C50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57C60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57C74u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57C7Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57C98u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57CA4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57CB0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57CC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57CE0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57CE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57CF4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D00u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D04u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D1Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D28u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D50u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D64u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D80u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57D9Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DB0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DC4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DCCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DD4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DDCu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57DF8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E04u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E10u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E2Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E3Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E84u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E94u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57E9Cu, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57ED8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57EE8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F48u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F58u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F60u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F68u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F70u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F78u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F80u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57F88u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57FA4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57FB4u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57FC8u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57FD0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57FF0u, &recomp_unit_0148, "recomp_unit_0148");
    runtime.register_function(0x08A57FFCu, &recomp_unit_0148, "recomp_unit_0148");
}
} // namespace psprecomp
