#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0167[4095] = {
    1, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 4, 0, 5, 0, 6, 7, 0, 0, 8, 0, 0,
    0, 0, 9, 0, 10, 0, 11, 12, 0, 0, 13, 0, 0, 0, 0, 14, 0, 0, 15, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 17, 0, 18,
    0, 19, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 21, 0, 0, 22, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 24, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 25, 0, 26, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 28, 0, 29, 0, 30, 0, 0, 31, 32, 0, 0, 0, 0,
    0, 0, 33, 0, 0, 0, 0, 0, 0, 34, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 37, 0, 0, 0, 38, 0, 0, 0,
    0, 0, 39, 0, 40, 0, 0, 0, 41, 0, 42, 0, 0, 43, 44, 0, 45, 0, 46, 0, 47, 0, 48, 0, 49, 0, 0, 50, 0, 0, 51, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 54, 0, 0, 0, 0, 55, 0,
    0, 56, 0, 0, 57, 0, 0, 0, 58, 0, 59, 0, 60, 0, 61, 0, 62, 63, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 65, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0,
    0, 69, 0, 0, 0, 0, 0, 0, 0, 70, 71, 0, 0, 0, 0, 0, 72, 0, 73, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 75, 0, 0,
    76, 0, 0, 77, 0, 0, 78, 0, 79, 0, 0, 80, 0, 0, 0, 0, 81, 0, 0, 0, 82, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 84, 0, 0, 85, 0, 0, 86, 0, 87, 88, 89, 0, 0, 0, 0, 0, 90, 0, 0, 91, 0, 92, 93, 0, 0, 94, 0, 0, 0, 0,
    0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0,
    98, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 102, 0, 0, 103, 0, 104, 105,
    106, 0, 0, 0, 0, 0, 107, 0, 0, 108, 0, 109, 110, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 115, 0, 116, 0, 0, 0, 0, 117,
    0, 0, 0, 0, 0, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 120, 0, 0, 0, 0, 121, 0, 0, 122, 0, 0, 123,
    0, 0, 0, 124, 0, 0, 0, 125, 0, 0, 0, 126, 0, 0, 127, 0, 128, 0, 0, 129, 0, 0, 0, 130, 0, 131, 132, 0, 0, 0, 0, 0,
    0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0, 0, 137, 0, 138, 0, 0, 139, 0, 0, 140, 0, 0, 141, 0,
    0, 0, 142, 0, 0, 143, 0, 144, 0, 0, 145, 0, 146, 0, 147, 148, 0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0,
    151, 0, 0, 0, 152, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 154, 0, 0, 155, 0, 0, 0, 0, 156, 0, 0, 0, 0, 157, 0,
    0, 0, 0, 0, 0, 0, 0, 158, 0, 0, 0, 0, 159, 0, 0, 160, 0, 0, 161, 0, 162, 0, 0, 163, 0, 0, 0, 0, 164, 165, 166, 0,
    0, 0, 167, 0, 0, 0, 0, 168, 0, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0, 0, 171, 0, 0, 172, 0, 0, 0, 173, 0, 0, 0, 0,
    0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0, 0, 176, 0, 0, 0, 0, 0, 177, 0, 0, 178, 0, 0, 0,
    179, 0, 0, 0, 180, 0, 0, 181, 0, 182, 0, 183, 0, 0, 0, 0, 184, 0, 0, 0, 185, 0, 0, 0, 186, 0, 187, 0, 0, 0, 188, 189,
    0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0,
    193, 0, 0, 0, 0, 0, 0, 194, 0, 195, 0, 0, 196, 197, 0, 0, 198, 0, 0, 199, 200, 0, 0, 0, 201, 0, 0, 202, 0, 203, 0, 0,
    204, 0, 205, 0, 206, 0, 0, 0, 207, 0, 0, 0, 208, 0, 209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 0, 0,
    0, 211, 0, 0, 0, 212, 0, 0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 214, 0, 215, 0, 0, 216, 0, 0, 217, 0, 0, 218,
    0, 0, 0, 219, 0, 0, 220, 0, 0, 0, 221, 0, 222, 0, 0, 0, 223, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 225, 0, 226, 0, 0, 0, 227, 0, 0, 0, 228, 0, 0, 0, 229, 0, 230, 0, 0, 0, 231, 0, 232, 0, 0, 233,
    0, 0, 234, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0, 239, 0, 0, 0, 240, 0, 241, 0, 0,
    242, 0, 0, 0, 243, 0, 0, 0, 244, 0, 245, 0, 0, 0, 246, 0, 247, 0, 0, 248, 0, 0, 249, 0, 250, 0, 0, 0, 251, 0, 0, 252,
    0, 0, 0, 0, 253, 0, 0, 0, 254, 0, 255, 256, 0, 0, 0, 257, 0, 0, 0, 258, 0, 259, 0, 0, 260, 0, 0, 261, 0, 0, 262, 0,
    263, 264, 0, 0, 0, 265, 0, 0, 0, 266, 0, 267, 0, 0, 268, 0, 0, 269, 0, 0, 270, 0, 271, 0, 0, 272, 0, 0, 273, 0, 0, 0,
    274, 0, 0, 0, 275, 0, 0, 0, 276, 0, 0, 0, 0, 277, 0, 0, 0, 0, 278, 0, 0, 0, 279, 0, 0, 280, 0, 0, 0, 281, 0, 0,
    0, 282, 0, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 286, 0, 0, 0, 0, 287,
    0, 0, 288, 0, 289, 0, 0, 0, 290, 0, 0, 291, 0, 0, 0, 292, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0,
    295, 0, 0, 0, 296, 0, 0, 297, 0, 0, 298, 0, 299, 0, 300, 301, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 304, 0, 305, 0, 0, 306, 0, 0, 0, 307, 0, 308, 0, 0, 0, 309, 0, 0, 310, 0, 0,
    0, 311, 0, 0, 0, 312, 0, 313, 0, 314, 0, 0, 315, 0, 0, 0, 316, 0, 0, 317, 0, 0, 0, 318, 0, 0, 0, 319, 320, 0, 0, 321,
    0, 0, 322, 0, 0, 0, 323, 324, 0, 0, 0, 0, 0, 0, 0, 325, 0, 326, 327, 0, 0, 328, 329, 0, 0, 330, 0, 331, 0, 0, 0, 0,
    0, 0, 0, 332, 0, 333, 0, 334, 0, 0, 335, 0, 336, 0, 337, 0, 338, 0, 0, 0, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0,
    0, 341, 0, 342, 0, 0, 343, 0, 344, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 350, 0,
    0, 0, 351, 0, 352, 0, 0, 0, 0, 353, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 354, 0, 355, 0, 356, 0, 0, 0, 357, 0,
    358, 0, 0, 0, 0, 359, 0, 0, 0, 0, 360, 0, 0, 0, 0, 0, 361, 0, 0, 0, 0, 0, 0, 0, 362, 0, 363, 0, 0, 364, 0, 0,
    365, 0, 0, 366, 0, 0, 367, 0, 0, 368, 0, 0, 369, 0, 370, 0, 0, 0, 0, 371, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 374, 0, 0, 0, 0, 0, 375, 0, 0, 376, 0, 0, 0, 0, 377, 0, 378, 0, 0, 0, 0, 379, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 380, 0, 0, 0, 0, 0, 0, 0, 381, 0, 382, 0, 0, 383, 0, 0, 0, 384,
    0, 385, 0, 0, 386, 0, 0, 0, 387, 0, 0, 388, 0, 0, 389, 0, 0, 0, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 0, 392, 393, 0,
    394, 0, 0, 0, 0, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 397, 0, 0, 398, 0, 399, 0, 400, 0, 0, 401,
    0, 0, 402, 0, 0, 0, 0, 0, 403, 0, 404, 0, 405, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 407, 0, 0, 408, 0, 0, 409, 0,
    0, 0, 410, 0, 0, 411, 0, 0, 0, 0, 0, 412, 0, 413, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 416, 0, 0, 417, 0,
    0, 418, 0, 0, 419, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 0, 0,
    0, 0, 0, 0, 0, 423, 0, 424, 0, 0, 425, 0, 426, 0, 427, 0, 0, 0, 428, 0, 0, 0, 0, 429, 0, 0, 0, 0, 0, 0, 0, 430,
    0, 0, 431, 0, 432, 0, 433, 0, 434, 435, 0, 436, 0, 0, 437, 438, 0, 0, 0, 0, 439, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 0, 0, 0, 0, 0, 0, 0, 0, 443, 0, 0, 0, 444, 0, 445,
    0, 0, 446, 0, 447, 0, 448, 0, 0, 0, 0, 449, 0, 450, 0, 451, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 454,
    0, 0, 0, 455, 0, 0, 456, 0, 457, 0, 458, 0, 459, 0, 0, 0, 0, 460, 0, 0, 0, 0, 0, 0, 0, 461, 462, 0, 0, 0, 0, 463,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 0, 465, 0, 466, 0, 0, 467, 0, 468, 0, 469, 0, 0, 0, 0, 0, 470, 0,
    471, 0, 0, 472, 0, 473, 0, 474, 0, 475, 0, 0, 0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 477, 0, 0, 0, 478, 0, 0, 479, 0, 480,
    0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 482, 483, 484, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 486, 0,
    0, 487, 0, 0, 0, 0, 0, 0, 0, 488, 489, 0, 0, 0, 490, 0, 0, 0, 491, 0, 0, 0, 492, 0, 0, 0, 493, 0, 0, 494, 495, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 496, 497, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 499, 0, 0, 0, 500, 0, 0, 0, 501, 0, 0,
    0, 502, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 505, 0, 0, 0, 0, 0, 0, 506, 0, 507, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 508, 0, 0, 509, 0, 0, 510, 0, 511, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 514, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 516, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 517, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 521, 0, 0, 522, 0, 0, 0, 0, 523, 0, 0, 0, 524, 0, 525, 0, 0, 0,
    526, 0, 0, 0, 527, 0, 0, 0, 528, 0, 0, 0, 529, 0, 0, 0, 530, 0, 0, 0, 531, 0, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534, 535, 0, 0, 0, 0, 0, 536, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 538, 0, 539, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 541, 0, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    544, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 546, 547, 0, 0, 548, 0, 0, 0, 549, 0, 0, 0, 550, 0, 0, 0, 551, 0, 0,
    0, 552, 553, 554, 0, 555, 0, 0, 0, 556, 0, 0, 0, 557, 0, 0, 0, 558, 0, 0, 0, 559, 560, 561, 0, 562, 0, 563, 0, 0, 0, 0,
    564, 0, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 566, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 567, 568, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0,
    0, 571, 0, 0, 0, 572, 0, 0, 573, 0, 0, 0, 0, 0, 0, 574, 0, 0, 0, 0, 0, 575, 0, 0, 0, 576, 0, 0, 577, 0, 578, 0,
    579, 0, 580, 0, 581, 0, 0, 582, 0, 583, 0, 0, 584, 0, 585, 0, 586, 0, 587, 0, 0, 588, 0, 589, 0, 590, 0, 591, 0, 0, 592, 0,
    593, 594, 0, 595, 0, 0, 0, 0, 596, 0, 0, 0, 0, 597, 0, 0, 0, 0, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 0, 0, 600, 0,
    0, 601, 0, 602, 0, 603, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 605, 0, 0, 606, 607, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 609, 0, 0, 0, 0, 610, 0, 0, 0, 611, 0, 612, 0, 0, 0, 0, 0, 0, 0, 0, 613, 0, 0,
    614, 0, 0, 0, 0, 615, 0, 0, 616, 0, 0, 0, 617, 618, 0, 0, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 0, 620, 0, 621, 0, 0,
    0, 0, 0, 622, 0, 0, 0, 623, 0, 624, 0, 0, 625, 0, 0, 0, 626, 0, 627, 0, 0, 628, 0, 0, 0, 629, 0, 630, 0, 0, 631, 0,
    0, 0, 632, 0, 633, 0, 0, 634, 0, 0, 0, 635, 0, 636, 0, 0, 0, 637, 0, 0, 638, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0,
    0, 0, 0, 0, 640, 0, 0, 641, 0, 642, 0, 643, 0, 0, 0, 644, 0, 645, 0, 646, 0, 647, 0, 0, 0, 648, 649, 0, 650, 0, 0, 651,
    0, 0, 0, 652, 0, 653, 0, 0, 0, 654, 0, 655, 0, 0, 0, 656, 0, 657, 0, 0, 0, 658, 0, 659, 0, 0, 660, 0, 661, 0, 0, 662,
    0, 663, 0, 664, 0, 0, 665, 0, 666, 0, 0, 0, 667, 0, 668, 0, 0, 669, 0, 670, 0, 0, 671, 0, 0, 0, 0, 0, 0, 672, 0, 0,
    0, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 0, 0, 674, 0, 0, 0, 675, 0, 676, 0, 0, 0, 677, 0, 678, 0, 0, 0, 679, 0, 680,
    0, 0, 0, 681, 0, 682, 0, 0, 683, 0, 684, 0, 685, 0, 0, 0, 686, 0, 687, 0, 688, 0, 689, 0, 0, 0, 690, 691, 0, 692, 0, 0,
    693, 0, 0, 0, 694, 0, 695, 0, 0, 0, 696, 0, 697, 0, 0, 0, 698, 0, 699, 0, 0, 0, 700, 0, 701, 0, 0, 702, 0, 703, 0, 0,
    704, 0, 705, 0, 706, 0, 0, 707, 0, 708, 0, 0, 0, 709, 0, 710, 0, 0, 711, 0, 712, 0, 0, 713, 0, 0, 0, 0, 0, 0, 714, 0,
    0, 0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 716, 0, 717, 0, 718, 0, 0, 0, 719, 0, 720, 0, 721, 0, 722, 0, 0, 0, 723, 724, 0,
    725, 0, 0, 0, 726, 0, 727, 0, 0, 0, 728, 0, 729, 0, 0, 0, 730, 0, 731, 0, 0, 732, 0, 733, 0, 0, 0, 734, 0, 735, 0, 0,
    736, 0, 737, 0, 0, 738, 0, 739, 0, 740, 0, 0, 741, 0, 742, 0, 0, 0, 743, 0, 744, 0, 0, 745, 0, 0, 746, 0, 0, 0, 0, 0,
    0, 747, 0, 0, 0, 0, 0, 0, 748, 0, 0, 0, 0, 0, 0, 749, 0, 0, 750, 0, 751, 0, 0, 752, 0, 0, 0, 753, 0, 754, 0, 0,
    0, 755, 0, 756, 0, 0, 757, 0, 758, 0, 0, 759, 0, 0, 0, 760, 0, 761, 0, 0, 0, 762, 0, 763, 0, 0, 764, 0, 765, 0, 0, 0,
    766, 0, 767, 0, 0, 768, 0, 0, 769, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0,
    773, 0, 774, 0, 0, 0, 775, 0, 776, 0, 0, 777, 0, 778, 0, 779, 0, 0, 0, 780, 0, 781, 0, 782, 0, 783, 0, 0, 0, 784, 785, 0,
    786, 0, 0, 787, 0, 0, 0, 788, 0, 789, 0, 0, 0, 790, 0, 791, 0, 0, 792, 0, 793, 0, 0, 794, 0, 0, 0, 795, 0, 796, 0, 0,
    0, 797, 0, 798, 0, 0, 799, 0, 800, 0, 0, 0, 801, 0, 802, 0, 0, 803, 0, 0, 804, 0, 0, 0, 0, 0, 805, 0, 0, 0, 0, 0,
    0, 0, 806, 0, 0, 807, 0, 808, 0, 0, 0, 809, 0, 810, 0, 811, 0, 0, 812, 0, 813, 0, 0, 814, 0, 0, 0, 0, 0, 815, 0, 0,
    0, 0, 0, 0, 816, 0, 0, 0, 817, 0, 0, 0, 818, 819, 0, 0, 0, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0, 0,
    822, 0, 823, 0, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 825, 0, 826, 827, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 828, 829, 0, 0,
    0, 830, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 831, 0, 0, 832, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 835, 0, 836,
    837, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 838, 839, 0, 0, 0, 840, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 0, 842, 0,
    843, 0, 0, 0, 0, 0, 0, 0, 0, 0, 844, 0, 845, 0, 846, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 848, 849, 0, 0, 0, 850,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 851, 0, 0, 852, 0, 853, 0, 0, 0, 0, 0, 0, 0, 0, 0, 854, 0, 855, 0, 856, 857, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 858, 859, 0, 0, 0, 860, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 861, 0, 0, 0, 862, 0, 0, 863, 0, 0, 0, 864, 0, 0, 0, 0, 0, 865, 0, 0, 0, 866, 0, 0, 867, 0, 0, 0, 868, 0,
    0, 0, 0, 0, 869, 0, 0, 0, 0, 870, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0, 872, 0, 0, 0, 873, 0, 0, 0, 0, 874, 0, 0,
    0, 0, 875, 0, 0, 0, 876, 0, 0, 0, 877, 0, 0, 0, 0, 0, 0, 878, 0, 0, 0, 0, 0, 879, 0, 0, 0, 880, 0, 881, 0, 0,
    0, 0, 0, 0, 0, 0, 882, 0, 0, 883, 0, 0, 0, 0, 884, 0, 0, 885, 0, 0, 0, 886, 0, 0, 0, 887, 0, 0, 0, 0, 0, 888,
    0, 0, 889, 0, 0, 890, 0, 0, 891, 0, 0, 892, 0, 0, 0, 0, 0, 0, 0, 893, 0, 0, 0, 894, 0, 0, 0, 895, 0, 0, 0, 896,
    0, 0, 0, 897, 0, 0, 0, 898, 0, 0, 0, 899, 900, 0, 0, 0, 0, 901, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 902, 0, 0, 0,
    0, 0, 0, 903, 0, 904, 0, 0, 0, 0, 0, 905, 0, 0, 0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 907, 0, 0, 908, 0, 0, 0, 0, 0, 0, 0, 909, 0, 0, 0, 910, 0, 0, 0, 911, 0, 912, 0, 0, 0, 0, 913, 0, 0, 914,
    0, 0, 915, 0, 0, 0, 916, 0, 0, 0, 0, 0, 917, 0, 918, 0, 0, 0, 0, 0, 919, 0, 0, 0, 0, 0, 0, 0, 920, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 921, 0, 0, 922, 0, 0, 0, 0, 923, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 924, 0, 0, 0, 0, 925, 0, 0, 0, 0, 0, 0, 926, 0, 0, 0, 0, 927, 0, 0, 0, 0,
    0, 0, 0, 928, 0, 0, 0, 0, 929, 0, 0, 930, 0, 0, 0, 0, 0, 0, 0, 0, 931, 0, 932, 0, 0, 0, 0, 0, 933, 0, 934, 0,
    935, 0, 936, 0, 0, 937, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 938, 0, 0, 0, 0, 0, 0,
    0, 0, 939, 0, 0, 0, 0, 0, 0, 0, 940, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 941, 0, 0, 0,
    942, 0, 0, 0, 0, 0, 943, 0, 0, 0, 0, 0, 0, 944, 0, 0, 0, 0, 0, 0, 0, 0, 945, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 946, 0, 0, 0, 0, 0, 0, 0, 0, 947, 0, 0, 0, 0, 0, 0, 0, 0, 948, 0, 0, 949, 0, 950, 0, 951, 0, 952, 0,
    953, 0, 954, 0, 0, 0, 955, 0, 0, 0, 956, 0, 957, 0, 958, 0, 0, 0, 0, 959, 0, 960, 0, 0, 0, 961, 0, 962, 0, 963, 0, 0,
    0, 0, 964, 0, 0, 0, 0, 0, 0, 965, 0, 0, 0, 0, 0, 0, 966, 0, 967, 0, 968, 0, 0, 0, 0, 969, 0, 0, 0, 0, 970, 0,
    0, 0, 0, 0, 0, 0, 971, 0, 0, 0, 972, 0, 973, 0, 0, 974, 0, 0, 0, 0, 0, 0, 975, 0, 0, 976, 0, 0, 977, 0, 978,
};
void recomp_unit_0167_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AA0000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0167[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AA0000;
    case 2u: goto L_08AA0014;
    case 3u: goto L_08AA0040;
    case 4u: goto L_08AA0054;
    case 5u: goto L_08AA005C;
    case 6u: goto L_08AA0064;
    case 7u: goto L_08AA0068;
    case 8u: goto L_08AA0074;
    case 9u: goto L_08AA0088;
    case 10u: goto L_08AA0090;
    case 11u: goto L_08AA0098;
    case 12u: goto L_08AA009C;
    case 13u: goto L_08AA00A8;
    case 14u: goto L_08AA00BC;
    case 15u: goto L_08AA00C8;
    case 16u: goto L_08AA00E0;
    case 17u: goto L_08AA00F4;
    case 18u: goto L_08AA00FC;
    case 19u: goto L_08AA0104;
    case 20u: goto L_08AA0114;
    case 21u: goto L_08AA0130;
    case 22u: goto L_08AA013C;
    case 23u: goto L_08AA0158;
    case 24u: goto L_08AA016C;
    case 25u: goto L_08AA0194;
    case 26u: goto L_08AA019C;
    case 27u: goto L_08AA01B4;
    case 28u: goto L_08AA01CC;
    case 29u: goto L_08AA01D4;
    case 30u: goto L_08AA01DC;
    case 31u: goto L_08AA01E8;
    case 32u: goto L_08AA01EC;
    case 33u: goto L_08AA0208;
    case 34u: goto L_08AA0224;
    case 35u: goto L_08AA022C;
    case 36u: goto L_08AA0258;
    case 37u: goto L_08AA0260;
    case 38u: goto L_08AA0270;
    case 39u: goto L_08AA0288;
    case 40u: goto L_08AA0290;
    case 41u: goto L_08AA02A0;
    case 42u: goto L_08AA02A8;
    case 43u: goto L_08AA02B4;
    case 44u: goto L_08AA02B8;
    case 45u: goto L_08AA02C0;
    case 46u: goto L_08AA02C8;
    case 47u: goto L_08AA02D0;
    case 48u: goto L_08AA02D8;
    case 49u: goto L_08AA02E0;
    case 50u: goto L_08AA02EC;
    case 51u: goto L_08AA02F8;
    case 52u: goto L_08AA0328;
    case 53u: goto L_08AA0358;
    case 54u: goto L_08AA0364;
    case 55u: goto L_08AA0378;
    case 56u: goto L_08AA0384;
    case 57u: goto L_08AA0390;
    case 58u: goto L_08AA03A0;
    case 59u: goto L_08AA03A8;
    case 60u: goto L_08AA03B0;
    case 61u: goto L_08AA03B8;
    case 62u: goto L_08AA03C0;
    case 63u: goto L_08AA03C4;
    case 64u: goto L_08AA03E0;
    case 65u: goto L_08AA041C;
    case 66u: goto L_08AA0420;
    case 67u: goto L_08AA0450;
    case 68u: goto L_08AA0470;
    case 69u: goto L_08AA0484;
    case 70u: goto L_08AA04A4;
    case 71u: goto L_08AA04A8;
    case 72u: goto L_08AA04C0;
    case 73u: goto L_08AA04C8;
    case 74u: goto L_08AA04E4;
    case 75u: goto L_08AA04F4;
    case 76u: goto L_08AA0500;
    case 77u: goto L_08AA050C;
    case 78u: goto L_08AA0518;
    case 79u: goto L_08AA0520;
    case 80u: goto L_08AA052C;
    case 81u: goto L_08AA0540;
    case 82u: goto L_08AA0550;
    case 83u: goto L_08AA055C;
    case 84u: goto L_08AA0588;
    case 85u: goto L_08AA0594;
    case 86u: goto L_08AA05A0;
    case 87u: goto L_08AA05A8;
    case 88u: goto L_08AA05AC;
    case 89u: goto L_08AA05B0;
    case 90u: goto L_08AA05C8;
    case 91u: goto L_08AA05D4;
    case 92u: goto L_08AA05DC;
    case 93u: goto L_08AA05E0;
    case 94u: goto L_08AA05EC;
    case 95u: goto L_08AA060C;
    case 96u: goto L_08AA0648;
    case 97u: goto L_08AA066C;
    case 98u: goto L_08AA0680;
    case 99u: goto L_08AA0698;
    case 100u: goto L_08AA06AC;
    case 101u: goto L_08AA06D8;
    case 102u: goto L_08AA06E4;
    case 103u: goto L_08AA06F0;
    case 104u: goto L_08AA06F8;
    case 105u: goto L_08AA06FC;
    case 106u: goto L_08AA0700;
    case 107u: goto L_08AA0718;
    case 108u: goto L_08AA0724;
    case 109u: goto L_08AA072C;
    case 110u: goto L_08AA0730;
    case 111u: goto L_08AA073C;
    case 112u: goto L_08AA075C;
    case 113u: goto L_08AA079C;
    case 114u: goto L_08AA07C0;
    case 115u: goto L_08AA07E0;
    case 116u: goto L_08AA07E8;
    case 117u: goto L_08AA07FC;
    case 118u: goto L_08AA0818;
    case 119u: goto L_08AA0844;
    case 120u: goto L_08AA0850;
    case 121u: goto L_08AA0864;
    case 122u: goto L_08AA0870;
    case 123u: goto L_08AA087C;
    case 124u: goto L_08AA088C;
    case 125u: goto L_08AA089C;
    case 126u: goto L_08AA08AC;
    case 127u: goto L_08AA08B8;
    case 128u: goto L_08AA08C0;
    case 129u: goto L_08AA08CC;
    case 130u: goto L_08AA08DC;
    case 131u: goto L_08AA08E4;
    case 132u: goto L_08AA08E8;
    case 133u: goto L_08AA0904;
    case 134u: goto L_08AA0928;
    case 135u: goto L_08AA0938;
    case 136u: goto L_08AA0940;
    case 137u: goto L_08AA094C;
    case 138u: goto L_08AA0954;
    case 139u: goto L_08AA0960;
    case 140u: goto L_08AA096C;
    case 141u: goto L_08AA0978;
    case 142u: goto L_08AA0988;
    case 143u: goto L_08AA0994;
    case 144u: goto L_08AA099C;
    case 145u: goto L_08AA09A8;
    case 146u: goto L_08AA09B0;
    case 147u: goto L_08AA09B8;
    case 148u: goto L_08AA09BC;
    case 149u: goto L_08AA09D0;
    case 150u: goto L_08AA09F4;
    case 151u: goto L_08AA0A00;
    case 152u: goto L_08AA0A10;
    case 153u: goto L_08AA0A28;
    case 154u: goto L_08AA0A44;
    case 155u: goto L_08AA0A50;
    case 156u: goto L_08AA0A64;
    case 157u: goto L_08AA0A78;
    case 158u: goto L_08AA0A9C;
    case 159u: goto L_08AA0AB0;
    case 160u: goto L_08AA0ABC;
    case 161u: goto L_08AA0AC8;
    case 162u: goto L_08AA0AD0;
    case 163u: goto L_08AA0ADC;
    case 164u: goto L_08AA0AF0;
    case 165u: goto L_08AA0AF4;
    case 166u: goto L_08AA0AF8;
    case 167u: goto L_08AA0B08;
    case 168u: goto L_08AA0B1C;
    case 169u: goto L_08AA0B2C;
    case 170u: goto L_08AA0B3C;
    case 171u: goto L_08AA0B50;
    case 172u: goto L_08AA0B5C;
    case 173u: goto L_08AA0B6C;
    case 174u: goto L_08AA0B90;
    case 175u: goto L_08AA0BC0;
    case 176u: goto L_08AA0BCC;
    case 177u: goto L_08AA0BE4;
    case 178u: goto L_08AA0BF0;
    case 179u: goto L_08AA0C00;
    case 180u: goto L_08AA0C10;
    case 181u: goto L_08AA0C1C;
    case 182u: goto L_08AA0C24;
    case 183u: goto L_08AA0C2C;
    case 184u: goto L_08AA0C40;
    case 185u: goto L_08AA0C50;
    case 186u: goto L_08AA0C60;
    case 187u: goto L_08AA0C68;
    case 188u: goto L_08AA0C78;
    case 189u: goto L_08AA0C7C;
    case 190u: goto L_08AA0C9C;
    case 191u: goto L_08AA0CD0;
    case 192u: goto L_08AA0CE8;
    case 193u: goto L_08AA0D00;
    case 194u: goto L_08AA0D1C;
    case 195u: goto L_08AA0D24;
    case 196u: goto L_08AA0D30;
    case 197u: goto L_08AA0D34;
    case 198u: goto L_08AA0D40;
    case 199u: goto L_08AA0D4C;
    case 200u: goto L_08AA0D50;
    case 201u: goto L_08AA0D60;
    case 202u: goto L_08AA0D6C;
    case 203u: goto L_08AA0D74;
    case 204u: goto L_08AA0D80;
    case 205u: goto L_08AA0D88;
    case 206u: goto L_08AA0D90;
    case 207u: goto L_08AA0DA0;
    case 208u: goto L_08AA0DB0;
    case 209u: goto L_08AA0DB8;
    case 210u: goto L_08AA0DE0;
    case 211u: goto L_08AA0E04;
    case 212u: goto L_08AA0E14;
    case 213u: goto L_08AA0E28;
    case 214u: goto L_08AA0E50;
    case 215u: goto L_08AA0E58;
    case 216u: goto L_08AA0E64;
    case 217u: goto L_08AA0E70;
    case 218u: goto L_08AA0E7C;
    case 219u: goto L_08AA0E8C;
    case 220u: goto L_08AA0E98;
    case 221u: goto L_08AA0EA8;
    case 222u: goto L_08AA0EB0;
    case 223u: goto L_08AA0EC0;
    case 224u: goto L_08AA0ED8;
    case 225u: goto L_08AA0F18;
    case 226u: goto L_08AA0F20;
    case 227u: goto L_08AA0F30;
    case 228u: goto L_08AA0F40;
    case 229u: goto L_08AA0F50;
    case 230u: goto L_08AA0F58;
    case 231u: goto L_08AA0F68;
    case 232u: goto L_08AA0F70;
    case 233u: goto L_08AA0F7C;
    case 234u: goto L_08AA0F88;
    case 235u: goto L_08AA0F90;
    case 236u: goto L_08AA0FB4;
    case 237u: goto L_08AA0FC4;
    case 238u: goto L_08AA0FD4;
    case 239u: goto L_08AA0FDC;
    case 240u: goto L_08AA0FEC;
    case 241u: goto L_08AA0FF4;
    case 242u: goto L_08AA1000;
    case 243u: goto L_08AA1010;
    case 244u: goto L_08AA1020;
    case 245u: goto L_08AA1028;
    case 246u: goto L_08AA1038;
    case 247u: goto L_08AA1040;
    case 248u: goto L_08AA104C;
    case 249u: goto L_08AA1058;
    case 250u: goto L_08AA1060;
    case 251u: goto L_08AA1070;
    case 252u: goto L_08AA107C;
    case 253u: goto L_08AA1090;
    case 254u: goto L_08AA10A0;
    case 255u: goto L_08AA10A8;
    case 256u: goto L_08AA10AC;
    case 257u: goto L_08AA10BC;
    case 258u: goto L_08AA10CC;
    case 259u: goto L_08AA10D4;
    case 260u: goto L_08AA10E0;
    case 261u: goto L_08AA10EC;
    case 262u: goto L_08AA10F8;
    case 263u: goto L_08AA1100;
    case 264u: goto L_08AA1104;
    case 265u: goto L_08AA1114;
    case 266u: goto L_08AA1124;
    case 267u: goto L_08AA112C;
    case 268u: goto L_08AA1138;
    case 269u: goto L_08AA1144;
    case 270u: goto L_08AA1150;
    case 271u: goto L_08AA1158;
    case 272u: goto L_08AA1164;
    case 273u: goto L_08AA1170;
    case 274u: goto L_08AA1180;
    case 275u: goto L_08AA1190;
    case 276u: goto L_08AA11A0;
    case 277u: goto L_08AA11B4;
    case 278u: goto L_08AA11C8;
    case 279u: goto L_08AA11D8;
    case 280u: goto L_08AA11E4;
    case 281u: goto L_08AA11F4;
    case 282u: goto L_08AA1204;
    case 283u: goto L_08AA120C;
    case 284u: goto L_08AA123C;
    case 285u: goto L_08AA125C;
    case 286u: goto L_08AA1268;
    case 287u: goto L_08AA127C;
    case 288u: goto L_08AA1288;
    case 289u: goto L_08AA1290;
    case 290u: goto L_08AA12A0;
    case 291u: goto L_08AA12AC;
    case 292u: goto L_08AA12BC;
    case 293u: goto L_08AA12D4;
    case 294u: goto L_08AA12F0;
    case 295u: goto L_08AA1300;
    case 296u: goto L_08AA1310;
    case 297u: goto L_08AA131C;
    case 298u: goto L_08AA1328;
    case 299u: goto L_08AA1330;
    case 300u: goto L_08AA1338;
    case 301u: goto L_08AA133C;
    case 302u: goto L_08AA1344;
    case 303u: goto L_08AA13A4;
    case 304u: goto L_08AA13AC;
    case 305u: goto L_08AA13B4;
    case 306u: goto L_08AA13C0;
    case 307u: goto L_08AA13D0;
    case 308u: goto L_08AA13D8;
    case 309u: goto L_08AA13E8;
    case 310u: goto L_08AA13F4;
    case 311u: goto L_08AA1404;
    case 312u: goto L_08AA1414;
    case 313u: goto L_08AA141C;
    case 314u: goto L_08AA1424;
    case 315u: goto L_08AA1430;
    case 316u: goto L_08AA1440;
    case 317u: goto L_08AA144C;
    case 318u: goto L_08AA145C;
    case 319u: goto L_08AA146C;
    case 320u: goto L_08AA1470;
    case 321u: goto L_08AA147C;
    case 322u: goto L_08AA1488;
    case 323u: goto L_08AA1498;
    case 324u: goto L_08AA149C;
    case 325u: goto L_08AA14BC;
    case 326u: goto L_08AA14C4;
    case 327u: goto L_08AA14C8;
    case 328u: goto L_08AA14D4;
    case 329u: goto L_08AA14D8;
    case 330u: goto L_08AA14E4;
    case 331u: goto L_08AA14EC;
    case 332u: goto L_08AA150C;
    case 333u: goto L_08AA1514;
    case 334u: goto L_08AA151C;
    case 335u: goto L_08AA1528;
    case 336u: goto L_08AA1530;
    case 337u: goto L_08AA1538;
    case 338u: goto L_08AA1540;
    case 339u: goto L_08AA1554;
    case 340u: goto L_08AA1578;
    case 341u: goto L_08AA1584;
    case 342u: goto L_08AA158C;
    case 343u: goto L_08AA1598;
    case 344u: goto L_08AA15A0;
    case 345u: goto L_08AA15A8;
    case 346u: goto L_08AA15B0;
    case 347u: goto L_08AA15B8;
    case 348u: goto L_08AA15CC;
    case 349u: goto L_08AA15F0;
    case 350u: goto L_08AA15F8;
    case 351u: goto L_08AA1608;
    case 352u: goto L_08AA1610;
    case 353u: goto L_08AA1624;
    case 354u: goto L_08AA1658;
    case 355u: goto L_08AA1660;
    case 356u: goto L_08AA1668;
    case 357u: goto L_08AA1678;
    case 358u: goto L_08AA1680;
    case 359u: goto L_08AA1694;
    case 360u: goto L_08AA16A8;
    case 361u: goto L_08AA16C0;
    case 362u: goto L_08AA16E0;
    case 363u: goto L_08AA16E8;
    case 364u: goto L_08AA16F4;
    case 365u: goto L_08AA1700;
    case 366u: goto L_08AA170C;
    case 367u: goto L_08AA1718;
    case 368u: goto L_08AA1724;
    case 369u: goto L_08AA1730;
    case 370u: goto L_08AA1738;
    case 371u: goto L_08AA174C;
    case 372u: goto L_08AA1754;
    case 373u: goto L_08AA1778;
    case 374u: goto L_08AA17A0;
    case 375u: goto L_08AA17B8;
    case 376u: goto L_08AA17C4;
    case 377u: goto L_08AA17D8;
    case 378u: goto L_08AA17E0;
    case 379u: goto L_08AA17F4;
    case 380u: goto L_08AA1838;
    case 381u: goto L_08AA1858;
    case 382u: goto L_08AA1860;
    case 383u: goto L_08AA186C;
    case 384u: goto L_08AA187C;
    case 385u: goto L_08AA1884;
    case 386u: goto L_08AA1890;
    case 387u: goto L_08AA18A0;
    case 388u: goto L_08AA18AC;
    case 389u: goto L_08AA18B8;
    case 390u: goto L_08AA18CC;
    case 391u: goto L_08AA18E0;
    case 392u: goto L_08AA18F4;
    case 393u: goto L_08AA18F8;
    case 394u: goto L_08AA1900;
    case 395u: goto L_08AA1918;
    case 396u: goto L_08AA1948;
    case 397u: goto L_08AA1954;
    case 398u: goto L_08AA1960;
    case 399u: goto L_08AA1968;
    case 400u: goto L_08AA1970;
    case 401u: goto L_08AA197C;
    case 402u: goto L_08AA1988;
    case 403u: goto L_08AA19A0;
    case 404u: goto L_08AA19A8;
    case 405u: goto L_08AA19B0;
    case 406u: goto L_08AA19D4;
    case 407u: goto L_08AA19E0;
    case 408u: goto L_08AA19EC;
    case 409u: goto L_08AA19F8;
    case 410u: goto L_08AA1A08;
    case 411u: goto L_08AA1A14;
    case 412u: goto L_08AA1A2C;
    case 413u: goto L_08AA1A34;
    case 414u: goto L_08AA1A3C;
    case 415u: goto L_08AA1A60;
    case 416u: goto L_08AA1A6C;
    case 417u: goto L_08AA1A78;
    case 418u: goto L_08AA1A84;
    case 419u: goto L_08AA1A90;
    case 420u: goto L_08AA1AA0;
    case 421u: goto L_08AA1AC0;
    case 422u: goto L_08AA1AF0;
    case 423u: goto L_08AA1B14;
    case 424u: goto L_08AA1B1C;
    case 425u: goto L_08AA1B28;
    case 426u: goto L_08AA1B30;
    case 427u: goto L_08AA1B38;
    case 428u: goto L_08AA1B48;
    case 429u: goto L_08AA1B5C;
    case 430u: goto L_08AA1B7C;
    case 431u: goto L_08AA1B88;
    case 432u: goto L_08AA1B90;
    case 433u: goto L_08AA1B98;
    case 434u: goto L_08AA1BA0;
    case 435u: goto L_08AA1BA4;
    case 436u: goto L_08AA1BAC;
    case 437u: goto L_08AA1BB8;
    case 438u: goto L_08AA1BBC;
    case 439u: goto L_08AA1BD0;
    case 440u: goto L_08AA1BD8;
    case 441u: goto L_08AA1C10;
    case 442u: goto L_08AA1C3C;
    case 443u: goto L_08AA1C64;
    case 444u: goto L_08AA1C74;
    case 445u: goto L_08AA1C7C;
    case 446u: goto L_08AA1C88;
    case 447u: goto L_08AA1C90;
    case 448u: goto L_08AA1C98;
    case 449u: goto L_08AA1CAC;
    case 450u: goto L_08AA1CB4;
    case 451u: goto L_08AA1CBC;
    case 452u: goto L_08AA1CD0;
    case 453u: goto L_08AA1CF0;
    case 454u: goto L_08AA1CFC;
    case 455u: goto L_08AA1D0C;
    case 456u: goto L_08AA1D18;
    case 457u: goto L_08AA1D20;
    case 458u: goto L_08AA1D28;
    case 459u: goto L_08AA1D30;
    case 460u: goto L_08AA1D44;
    case 461u: goto L_08AA1D64;
    case 462u: goto L_08AA1D68;
    case 463u: goto L_08AA1D7C;
    case 464u: goto L_08AA1DA8;
    case 465u: goto L_08AA1DBC;
    case 466u: goto L_08AA1DC4;
    case 467u: goto L_08AA1DD0;
    case 468u: goto L_08AA1DD8;
    case 469u: goto L_08AA1DE0;
    case 470u: goto L_08AA1DF8;
    case 471u: goto L_08AA1E00;
    case 472u: goto L_08AA1E0C;
    case 473u: goto L_08AA1E14;
    case 474u: goto L_08AA1E1C;
    case 475u: goto L_08AA1E24;
    case 476u: goto L_08AA1E38;
    case 477u: goto L_08AA1E58;
    case 478u: goto L_08AA1E68;
    case 479u: goto L_08AA1E74;
    case 480u: goto L_08AA1E7C;
    case 481u: goto L_08AA1E90;
    case 482u: goto L_08AA1EBC;
    case 483u: goto L_08AA1EC0;
    case 484u: goto L_08AA1EC4;
    case 485u: goto L_08AA1EDC;
    case 486u: goto L_08AA1EF8;
    case 487u: goto L_08AA1F04;
    case 488u: goto L_08AA1F24;
    case 489u: goto L_08AA1F28;
    case 490u: goto L_08AA1F38;
    case 491u: goto L_08AA1F48;
    case 492u: goto L_08AA1F58;
    case 493u: goto L_08AA1F68;
    case 494u: goto L_08AA1F74;
    case 495u: goto L_08AA1F78;
    case 496u: goto L_08AA1FA4;
    case 497u: goto L_08AA1FA8;
    case 498u: goto L_08AA1FC4;
    case 499u: goto L_08AA1FD4;
    case 500u: goto L_08AA1FE4;
    case 501u: goto L_08AA1FF4;
    case 502u: goto L_08AA2004;
    case 503u: goto L_08AA2008;
    case 504u: goto L_08AA2034;
    case 505u: goto L_08AA2038;
    case 506u: goto L_08AA2054;
    case 507u: goto L_08AA205C;
    case 508u: goto L_08AA2084;
    case 509u: goto L_08AA2090;
    case 510u: goto L_08AA209C;
    case 511u: goto L_08AA20A4;
    case 512u: goto L_08AA20C0;
    case 513u: goto L_08AA20F8;
    case 514u: goto L_08AA2120;
    case 515u: goto L_08AA213C;
    case 516u: goto L_08AA2174;
    case 517u: goto L_08AA219C;
    case 518u: goto L_08AA21BC;
    case 519u: goto L_08AA21F4;
    case 520u: goto L_08AA2230;
    case 521u: goto L_08AA2238;
    case 522u: goto L_08AA2244;
    case 523u: goto L_08AA2258;
    case 524u: goto L_08AA2268;
    case 525u: goto L_08AA2270;
    case 526u: goto L_08AA2280;
    case 527u: goto L_08AA2290;
    case 528u: goto L_08AA22A0;
    case 529u: goto L_08AA22B0;
    case 530u: goto L_08AA22C0;
    case 531u: goto L_08AA22D0;
    case 532u: goto L_08AA22F4;
    case 533u: goto L_08AA232C;
    case 534u: goto L_08AA2358;
    case 535u: goto L_08AA235C;
    case 536u: goto L_08AA2374;
    case 537u: goto L_08AA23A4;
    case 538u: goto L_08AA23B0;
    case 539u: goto L_08AA23B8;
    case 540u: goto L_08AA23D0;
    case 541u: goto L_08AA2408;
    case 542u: goto L_08AA242C;
    case 543u: goto L_08AA2448;
    case 544u: goto L_08AA2480;
    case 545u: goto L_08AA24A4;
    case 546u: goto L_08AA24B4;
    case 547u: goto L_08AA24B8;
    case 548u: goto L_08AA24C4;
    case 549u: goto L_08AA24D4;
    case 550u: goto L_08AA24E4;
    case 551u: goto L_08AA24F4;
    case 552u: goto L_08AA2504;
    case 553u: goto L_08AA2508;
    case 554u: goto L_08AA250C;
    case 555u: goto L_08AA2514;
    case 556u: goto L_08AA2524;
    case 557u: goto L_08AA2534;
    case 558u: goto L_08AA2544;
    case 559u: goto L_08AA2554;
    case 560u: goto L_08AA2558;
    case 561u: goto L_08AA255C;
    case 562u: goto L_08AA2564;
    case 563u: goto L_08AA256C;
    case 564u: goto L_08AA2580;
    case 565u: goto L_08AA25A4;
    case 566u: goto L_08AA25DC;
    case 567u: goto L_08AA2610;
    case 568u: goto L_08AA2614;
    case 569u: goto L_08AA2650;
    case 570u: goto L_08AA2670;
    case 571u: goto L_08AA2684;
    case 572u: goto L_08AA2694;
    case 573u: goto L_08AA26A0;
    case 574u: goto L_08AA26BC;
    case 575u: goto L_08AA26D4;
    case 576u: goto L_08AA26E4;
    case 577u: goto L_08AA26F0;
    case 578u: goto L_08AA26F8;
    case 579u: goto L_08AA2700;
    case 580u: goto L_08AA2708;
    case 581u: goto L_08AA2710;
    case 582u: goto L_08AA271C;
    case 583u: goto L_08AA2724;
    case 584u: goto L_08AA2730;
    case 585u: goto L_08AA2738;
    case 586u: goto L_08AA2740;
    case 587u: goto L_08AA2748;
    case 588u: goto L_08AA2754;
    case 589u: goto L_08AA275C;
    case 590u: goto L_08AA2764;
    case 591u: goto L_08AA276C;
    case 592u: goto L_08AA2778;
    case 593u: goto L_08AA2780;
    case 594u: goto L_08AA2784;
    case 595u: goto L_08AA278C;
    case 596u: goto L_08AA27A0;
    case 597u: goto L_08AA27B4;
    case 598u: goto L_08AA27C8;
    case 599u: goto L_08AA27DC;
    case 600u: goto L_08AA27F8;
    case 601u: goto L_08AA2804;
    case 602u: goto L_08AA280C;
    case 603u: goto L_08AA2814;
    case 604u: goto L_08AA282C;
    case 605u: goto L_08AA2840;
    case 606u: goto L_08AA284C;
    case 607u: goto L_08AA2850;
    case 608u: goto L_08AA2858;
    case 609u: goto L_08AA28A4;
    case 610u: goto L_08AA28B8;
    case 611u: goto L_08AA28C8;
    case 612u: goto L_08AA28D0;
    case 613u: goto L_08AA28F4;
    case 614u: goto L_08AA2900;
    case 615u: goto L_08AA2914;
    case 616u: goto L_08AA2920;
    case 617u: goto L_08AA2930;
    case 618u: goto L_08AA2934;
    case 619u: goto L_08AA2948;
    case 620u: goto L_08AA296C;
    case 621u: goto L_08AA2974;
    case 622u: goto L_08AA298C;
    case 623u: goto L_08AA299C;
    case 624u: goto L_08AA29A4;
    case 625u: goto L_08AA29B0;
    case 626u: goto L_08AA29C0;
    case 627u: goto L_08AA29C8;
    case 628u: goto L_08AA29D4;
    case 629u: goto L_08AA29E4;
    case 630u: goto L_08AA29EC;
    case 631u: goto L_08AA29F8;
    case 632u: goto L_08AA2A08;
    case 633u: goto L_08AA2A10;
    case 634u: goto L_08AA2A1C;
    case 635u: goto L_08AA2A2C;
    case 636u: goto L_08AA2A34;
    case 637u: goto L_08AA2A44;
    case 638u: goto L_08AA2A50;
    case 639u: goto L_08AA2A74;
    case 640u: goto L_08AA2A90;
    case 641u: goto L_08AA2A9C;
    case 642u: goto L_08AA2AA4;
    case 643u: goto L_08AA2AAC;
    case 644u: goto L_08AA2ABC;
    case 645u: goto L_08AA2AC4;
    case 646u: goto L_08AA2ACC;
    case 647u: goto L_08AA2AD4;
    case 648u: goto L_08AA2AE4;
    case 649u: goto L_08AA2AE8;
    case 650u: goto L_08AA2AF0;
    case 651u: goto L_08AA2AFC;
    case 652u: goto L_08AA2B0C;
    case 653u: goto L_08AA2B14;
    case 654u: goto L_08AA2B24;
    case 655u: goto L_08AA2B2C;
    case 656u: goto L_08AA2B3C;
    case 657u: goto L_08AA2B44;
    case 658u: goto L_08AA2B54;
    case 659u: goto L_08AA2B5C;
    case 660u: goto L_08AA2B68;
    case 661u: goto L_08AA2B70;
    case 662u: goto L_08AA2B7C;
    case 663u: goto L_08AA2B84;
    case 664u: goto L_08AA2B8C;
    case 665u: goto L_08AA2B98;
    case 666u: goto L_08AA2BA0;
    case 667u: goto L_08AA2BB0;
    case 668u: goto L_08AA2BB8;
    case 669u: goto L_08AA2BC4;
    case 670u: goto L_08AA2BCC;
    case 671u: goto L_08AA2BD8;
    case 672u: goto L_08AA2BF4;
    case 673u: goto L_08AA2C18;
    case 674u: goto L_08AA2C34;
    case 675u: goto L_08AA2C44;
    case 676u: goto L_08AA2C4C;
    case 677u: goto L_08AA2C5C;
    case 678u: goto L_08AA2C64;
    case 679u: goto L_08AA2C74;
    case 680u: goto L_08AA2C7C;
    case 681u: goto L_08AA2C8C;
    case 682u: goto L_08AA2C94;
    case 683u: goto L_08AA2CA0;
    case 684u: goto L_08AA2CA8;
    case 685u: goto L_08AA2CB0;
    case 686u: goto L_08AA2CC0;
    case 687u: goto L_08AA2CC8;
    case 688u: goto L_08AA2CD0;
    case 689u: goto L_08AA2CD8;
    case 690u: goto L_08AA2CE8;
    case 691u: goto L_08AA2CEC;
    case 692u: goto L_08AA2CF4;
    case 693u: goto L_08AA2D00;
    case 694u: goto L_08AA2D10;
    case 695u: goto L_08AA2D18;
    case 696u: goto L_08AA2D28;
    case 697u: goto L_08AA2D30;
    case 698u: goto L_08AA2D40;
    case 699u: goto L_08AA2D48;
    case 700u: goto L_08AA2D58;
    case 701u: goto L_08AA2D60;
    case 702u: goto L_08AA2D6C;
    case 703u: goto L_08AA2D74;
    case 704u: goto L_08AA2D80;
    case 705u: goto L_08AA2D88;
    case 706u: goto L_08AA2D90;
    case 707u: goto L_08AA2D9C;
    case 708u: goto L_08AA2DA4;
    case 709u: goto L_08AA2DB4;
    case 710u: goto L_08AA2DBC;
    case 711u: goto L_08AA2DC8;
    case 712u: goto L_08AA2DD0;
    case 713u: goto L_08AA2DDC;
    case 714u: goto L_08AA2DF8;
    case 715u: goto L_08AA2E1C;
    case 716u: goto L_08AA2E2C;
    case 717u: goto L_08AA2E34;
    case 718u: goto L_08AA2E3C;
    case 719u: goto L_08AA2E4C;
    case 720u: goto L_08AA2E54;
    case 721u: goto L_08AA2E5C;
    case 722u: goto L_08AA2E64;
    case 723u: goto L_08AA2E74;
    case 724u: goto L_08AA2E78;
    case 725u: goto L_08AA2E80;
    case 726u: goto L_08AA2E90;
    case 727u: goto L_08AA2E98;
    case 728u: goto L_08AA2EA8;
    case 729u: goto L_08AA2EB0;
    case 730u: goto L_08AA2EC0;
    case 731u: goto L_08AA2EC8;
    case 732u: goto L_08AA2ED4;
    case 733u: goto L_08AA2EDC;
    case 734u: goto L_08AA2EEC;
    case 735u: goto L_08AA2EF4;
    case 736u: goto L_08AA2F00;
    case 737u: goto L_08AA2F08;
    case 738u: goto L_08AA2F14;
    case 739u: goto L_08AA2F1C;
    case 740u: goto L_08AA2F24;
    case 741u: goto L_08AA2F30;
    case 742u: goto L_08AA2F38;
    case 743u: goto L_08AA2F48;
    case 744u: goto L_08AA2F50;
    case 745u: goto L_08AA2F5C;
    case 746u: goto L_08AA2F68;
    case 747u: goto L_08AA2F84;
    case 748u: goto L_08AA2FA0;
    case 749u: goto L_08AA2FBC;
    case 750u: goto L_08AA2FC8;
    case 751u: goto L_08AA2FD0;
    case 752u: goto L_08AA2FDC;
    case 753u: goto L_08AA2FEC;
    case 754u: goto L_08AA2FF4;
    case 755u: goto L_08AA3004;
    case 756u: goto L_08AA300C;
    case 757u: goto L_08AA3018;
    case 758u: goto L_08AA3020;
    case 759u: goto L_08AA302C;
    case 760u: goto L_08AA303C;
    case 761u: goto L_08AA3044;
    case 762u: goto L_08AA3054;
    case 763u: goto L_08AA305C;
    case 764u: goto L_08AA3068;
    case 765u: goto L_08AA3070;
    case 766u: goto L_08AA3080;
    case 767u: goto L_08AA3088;
    case 768u: goto L_08AA3094;
    case 769u: goto L_08AA30A0;
    case 770u: goto L_08AA30B8;
    case 771u: goto L_08AA30D4;
    case 772u: goto L_08AA30F0;
    case 773u: goto L_08AA3100;
    case 774u: goto L_08AA3108;
    case 775u: goto L_08AA3118;
    case 776u: goto L_08AA3120;
    case 777u: goto L_08AA312C;
    case 778u: goto L_08AA3134;
    case 779u: goto L_08AA313C;
    case 780u: goto L_08AA314C;
    case 781u: goto L_08AA3154;
    case 782u: goto L_08AA315C;
    case 783u: goto L_08AA3164;
    case 784u: goto L_08AA3174;
    case 785u: goto L_08AA3178;
    case 786u: goto L_08AA3180;
    case 787u: goto L_08AA318C;
    case 788u: goto L_08AA319C;
    case 789u: goto L_08AA31A4;
    case 790u: goto L_08AA31B4;
    case 791u: goto L_08AA31BC;
    case 792u: goto L_08AA31C8;
    case 793u: goto L_08AA31D0;
    case 794u: goto L_08AA31DC;
    case 795u: goto L_08AA31EC;
    case 796u: goto L_08AA31F4;
    case 797u: goto L_08AA3204;
    case 798u: goto L_08AA320C;
    case 799u: goto L_08AA3218;
    case 800u: goto L_08AA3220;
    case 801u: goto L_08AA3230;
    case 802u: goto L_08AA3238;
    case 803u: goto L_08AA3244;
    case 804u: goto L_08AA3250;
    case 805u: goto L_08AA3268;
    case 806u: goto L_08AA3288;
    case 807u: goto L_08AA3294;
    case 808u: goto L_08AA329C;
    case 809u: goto L_08AA32AC;
    case 810u: goto L_08AA32B4;
    case 811u: goto L_08AA32BC;
    case 812u: goto L_08AA32C8;
    case 813u: goto L_08AA32D0;
    case 814u: goto L_08AA32DC;
    case 815u: goto L_08AA32F4;
    case 816u: goto L_08AA3310;
    case 817u: goto L_08AA3320;
    case 818u: goto L_08AA3330;
    case 819u: goto L_08AA3334;
    case 820u: goto L_08AA3348;
    case 821u: goto L_08AA3374;
    case 822u: goto L_08AA3380;
    case 823u: goto L_08AA3388;
    case 824u: goto L_08AA33B0;
    case 825u: goto L_08AA33B8;
    case 826u: goto L_08AA33C0;
    case 827u: goto L_08AA33C4;
    case 828u: goto L_08AA33F0;
    case 829u: goto L_08AA33F4;
    case 830u: goto L_08AA3404;
    case 831u: goto L_08AA3430;
    case 832u: goto L_08AA343C;
    case 833u: goto L_08AA3444;
    case 834u: goto L_08AA346C;
    case 835u: goto L_08AA3474;
    case 836u: goto L_08AA347C;
    case 837u: goto L_08AA3480;
    case 838u: goto L_08AA34AC;
    case 839u: goto L_08AA34B0;
    case 840u: goto L_08AA34C0;
    case 841u: goto L_08AA34EC;
    case 842u: goto L_08AA34F8;
    case 843u: goto L_08AA3500;
    case 844u: goto L_08AA3528;
    case 845u: goto L_08AA3530;
    case 846u: goto L_08AA3538;
    case 847u: goto L_08AA353C;
    case 848u: goto L_08AA3568;
    case 849u: goto L_08AA356C;
    case 850u: goto L_08AA357C;
    case 851u: goto L_08AA35A8;
    case 852u: goto L_08AA35B4;
    case 853u: goto L_08AA35BC;
    case 854u: goto L_08AA35E4;
    case 855u: goto L_08AA35EC;
    case 856u: goto L_08AA35F4;
    case 857u: goto L_08AA35F8;
    case 858u: goto L_08AA3624;
    case 859u: goto L_08AA3628;
    case 860u: goto L_08AA3638;
    case 861u: goto L_08AA3688;
    case 862u: goto L_08AA3698;
    case 863u: goto L_08AA36A4;
    case 864u: goto L_08AA36B4;
    case 865u: goto L_08AA36CC;
    case 866u: goto L_08AA36DC;
    case 867u: goto L_08AA36E8;
    case 868u: goto L_08AA36F8;
    case 869u: goto L_08AA3710;
    case 870u: goto L_08AA3724;
    case 871u: goto L_08AA373C;
    case 872u: goto L_08AA3750;
    case 873u: goto L_08AA3760;
    case 874u: goto L_08AA3774;
    case 875u: goto L_08AA3788;
    case 876u: goto L_08AA3798;
    case 877u: goto L_08AA37A8;
    case 878u: goto L_08AA37C4;
    case 879u: goto L_08AA37DC;
    case 880u: goto L_08AA37EC;
    case 881u: goto L_08AA37F4;
    case 882u: goto L_08AA3818;
    case 883u: goto L_08AA3824;
    case 884u: goto L_08AA3838;
    case 885u: goto L_08AA3844;
    case 886u: goto L_08AA3854;
    case 887u: goto L_08AA3864;
    case 888u: goto L_08AA387C;
    case 889u: goto L_08AA3888;
    case 890u: goto L_08AA3894;
    case 891u: goto L_08AA38A0;
    case 892u: goto L_08AA38AC;
    case 893u: goto L_08AA38CC;
    case 894u: goto L_08AA38DC;
    case 895u: goto L_08AA38EC;
    case 896u: goto L_08AA38FC;
    case 897u: goto L_08AA390C;
    case 898u: goto L_08AA391C;
    case 899u: goto L_08AA392C;
    case 900u: goto L_08AA3930;
    case 901u: goto L_08AA3944;
    case 902u: goto L_08AA3970;
    case 903u: goto L_08AA398C;
    case 904u: goto L_08AA3994;
    case 905u: goto L_08AA39AC;
    case 906u: goto L_08AA39BC;
    case 907u: goto L_08AA3A08;
    case 908u: goto L_08AA3A14;
    case 909u: goto L_08AA3A34;
    case 910u: goto L_08AA3A44;
    case 911u: goto L_08AA3A54;
    case 912u: goto L_08AA3A5C;
    case 913u: goto L_08AA3A70;
    case 914u: goto L_08AA3A7C;
    case 915u: goto L_08AA3A88;
    case 916u: goto L_08AA3A98;
    case 917u: goto L_08AA3AB0;
    case 918u: goto L_08AA3AB8;
    case 919u: goto L_08AA3AD0;
    case 920u: goto L_08AA3AF0;
    case 921u: goto L_08AA3B4C;
    case 922u: goto L_08AA3B58;
    case 923u: goto L_08AA3B6C;
    case 924u: goto L_08AA3BA8;
    case 925u: goto L_08AA3BBC;
    case 926u: goto L_08AA3BD8;
    case 927u: goto L_08AA3BEC;
    case 928u: goto L_08AA3C0C;
    case 929u: goto L_08AA3C20;
    case 930u: goto L_08AA3C2C;
    case 931u: goto L_08AA3C50;
    case 932u: goto L_08AA3C58;
    case 933u: goto L_08AA3C70;
    case 934u: goto L_08AA3C78;
    case 935u: goto L_08AA3C80;
    case 936u: goto L_08AA3C88;
    case 937u: goto L_08AA3C94;
    case 938u: goto L_08AA3CE4;
    case 939u: goto L_08AA3D08;
    case 940u: goto L_08AA3D28;
    case 941u: goto L_08AA3D70;
    case 942u: goto L_08AA3D80;
    case 943u: goto L_08AA3D98;
    case 944u: goto L_08AA3DB4;
    case 945u: goto L_08AA3DD8;
    case 946u: goto L_08AA3E0C;
    case 947u: goto L_08AA3E30;
    case 948u: goto L_08AA3E54;
    case 949u: goto L_08AA3E60;
    case 950u: goto L_08AA3E68;
    case 951u: goto L_08AA3E70;
    case 952u: goto L_08AA3E78;
    case 953u: goto L_08AA3E80;
    case 954u: goto L_08AA3E88;
    case 955u: goto L_08AA3E98;
    case 956u: goto L_08AA3EA8;
    case 957u: goto L_08AA3EB0;
    case 958u: goto L_08AA3EB8;
    case 959u: goto L_08AA3ECC;
    case 960u: goto L_08AA3ED4;
    case 961u: goto L_08AA3EE4;
    case 962u: goto L_08AA3EEC;
    case 963u: goto L_08AA3EF4;
    case 964u: goto L_08AA3F08;
    case 965u: goto L_08AA3F24;
    case 966u: goto L_08AA3F40;
    case 967u: goto L_08AA3F48;
    case 968u: goto L_08AA3F50;
    case 969u: goto L_08AA3F64;
    case 970u: goto L_08AA3F78;
    case 971u: goto L_08AA3F98;
    case 972u: goto L_08AA3FA8;
    case 973u: goto L_08AA3FB0;
    case 974u: goto L_08AA3FBC;
    case 975u: goto L_08AA3FD8;
    case 976u: goto L_08AA3FE4;
    case 977u: goto L_08AA3FF0;
    case 978u: goto L_08AA3FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AA0000:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AA0014u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AA0014u) goto L_08AA0014;
    return;
L_08AA0014:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(27)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16000u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0054u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08AA04C8;
L_08AA0054:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0064;
      }
      goto L_08AA005C;
    }
L_08AA005C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA0068;
      }
      goto L_08AA0064;
    }
L_08AA0064:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08AA0068;
L_08AA0068:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0074:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0088u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08AA04C8;
L_08AA0088:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0098;
      }
      goto L_08AA0090;
    }
L_08AA0090:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA009C;
      }
      goto L_08AA0098;
    }
L_08AA0098:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    goto L_08AA009C;
L_08AA009C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA00A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA00BCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 131u, 0x0890482Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA00BCu) goto L_08AA00BC;
    return;
L_08AA00BC:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[31] = (0x08AA00C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 165u, 0x08904AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AA00C8u) goto L_08AA00C8;
    return;
L_08AA00C8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (0u | 192u);
    ctx.gpr[5] = (ctx.gpr[5] & 192u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA00FC;
      }
      goto L_08AA00E0;
    }
L_08AA00E0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0104;
      }
      goto L_08AA00F4;
    }
L_08AA00F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA0104;
      }
      goto L_08AA00FC;
    }
L_08AA00FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA0104;
      }
      goto L_08AA0104;
    }
L_08AA0104:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0114:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0130u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 131u, 0x0890482Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0130u) goto L_08AA0130;
    return;
L_08AA0130:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[31] = (0x08AA013Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 165u, 0x08904AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AA013Cu) goto L_08AA013C;
    return;
L_08AA013C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AA0158u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AA0158u) goto L_08AA0158;
    return;
L_08AA0158:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA016C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(39))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AA01EC;
      }
      goto L_08AA0194;
    }
L_08AA0194:
    ctx.gpr[31] = (0x08AA019Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 736u, 0x0887347Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA019Cu) goto L_08AA019C;
    return;
L_08AA019C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(39))))));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA01CC;
      }
      goto L_08AA01B4;
    }
L_08AA01B4:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08AA01CC;
L_08AA01CC:
    ctx.gpr[31] = (0x08AA01D4u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 384u, 0x0881A06Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA01D4u) goto L_08AA01D4;
    return;
L_08AA01D4:
    ctx.gpr[31] = (0x08AA01DCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 364u, 0x08819EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA01DCu) goto L_08AA01DC;
    return;
L_08AA01DC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(39))))));
    ctx.gpr[31] = (0x08AA01E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 739u, 0x088734BCu>(ctx, &aot_mem) && ctx.pc == 0x08AA01E8u) goto L_08AA01E8;
    return;
L_08AA01E8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[18]));
    goto L_08AA01EC;
L_08AA01EC:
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
L_08AA0208:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AA0260;
      }
      goto L_08AA0224;
    }
L_08AA0224:
    ctx.gpr[31] = (0x08AA022Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 386u, 0x08A017C8u>(ctx, &aot_mem) && ctx.pc == 0x08AA022Cu) goto L_08AA022C;
    return;
L_08AA022C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 9u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AA0258u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 389u, 0x08A01808u>(ctx, &aot_mem) && ctx.pc == 0x08AA0258u) goto L_08AA0258;
    return;
L_08AA0258:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AA0260;
L_08AA0260:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0270:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0288u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AA016C;
L_08AA0288:
    ctx.gpr[31] = (0x08AA0290u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA0208;
L_08AA0290:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65535u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
        goto L_08AA02F8;
    }
    goto L_08AA02A0;
L_08AA02A0:
    ctx.gpr[31] = (0x08AA02A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 131u, 0x0890482Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA02A8u) goto L_08AA02A8;
    return;
L_08AA02A8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AA02B4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 165u, 0x08904AA4u>(ctx, &aot_mem) && ctx.pc == 0x08AA02B4u) goto L_08AA02B4;
    return;
L_08AA02B4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AA02B8;
L_08AA02B8:
    ctx.gpr[31] = (0x08AA02C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 88u, 0x08B24B00u>(ctx, &aot_mem) && ctx.pc == 0x08AA02C0u) goto L_08AA02C0;
    return;
L_08AA02C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA02D8;
      }
      goto L_08AA02C8;
    }
L_08AA02C8:
    ctx.gpr[31] = (0x08AA02D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 88u, 0x08B24B00u>(ctx, &aot_mem) && ctx.pc == 0x08AA02D0u) goto L_08AA02D0;
    return;
L_08AA02D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AA02B8;
      }
      goto L_08AA02D8;
    }
L_08AA02D8:
    ctx.gpr[31] = (0x08AA02E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 131u, 0x0890482Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA02E0u) goto L_08AA02E0;
    return;
L_08AA02E0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA02ECu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 134u, 0x0890486Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA02ECu) goto L_08AA02EC;
    return;
L_08AA02EC:
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    goto L_08AA02F8;
L_08AA02F8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-481));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-31));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0328:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0358u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 88u, 0x08B24B00u>(ctx, &aot_mem) && ctx.pc == 0x08AA0358u) goto L_08AA0358;
    return;
L_08AA0358:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA03B8;
      }
      goto L_08AA0364;
    }
L_08AA0364:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[19] = (0u | 128u);
    ctx.gpr[5] = (ctx.gpr[5] & 192u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AA03B0;
      }
      goto L_08AA0378;
    }
L_08AA0378:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AA0384u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 85u, 0x08B24AD0u>(ctx, &aot_mem) && ctx.pc == 0x08AA0384u) goto L_08AA0384;
    return;
L_08AA0384:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA03A8;
      }
      goto L_08AA0390;
    }
L_08AA0390:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[4] & 192u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AA03C0;
      }
      goto L_08AA03A0;
    }
L_08AA03A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA03C4;
      }
      goto L_08AA03A8;
    }
L_08AA03A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA03C4;
      }
      goto L_08AA03B0;
    }
L_08AA03B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA03C4;
      }
      goto L_08AA03B8;
    }
L_08AA03B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA03C4;
      }
      goto L_08AA03C0;
    }
L_08AA03C0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08AA03C4;
L_08AA03C4:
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
L_08AA03E0:
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[4] << 3u);
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 15u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA04C0;
      }
      goto L_08AA041C;
    }
L_08AA041C:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(6))))));
    goto L_08AA0420;
L_08AA0420:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[4]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(30040)));
    ctx.gpr[2] = (ctx.gpr[11] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] & 16383u);
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[3];
    // nop
      if (branch_taken) {
          goto L_08AA04A8;
      }
      goto L_08AA0450;
    }
L_08AA0450:
    ctx.gpr[2] = (ctx.gpr[11] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] & 32768u);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0484;
      }
      goto L_08AA0470;
    }
L_08AA0470:
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(30040)));
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[4]);
    goto L_08AA0484;
L_08AA0484:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] & 16384u);
    ctx.gpr[10] = (0u < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA04A8;
      }
      goto L_08AA04A4;
    }
L_08AA04A4:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    goto L_08AA04A8;
L_08AA04A8:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] & 15u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    if (ctx.gpr[10] != 0u) {
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(6))))));
        goto L_08AA0420;
    }
    goto L_08AA04C0;
L_08AA04C0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA04C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA04E4u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 602u, 0x08A9FE34u>(ctx, &aot_mem) && ctx.pc == 0x08AA04E4u) goto L_08AA04E4;
    return;
L_08AA04E4:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA04F4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08AA0328;
L_08AA04F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0520;
      }
      goto L_08AA0500;
    }
L_08AA0500:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0520;
      }
      goto L_08AA050C;
    }
L_08AA050C:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA0518u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    goto L_08AA03E0;
L_08AA0518:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA052C;
      }
      goto L_08AA0520;
    }
L_08AA0520:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (0u | 0u);
    goto L_08AA052C;
L_08AA052C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0540:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0550u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10216));
    if (rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 598u, 0x08B3EC9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0550u) goto L_08AA0550;
    return;
L_08AA0550:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA055C:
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
          goto L_08AA05B0;
      }
      goto L_08AA0588;
    }
L_08AA0588:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AA0594u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0594u) goto L_08AA0594;
    return;
L_08AA0594:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA05AC;
      }
      goto L_08AA05A0;
    }
L_08AA05A0:
    ctx.gpr[31] = (0x08AA05A8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA05A8u) goto L_08AA05A8;
    return;
L_08AA05A8:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AA05AC;
L_08AA05AC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AA05B0;
L_08AA05B0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA05C8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA05C8u) goto L_08AA05C8;
    return;
L_08AA05C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AA05DC;
    }
    goto L_08AA05D4;
L_08AA05D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA05E0;
      }
      goto L_08AA05DC;
    }
L_08AA05DC:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AA05E0;
L_08AA05E0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AA05ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AA05ECu) goto L_08AA05EC;
    return;
L_08AA05EC:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08AA060Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA060Cu) goto L_08AA060C;
    return;
L_08AA060C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
    ctx.gpr[2] = (ctx.gpr[8] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA0648u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 448u, 0x08A35DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AA0648u) goto L_08AA0648;
    return;
L_08AA0648:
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
L_08AA066C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0680u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 447u, 0x08A35DECu>(ctx, &aot_mem) && ctx.pc == 0x08AA0680u) goto L_08AA0680;
    return;
L_08AA0680:
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0698u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AA0698u) goto L_08AA0698;
    return;
L_08AA0698:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA06AC:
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
          goto L_08AA0700;
      }
      goto L_08AA06D8;
    }
L_08AA06D8:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AA06E4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA06E4u) goto L_08AA06E4;
    return;
L_08AA06E4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA06FC;
      }
      goto L_08AA06F0;
    }
L_08AA06F0:
    ctx.gpr[31] = (0x08AA06F8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA06F8u) goto L_08AA06F8;
    return;
L_08AA06F8:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AA06FC;
L_08AA06FC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AA0700;
L_08AA0700:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA0718u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0718u) goto L_08AA0718;
    return;
L_08AA0718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AA072C;
    }
    goto L_08AA0724;
L_08AA0724:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA0730;
      }
      goto L_08AA072C;
    }
L_08AA072C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AA0730;
L_08AA0730:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AA073Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AA073Cu) goto L_08AA073C;
    return;
L_08AA073C:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08AA075Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA075Cu) goto L_08AA075C;
    return;
L_08AA075C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
    ctx.gpr[2] = (ctx.gpr[8] & 255u);
    ctx.gpr[3] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA079Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 448u, 0x08A35DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AA079Cu) goto L_08AA079C;
    return;
L_08AA079C:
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
L_08AA07C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA07E0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA07E0u) goto L_08AA07E0;
    return;
L_08AA07E0:
    ctx.gpr[31] = (0x08AA07E8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 260u, 0x089913D0u>(ctx, &aot_mem) && ctx.pc == 0x08AA07E8u) goto L_08AA07E8;
    return;
L_08AA07E8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA07FC:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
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
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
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
L_08AA0818:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0844u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0844u) goto L_08AA0844;
    return;
L_08AA0844:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0850u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 388u, 0x0889DB90u>(ctx, &aot_mem) && ctx.pc == 0x08AA0850u) goto L_08AA0850;
    return;
L_08AA0850:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA0864u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0864u) goto L_08AA0864;
    return;
L_08AA0864:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AA08DC;
      }
      goto L_08AA0870;
    }
L_08AA0870:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA087Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA087Cu) goto L_08AA087C;
    return;
L_08AA087C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA088Cu);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AA088Cu) goto L_08AA088C;
    return;
L_08AA088C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA089Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA089Cu) goto L_08AA089C;
    return;
L_08AA089C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA08ACu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 508u, 0x08807644u>(ctx, &aot_mem) && ctx.pc == 0x08AA08ACu) goto L_08AA08AC;
    return;
L_08AA08AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA08B8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AA08B8u) goto L_08AA08B8;
    return;
L_08AA08B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA08E4;
      }
      goto L_08AA08C0;
    }
L_08AA08C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA08CCu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA08CCu) goto L_08AA08CC;
    return;
L_08AA08CC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0870;
      }
      goto L_08AA08DC;
    }
L_08AA08DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA08E8;
      }
      goto L_08AA08E4;
    }
L_08AA08E4:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08AA08E8;
L_08AA08E8:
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
L_08AA0904:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0928u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0928u) goto L_08AA0928;
    return;
L_08AA0928:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA0938u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0938u) goto L_08AA0938;
    return;
L_08AA0938:
    ctx.gpr[31] = (0x08AA0940u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 424u, 0x08806DA8u>(ctx, &aot_mem) && ctx.pc == 0x08AA0940u) goto L_08AA0940;
    return;
L_08AA0940:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA094Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 540u, 0x088078B0u>(ctx, &aot_mem) && ctx.pc == 0x08AA094Cu) goto L_08AA094C;
    return;
L_08AA094C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA09B8;
      }
      goto L_08AA0954;
    }
L_08AA0954:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0960u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0960u) goto L_08AA0960;
    return;
L_08AA0960:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA096Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA096Cu) goto L_08AA096C;
    return;
L_08AA096C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0978u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0978u) goto L_08AA0978;
    return;
L_08AA0978:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA0988u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 508u, 0x08807644u>(ctx, &aot_mem) && ctx.pc == 0x08AA0988u) goto L_08AA0988;
    return;
L_08AA0988:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0994u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AA0994u) goto L_08AA0994;
    return;
L_08AA0994:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA09B0;
      }
      goto L_08AA099C;
    }
L_08AA099C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA09A8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA09A8u) goto L_08AA09A8;
    return;
L_08AA09A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0940;
      }
      goto L_08AA09B0;
    }
L_08AA09B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AA09BC;
      }
      goto L_08AA09B8;
    }
L_08AA09B8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AA09BC;
L_08AA09BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA09D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA09F4u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA09F4u) goto L_08AA09F4;
    return;
L_08AA09F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0A00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 388u, 0x0889DB90u>(ctx, &aot_mem) && ctx.pc == 0x08AA0A00u) goto L_08AA0A00;
    return;
L_08AA0A00:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0A10u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08AA0A10u) goto L_08AA0A10;
    return;
L_08AA0A10:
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
L_08AA0A28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0A44u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0A44u) goto L_08AA0A44;
    return;
L_08AA0A44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0A50u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AA0A50u) goto L_08AA0A50;
    return;
L_08AA0A50:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0A64u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 370u, 0x0889DA8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0A64u) goto L_08AA0A64;
    return;
L_08AA0A64:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0A78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0A9Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 302u, 0x08806634u>(ctx, &aot_mem) && ctx.pc == 0x08AA0A9Cu) goto L_08AA0A9C;
    return;
L_08AA0A9C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0AB0u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0AB0u) goto L_08AA0AB0;
    return;
L_08AA0AB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0ABCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 388u, 0x0889DB90u>(ctx, &aot_mem) && ctx.pc == 0x08AA0ABCu) goto L_08AA0ABC;
    return;
L_08AA0ABC:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA0AD0;
      }
      goto L_08AA0AC8;
    }
L_08AA0AC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AA0AF8;
      }
      goto L_08AA0AD0;
    }
L_08AA0AD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0ADCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 294u, 0x0889D610u>(ctx, &aot_mem) && ctx.pc == 0x08AA0ADCu) goto L_08AA0ADC;
    return;
L_08AA0ADC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0AF4;
      }
      goto L_08AA0AF0;
    }
L_08AA0AF0:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AA0AF4;
L_08AA0AF4:
    ctx.gpr[20] = (0u | 3u);
    goto L_08AA0AF8;
L_08AA0AF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0B08u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 370u, 0x0889DA8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0B08u) goto L_08AA0B08;
    return;
L_08AA0B08:
    ctx.gpr[17] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0B50;
      }
      goto L_08AA0B1C;
    }
L_08AA0B1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0B2Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0B2Cu) goto L_08AA0B2C;
    return;
L_08AA0B2C:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0B3Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0B3Cu) goto L_08AA0B3C;
    return;
L_08AA0B3C:
    ctx.gpr[17] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0B1C;
      }
      goto L_08AA0B50;
    }
L_08AA0B50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0B5Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0B5Cu) goto L_08AA0B5C;
    return;
L_08AA0B5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0B6Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0B6Cu) goto L_08AA0B6C;
    return;
L_08AA0B6C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AA0B90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0BC0u);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0BC0u) goto L_08AA0BC0;
    return;
L_08AA0BC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0BCCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 388u, 0x0889DB90u>(ctx, &aot_mem) && ctx.pc == 0x08AA0BCCu) goto L_08AA0BCC;
    return;
L_08AA0BCC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AA0BE4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AA0BE4u) goto L_08AA0BE4;
    return;
L_08AA0BE4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AA0C24;
      }
      goto L_08AA0BF0;
    }
L_08AA0BF0:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0C00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 370u, 0x0889DA8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0C00u) goto L_08AA0C00;
    return;
L_08AA0C00:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0C10u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0C10u) goto L_08AA0C10;
    return;
L_08AA0C10:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0C2C;
      }
      goto L_08AA0C1C;
    }
L_08AA0C1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0C60;
      }
      goto L_08AA0C24;
    }
L_08AA0C24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA0C7C;
      }
      goto L_08AA0C2C;
    }
L_08AA0C2C:
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0C40u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0C40u) goto L_08AA0C40;
    return;
L_08AA0C40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0C50u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0C50u) goto L_08AA0C50;
    return;
L_08AA0C50:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0C2C;
      }
      goto L_08AA0C60;
    }
L_08AA0C60:
    ctx.gpr[31] = (0x08AA0C68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 424u, 0x08806DA8u>(ctx, &aot_mem) && ctx.pc == 0x08AA0C68u) goto L_08AA0C68;
    return;
L_08AA0C68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0C78u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0C78u) goto L_08AA0C78;
    return;
L_08AA0C78:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08AA0C7C;
L_08AA0C7C:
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
L_08AA0C9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4628));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(1036));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1064), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0CD0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 284u, 0x0889D588u>(ctx, &aot_mem) && ctx.pc == 0x08AA0CD0u) goto L_08AA0CD0;
    return;
L_08AA0CD0:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0CE8u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AA0CE8u) goto L_08AA0CE8;
    return;
L_08AA0CE8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08AA0D00u);
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 300u, 0x0889D684u>(ctx, &aot_mem) && ctx.pc == 0x08AA0D00u) goto L_08AA0D00;
    return;
L_08AA0D00:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AA0D1Cu);
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0D1Cu) goto L_08AA0D1C;
    return;
L_08AA0D1C:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0D34;
      }
      goto L_08AA0D24;
    }
L_08AA0D24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0D30u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 388u, 0x0889DB90u>(ctx, &aot_mem) && ctx.pc == 0x08AA0D30u) goto L_08AA0D30;
    return;
L_08AA0D30:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08AA0D34;
L_08AA0D34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0D40u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 453u, 0x0889DFC8u>(ctx, &aot_mem) && ctx.pc == 0x08AA0D40u) goto L_08AA0D40;
    return;
L_08AA0D40:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AA0DB0;
      }
      goto L_08AA0D4C;
    }
L_08AA0D4C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(10640));
    goto L_08AA0D50;
L_08AA0D50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0D60u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0D60u) goto L_08AA0D60;
    return;
L_08AA0D60:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA0D6Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 344u, 0x08806984u>(ctx, &aot_mem) && ctx.pc == 0x08AA0D6Cu) goto L_08AA0D6C;
    return;
L_08AA0D6C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AA0D80;
      }
      goto L_08AA0D74;
    }
L_08AA0D74:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0D80u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 201u, 0x0889CFFCu>(ctx, &aot_mem) && ctx.pc == 0x08AA0D80u) goto L_08AA0D80;
    return;
L_08AA0D80:
    ctx.gpr[31] = (0x08AA0D88u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 442u, 0x0889DEF0u>(ctx, &aot_mem) && ctx.pc == 0x08AA0D88u) goto L_08AA0D88;
    return;
L_08AA0D88:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AA0DA0;
      }
      goto L_08AA0D90;
    }
L_08AA0D90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA0DA0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 433u, 0x0889DE24u>(ctx, &aot_mem) && ctx.pc == 0x08AA0DA0u) goto L_08AA0DA0;
    return;
L_08AA0DA0:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0D50;
      }
      goto L_08AA0DB0;
    }
L_08AA0DB0:
    ctx.gpr[31] = (0x08AA0DB8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 439u, 0x0889DEB8u>(ctx, &aot_mem) && ctx.pc == 0x08AA0DB8u) goto L_08AA0DB8;
    return;
L_08AA0DB8:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1064)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0DE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0E04u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0E04u) goto L_08AA0E04;
    return;
L_08AA0E04:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0E14u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 489u, 0x0880748Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0E14u) goto L_08AA0E14;
    return;
L_08AA0E14:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA0E28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA0E50u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AA0E50u) goto L_08AA0E50;
    return;
L_08AA0E50:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0EB0;
      }
      goto L_08AA0E58;
    }
L_08AA0E58:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA0E64u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0E64u) goto L_08AA0E64;
    return;
L_08AA0E64:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AA0E70u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0E70u) goto L_08AA0E70;
    return;
L_08AA0E70:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(-2));
    ctx.gpr[31] = (0x08AA0E7Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0E7Cu) goto L_08AA0E7C;
    return;
L_08AA0E7C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA0E8Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 508u, 0x08807644u>(ctx, &aot_mem) && ctx.pc == 0x08AA0E8Cu) goto L_08AA0E8C;
    return;
L_08AA0E8C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA0E98u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08AA0E98u) goto L_08AA0E98;
    return;
L_08AA0E98:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA0EA8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA0EA8u) goto L_08AA0EA8;
    return;
L_08AA0EA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AA0EC0;
      }
      goto L_08AA0EB0;
    }
L_08AA0EB0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA0EC0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 353u, 0x08806A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA0EC0u) goto L_08AA0EC0;
    return;
L_08AA0EC0:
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
L_08AA0ED8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[22] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA120C;
      }
      goto L_08AA0F18;
    }
L_08AA0F18:
    ctx.gpr[21] = (2232u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(10668));
    goto L_08AA0F20;
L_08AA0F20:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0F30u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0F30u) goto L_08AA0F30;
    return;
L_08AA0F30:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0F40u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0F40u) goto L_08AA0F40;
    return;
L_08AA0F40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AA0F50u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    goto L_08AA0E28;
L_08AA0F50:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (ctx.gpr[22] - ctx.gpr[23]);
      if (branch_taken) {
          goto L_08AA0F70;
      }
      goto L_08AA0F58;
    }
L_08AA0F58:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AA0F68u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08AA0DE0;
L_08AA0F68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0F7C;
      }
      goto L_08AA0F70;
    }
L_08AA0F70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA0F7Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA0F7Cu) goto L_08AA0F7C;
    return;
L_08AA0F7C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AA0F90;
      }
      goto L_08AA0F88;
    }
L_08AA0F88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA120C;
      }
      goto L_08AA0F90;
    }
L_08AA0F90:
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[22]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0FB4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0FB4u) goto L_08AA0FB4;
    return;
L_08AA0FB4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA0FC4u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA0FC4u) goto L_08AA0FC4;
    return;
L_08AA0FC4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[31] = (0x08AA0FD4u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AA0E28;
L_08AA0FD4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0FF4;
      }
      goto L_08AA0FDC;
    }
L_08AA0FDC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AA0FECu);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    goto L_08AA0DE0;
L_08AA0FEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA104C;
      }
      goto L_08AA0FF4;
    }
L_08AA0FF4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA1000u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA1000u) goto L_08AA1000;
    return;
L_08AA1000:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA1010u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1010u) goto L_08AA1010;
    return;
L_08AA1010:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AA1020u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    goto L_08AA0E28;
L_08AA1020:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1040;
      }
      goto L_08AA1028;
    }
L_08AA1028:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AA1038u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08AA0DE0;
L_08AA1038:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA104C;
      }
      goto L_08AA1040;
    }
L_08AA1040:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA104Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA104Cu) goto L_08AA104C;
    return;
L_08AA104C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AA1060;
      }
      goto L_08AA1058;
    }
L_08AA1058:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA120C;
      }
      goto L_08AA1060;
    }
L_08AA1060:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA1070u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1070u) goto L_08AA1070;
    return;
L_08AA1070:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA107Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 322u, 0x0880682Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA107Cu) goto L_08AA107C;
    return;
L_08AA107C:
    ctx.gpr[30] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA1090u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1090u) goto L_08AA1090;
    return;
L_08AA1090:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AA10A0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    goto L_08AA0DE0;
L_08AA10A0:
    ctx.gpr[20] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
    goto L_08AA10A8;
L_08AA10A8:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    goto L_08AA10AC;
L_08AA10AC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA10BCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA10BCu) goto L_08AA10BC;
    return;
L_08AA10BC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AA10CCu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    goto L_08AA0E28;
L_08AA10CC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1100;
      }
      goto L_08AA10D4;
    }
L_08AA10D4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA10EC;
      }
      goto L_08AA10E0;
    }
L_08AA10E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA10ECu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AA10ECu) goto L_08AA10EC;
    return;
L_08AA10EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA10F8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA10F8u) goto L_08AA10F8;
    return;
L_08AA10F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AA10AC;
      }
      goto L_08AA1100;
    }
L_08AA1100:
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    goto L_08AA1104;
L_08AA1104:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA1114u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1114u) goto L_08AA1114;
    return;
L_08AA1114:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[31] = (0x08AA1124u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AA0E28;
L_08AA1124:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1158;
      }
      goto L_08AA112C;
    }
L_08AA112C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA1144;
      }
      goto L_08AA1138;
    }
L_08AA1138:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA1144u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 229u, 0x0889D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08AA1144u) goto L_08AA1144;
    return;
L_08AA1144:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA1150u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA1150u) goto L_08AA1150;
    return;
L_08AA1150:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AA1104;
      }
      goto L_08AA1158;
    }
L_08AA1158:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA11C8;
      }
      goto L_08AA1164;
    }
L_08AA1164:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA1170u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA1170u) goto L_08AA1170;
    return;
L_08AA1170:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA1180u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1180u) goto L_08AA1180;
    return;
L_08AA1180:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA1190u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 459u, 0x088071ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1190u) goto L_08AA1190;
    return;
L_08AA1190:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AA11A0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AA0DE0;
L_08AA11A0:
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[23]);
    ctx.gpr[5] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA11E4;
      }
      goto L_08AA11B4;
    }
L_08AA11B4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[18] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AA11F4;
      }
      goto L_08AA11C8;
    }
L_08AA11C8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA11D8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08AA0DE0;
L_08AA11D8:
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA10A8;
      }
      goto L_08AA11E4;
    }
L_08AA11E4:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[22] | 0u);
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[20] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    goto L_08AA11F4;
L_08AA11F4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA1204u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AA0ED8;
L_08AA1204:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA0F20;
      }
      goto L_08AA120C;
    }
L_08AA120C:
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
L_08AA123C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA125Cu);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA125Cu) goto L_08AA125C;
    return;
L_08AA125C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA1268u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 388u, 0x0889DB90u>(ctx, &aot_mem) && ctx.pc == 0x08AA1268u) goto L_08AA1268;
    return;
L_08AA1268:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4628));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA127Cu);
    ctx.gpr[5] = (0u | 40u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 265u, 0x0889D420u>(ctx, &aot_mem) && ctx.pc == 0x08AA127Cu) goto L_08AA127C;
    return;
L_08AA127C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA1288u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AA1288u) goto L_08AA1288;
    return;
L_08AA1288:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AA12A0;
      }
      goto L_08AA1290;
    }
L_08AA1290:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA12A0u);
    ctx.gpr[6] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 269u, 0x0889D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA12A0u) goto L_08AA12A0;
    return;
L_08AA12A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA12ACu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 303u, 0x08806654u>(ctx, &aot_mem) && ctx.pc == 0x08AA12ACu) goto L_08AA12AC;
    return;
L_08AA12AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AA12BCu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AA0ED8;
L_08AA12BC:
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
L_08AA12D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4624));
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA12F0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(10568));
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 328u, 0x0889D80Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA12F0u) goto L_08AA12F0;
    return;
L_08AA12F0:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1300:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AA1338;
      }
      goto L_08AA1310;
    }
L_08AA1310:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8376))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AA1328;
      }
      goto L_08AA131C;
    }
L_08AA131C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AA1330;
      }
      goto L_08AA1328;
    }
L_08AA1328:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA133C;
      }
      goto L_08AA1330;
    }
L_08AA1330:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA133C;
      }
      goto L_08AA1338;
    }
L_08AA1338:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AA133C;
L_08AA133C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1344:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[8] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[7] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[4] & 61440u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA1404;
      }
      goto L_08AA13A4;
    }
L_08AA13A4:
    ctx.gpr[31] = (0x08AA13ACu);
    ctx.gpr[4] = (ctx.gpr[20] >> 12u);
    goto L_08AA1300;
L_08AA13AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1404;
      }
      goto L_08AA13B4;
    }
L_08AA13B4:
    ctx.gpr[4] = (0u | 16384u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AA13D0;
      }
      goto L_08AA13C0;
    }
L_08AA13C0:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u | 15u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA13D8;
      }
      goto L_08AA13D0;
    }
L_08AA13D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA149C;
      }
      goto L_08AA13D8;
    }
L_08AA13D8:
    ctx.gpr[5] = (ctx.gpr[16] >> (ctx.gpr[4] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] & 15u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA13F4;
      }
      goto L_08AA13E8;
    }
L_08AA13E8:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AA13F4;
L_08AA13F4:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA13D8;
      }
      goto L_08AA1404;
    }
L_08AA1404:
    ctx.gpr[4] = (61440u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA145C;
      }
      goto L_08AA1414;
    }
L_08AA1414:
    ctx.gpr[31] = (0x08AA141Cu);
    ctx.gpr[4] = (ctx.gpr[4] >> 28u);
    goto L_08AA1300;
L_08AA141C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA145C;
      }
      goto L_08AA1424;
    }
L_08AA1424:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u | 15u);
    ctx.gpr[4] = (0u | 16u);
    goto L_08AA1430;
L_08AA1430:
    ctx.gpr[5] = (ctx.gpr[16] >> (ctx.gpr[4] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] & 15u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA144C;
      }
      goto L_08AA1440;
    }
L_08AA1440:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08AA144C;
L_08AA144C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA1430;
      }
      goto L_08AA145C;
    }
L_08AA145C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 15u);
      if (branch_taken) {
          goto L_08AA1498;
      }
      goto L_08AA146C;
    }
L_08AA146C:
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08AA1470;
L_08AA1470:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA1488;
      }
      goto L_08AA147C;
    }
L_08AA147C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08AA1488;
L_08AA1488:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA1470;
      }
      goto L_08AA1498;
    }
L_08AA1498:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08AA149C;
L_08AA149C:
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
L_08AA14BC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA14E4;
      }
      goto L_08AA14C4;
    }
L_08AA14C4:
    ctx.gpr[5] = (0u | 15u);
    goto L_08AA14C8;
L_08AA14C8:
    ctx.gpr[6] = (ctx.gpr[4] & 15u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA14D8;
      }
      goto L_08AA14D4;
    }
L_08AA14D4:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    goto L_08AA14D8;
L_08AA14D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 4u));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA14C8;
      }
      goto L_08AA14E4;
    }
L_08AA14E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA14EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AA1578;
      }
      goto L_08AA150C;
    }
L_08AA150C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AA15A0;
      }
      goto L_08AA1514;
    }
L_08AA1514:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1530;
      }
      goto L_08AA151C;
    }
L_08AA151C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA15A8;
      }
      goto L_08AA1528;
    }
L_08AA1528:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA1530;
    }
L_08AA1530:
    ctx.gpr[31] = (0x08AA1538u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA14BC;
L_08AA1538:
    ctx.gpr[31] = (0x08AA1540u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1540u) goto L_08AA1540;
    return;
L_08AA1540:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AA1554u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1554u) goto L_08AA1554;
    return;
L_08AA1554:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> (ctx.gpr[4] & 31u)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 15u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA1578;
    }
L_08AA1578:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AA15F0;
      }
      goto L_08AA1584;
    }
L_08AA1584:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA15A0;
      }
      goto L_08AA158C;
    }
L_08AA158C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1678;
      }
      goto L_08AA1598;
    }
L_08AA1598:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA15A0;
    }
L_08AA15A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA15A8;
    }
L_08AA15A8:
    ctx.gpr[31] = (0x08AA15B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA14BC;
L_08AA15B0:
    ctx.gpr[31] = (0x08AA15B8u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA15B8u) goto L_08AA15B8;
    return;
L_08AA15B8:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AA15CCu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA15CCu) goto L_08AA15CC;
    return;
L_08AA15CC:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> (ctx.gpr[4] & 31u)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 15u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA15F0;
    }
L_08AA15F0:
    ctx.gpr[31] = (0x08AA15F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA14BC;
L_08AA15F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA1660;
      }
      goto L_08AA1608;
    }
L_08AA1608:
    ctx.gpr[31] = (0x08AA1610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1610u) goto L_08AA1610;
    return;
L_08AA1610:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AA1624u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1624u) goto L_08AA1624;
    return;
L_08AA1624:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3196)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3200)));
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AA1668;
      }
      goto L_08AA1658;
    }
L_08AA1658:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA1660;
    }
L_08AA1660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA1668;
    }
L_08AA1668:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> (ctx.gpr[4] & 31u)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 15u);
      if (branch_taken) {
          goto L_08AA16A8;
      }
      goto L_08AA1678;
    }
L_08AA1678:
    ctx.gpr[31] = (0x08AA1680u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1680u) goto L_08AA1680;
    return;
L_08AA1680:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3188)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3192)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA1694u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1694u) goto L_08AA1694;
    return;
L_08AA1694:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08AA16A8;
L_08AA16A8:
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
L_08AA16C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AA1738;
      }
      goto L_08AA16E0;
    }
L_08AA16E0:
    ctx.gpr[31] = (0x08AA16E8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 146u, 0x089D8BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AA16E8u) goto L_08AA16E8;
    return;
L_08AA16E8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08AA16F4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA16F4u) goto L_08AA16F4;
    return;
L_08AA16F4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AA1700u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1700u) goto L_08AA1700;
    return;
L_08AA1700:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AA170Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA170Cu) goto L_08AA170C;
    return;
L_08AA170C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08AA1718u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1718u) goto L_08AA1718;
    return;
L_08AA1718:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AA1724u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1724u) goto L_08AA1724;
    return;
L_08AA1724:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08AA1730u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1730u) goto L_08AA1730;
    return;
L_08AA1730:
    ctx.gpr[31] = (0x08AA1738u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 569u, 0x0895BCB4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1738u) goto L_08AA1738;
    return;
L_08AA1738:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA174C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1754:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA1778u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 451u, 0x088DF69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1778u) goto L_08AA1778;
    return;
L_08AA1778:
    ctx.gpr[4] = (2234u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32296));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    goto L_08AA17A0;
L_08AA17A0:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 15 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AA17A0;
      }
      goto L_08AA17B8;
    }
L_08AA17B8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(353), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA17C4;
L_08AA17C4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(396), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(30) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA17C4;
      }
      goto L_08AA17D8;
    }
L_08AA17D8:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA17E0;
L_08AA17E0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(516), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(25) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA17E0;
      }
      goto L_08AA17F4;
    }
L_08AA17F4:
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(620), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA1858u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA2858;
L_08AA1858:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(396));
    goto L_08AA1860;
L_08AA1860:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA186Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA186Cu) goto L_08AA186C;
    return;
L_08AA186C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < static_cast<std::uint32_t>(30) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA1860;
      }
      goto L_08AA187C;
    }
L_08AA187C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(516));
    goto L_08AA1884;
L_08AA1884:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA1890u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1890u) goto L_08AA1890;
    return;
L_08AA1890:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < static_cast<std::uint32_t>(25) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA1884;
      }
      goto L_08AA18A0;
    }
L_08AA18A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AA18F8;
      }
      goto L_08AA18AC;
    }
L_08AA18AC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(616));
    ctx.gpr[31] = (0x08AA18B8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AA18B8u) goto L_08AA18B8;
    return;
L_08AA18B8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA18F4;
      }
      goto L_08AA18CC;
    }
L_08AA18CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AA18E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 715u, 0x0887F4DCu>(ctx, &aot_mem) && ctx.pc == 0x08AA18E0u) goto L_08AA18E0;
    return;
L_08AA18E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA18CC;
      }
      goto L_08AA18F4;
    }
L_08AA18F4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(616), 0u);
    goto L_08AA18F8;
L_08AA18F8:
    ctx.gpr[31] = (0x08AA1900u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 855u, 0x0885F484u>(ctx, &aot_mem) && ctx.pc == 0x08AA1900u) goto L_08AA1900;
    return;
L_08AA1900:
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
L_08AA1918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA1948u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 835u, 0x0885F354u>(ctx, &aot_mem) && ctx.pc == 0x08AA1948u) goto L_08AA1948;
    return;
L_08AA1948:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA1A90;
      }
      goto L_08AA1954;
    }
L_08AA1954:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(344));
      if (branch_taken) {
          goto L_08AA1A90;
      }
      goto L_08AA1960;
    }
L_08AA1960:
    ctx.gpr[31] = (0x08AA1968u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3184));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA1968u) goto L_08AA1968;
    return;
L_08AA1968:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1A90;
      }
      goto L_08AA1970;
    }
L_08AA1970:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AA197Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA1C3C;
L_08AA197C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AA19F8;
      }
      goto L_08AA1988;
    }
L_08AA1988:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[17] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA19F8;
      }
      goto L_08AA19A0;
    }
L_08AA19A0:
    ctx.gpr[31] = (0x08AA19A8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 541u, 0x0895BA40u>(ctx, &aot_mem) && ctx.pc == 0x08AA19A8u) goto L_08AA19A8;
    return;
L_08AA19A8:
    ctx.gpr[31] = (0x08AA19B0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 663u, 0x089730DCu>(ctx, &aot_mem) && ctx.pc == 0x08AA19B0u) goto L_08AA19B0;
    return;
L_08AA19B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AA19D4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 683u, 0x089732D8u>(ctx, &aot_mem) && ctx.pc == 0x08AA19D4u) goto L_08AA19D4;
    return;
L_08AA19D4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AA19E0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 574u, 0x0895BD00u>(ctx, &aot_mem) && ctx.pc == 0x08AA19E0u) goto L_08AA19E0;
    return;
L_08AA19E0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AA19ECu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 145u, 0x089D8BC4u>(ctx, &aot_mem) && ctx.pc == 0x08AA19ECu) goto L_08AA19EC;
    return;
L_08AA19EC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AA19F8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 679u, 0x08973278u>(ctx, &aot_mem) && ctx.pc == 0x08AA19F8u) goto L_08AA19F8;
    return;
L_08AA19F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA1A08u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[19]));
    goto L_08AA1D7C;
L_08AA1A08:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AA1A84;
      }
      goto L_08AA1A14;
    }
L_08AA1A14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[17] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1A84;
      }
      goto L_08AA1A2C;
    }
L_08AA1A2C:
    ctx.gpr[31] = (0x08AA1A34u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 541u, 0x0895BA40u>(ctx, &aot_mem) && ctx.pc == 0x08AA1A34u) goto L_08AA1A34;
    return;
L_08AA1A34:
    ctx.gpr[31] = (0x08AA1A3Cu);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 663u, 0x089730DCu>(ctx, &aot_mem) && ctx.pc == 0x08AA1A3Cu) goto L_08AA1A3C;
    return;
L_08AA1A3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AA1A60u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 683u, 0x089732D8u>(ctx, &aot_mem) && ctx.pc == 0x08AA1A60u) goto L_08AA1A60;
    return;
L_08AA1A60:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA1A6Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 574u, 0x0895BD00u>(ctx, &aot_mem) && ctx.pc == 0x08AA1A6Cu) goto L_08AA1A6C;
    return;
L_08AA1A6C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AA1A78u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 145u, 0x089D8BC4u>(ctx, &aot_mem) && ctx.pc == 0x08AA1A78u) goto L_08AA1A78;
    return;
L_08AA1A78:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AA1A84u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 679u, 0x08973278u>(ctx, &aot_mem) && ctx.pc == 0x08AA1A84u) goto L_08AA1A84;
    return;
L_08AA1A84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[19]));
      if (branch_taken) {
          goto L_08AA1AA0;
      }
      goto L_08AA1A90;
    }
L_08AA1A90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[18]));
    goto L_08AA1AA0;
L_08AA1AA0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(390), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(389), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(388), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(394), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(393), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(392), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AA1AC0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 700u, 0x0887F39Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1AC0u) goto L_08AA1AC0;
    return;
L_08AA1AC0:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1AF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA1B14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AA1B14u) goto L_08AA1B14;
    return;
L_08AA1B14:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1B28;
      }
      goto L_08AA1B1C;
    }
L_08AA1B1C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(620), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AA1B48;
      }
      goto L_08AA1B28;
    }
L_08AA1B28:
    ctx.gpr[31] = (0x08AA1B30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AA1B30u) goto L_08AA1B30;
    return;
L_08AA1B30:
    ctx.gpr[31] = (0x08AA1B38u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08AA1B38u) goto L_08AA1B38;
    return;
L_08AA1B38:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(620), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA1B48u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AA1B48u) goto L_08AA1B48;
    return;
L_08AA1B48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1B5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(620)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AA1B90;
      }
      goto L_08AA1B7C;
    }
L_08AA1B7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1B98;
      }
      goto L_08AA1B88;
    }
L_08AA1B88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
      if (branch_taken) {
          goto L_08AA1BA4;
      }
      goto L_08AA1B90;
    }
L_08AA1B90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1BBC;
      }
      goto L_08AA1B98;
    }
L_08AA1B98:
    ctx.gpr[31] = (0x08AA1BA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AA1BA0u) goto L_08AA1BA0;
    return;
L_08AA1BA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08AA1BA4;
L_08AA1BA4:
    ctx.gpr[31] = (0x08AA1BACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(620)));
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 717u, 0x0893F084u>(ctx, &aot_mem) && ctx.pc == 0x08AA1BACu) goto L_08AA1BAC;
    return;
L_08AA1BAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(620)));
    ctx.gpr[31] = (0x08AA1BB8u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08AA1BB8u) goto L_08AA1BB8;
    return;
L_08AA1BB8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(620), ctx.gpr[17]);
    goto L_08AA1BBC;
L_08AA1BBC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1BD0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(620)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1BD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-3236)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AA1C10u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 886u, 0x0885F634u>(ctx, &aot_mem) && ctx.pc == 0x08AA1C10u) goto L_08AA1C10;
    return;
L_08AA1C10:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1C3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA1C7C;
      }
      goto L_08AA1C64;
    }
L_08AA1C64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
    ctx.gpr[4] = (ctx.gpr[4] & 61440u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1C88;
      }
      goto L_08AA1C74;
    }
L_08AA1C74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1CB4;
      }
      goto L_08AA1C7C;
    }
L_08AA1C7C:
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AA1D68;
      }
      goto L_08AA1C88;
    }
L_08AA1C88:
    ctx.gpr[31] = (0x08AA1C90u);
    ctx.gpr[4] = (ctx.gpr[4] >> 12u);
    goto L_08AA1300;
L_08AA1C90:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1CB4;
      }
      goto L_08AA1C98;
    }
L_08AA1C98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
    ctx.gpr[4] = (ctx.gpr[5] & 61440u);
    ctx.gpr[4] = (ctx.gpr[4] >> 12u);
    ctx.gpr[31] = (0x08AA1CACu);
    ctx.gpr[5] = (ctx.gpr[5] & 4095u);
    goto L_08AA14EC;
L_08AA1CAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AA1D64;
      }
      goto L_08AA1CB4;
    }
L_08AA1CB4:
    ctx.gpr[31] = (0x08AA1CBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1CBCu) goto L_08AA1CBC;
    return;
L_08AA1CBC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3164)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3168)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA1CD0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1CD0u) goto L_08AA1CD0;
    return;
L_08AA1CD0:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1D64;
      }
      goto L_08AA1CF0;
    }
L_08AA1CF0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1D20;
      }
      goto L_08AA1CFC;
    }
L_08AA1CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    ctx.gpr[31] = (0x08AA1D0Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08AA1344;
L_08AA1D0C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1D28;
      }
      goto L_08AA1D18;
    }
L_08AA1D18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1D64;
      }
      goto L_08AA1D20;
    }
L_08AA1D20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA1D68;
      }
      goto L_08AA1D28;
    }
L_08AA1D28:
    ctx.gpr[31] = (0x08AA1D30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1D30u) goto L_08AA1D30;
    return;
L_08AA1D30:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AA1D44u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1D44u) goto L_08AA1D44;
    return;
L_08AA1D44:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AA1D64;
L_08AA1D64:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AA1D68;
L_08AA1D68:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1D7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AA1DC4;
      }
      goto L_08AA1DA8;
    }
L_08AA1DA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
    ctx.gpr[18] = (61440u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1DD0;
      }
      goto L_08AA1DBC;
    }
L_08AA1DBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1E00;
      }
      goto L_08AA1DC4;
    }
L_08AA1DC4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AA1EC4;
      }
      goto L_08AA1DD0;
    }
L_08AA1DD0:
    ctx.gpr[31] = (0x08AA1DD8u);
    ctx.gpr[4] = (ctx.gpr[5] >> 28u);
    goto L_08AA1300;
L_08AA1DD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
      if (branch_taken) {
          goto L_08AA1E00;
      }
      goto L_08AA1DE0;
    }
L_08AA1DE0:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[5] >> 28u);
    ctx.gpr[5] = (ctx.gpr[4] >> 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 4095u);
    ctx.gpr[31] = (0x08AA1DF8u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AA14EC;
L_08AA1DF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AA1EC0;
      }
      goto L_08AA1E00;
    }
L_08AA1E00:
    ctx.gpr[4] = (ctx.gpr[4] & 61440u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1EC0;
      }
      goto L_08AA1E0C;
    }
L_08AA1E0C:
    ctx.gpr[31] = (0x08AA1E14u);
    ctx.gpr[4] = (ctx.gpr[4] >> 12u);
    goto L_08AA1300;
L_08AA1E14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1EC0;
      }
      goto L_08AA1E1C;
    }
L_08AA1E1C:
    ctx.gpr[31] = (0x08AA1E24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1E24u) goto L_08AA1E24;
    return;
L_08AA1E24:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3164)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-3168)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA1E38u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1E38u) goto L_08AA1E38;
    return;
L_08AA1E38:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1EC0;
      }
      goto L_08AA1E58;
    }
L_08AA1E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(336)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    ctx.gpr[31] = (0x08AA1E68u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08AA1344;
L_08AA1E68:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1EC0;
      }
      goto L_08AA1E74;
    }
L_08AA1E74:
    ctx.gpr[31] = (0x08AA1E7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA1E7Cu) goto L_08AA1E7C;
    return;
L_08AA1E7C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AA1E90u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA1E90u) goto L_08AA1E90;
    return;
L_08AA1E90:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA1EC0;
      }
      goto L_08AA1EBC;
    }
L_08AA1EBC:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    goto L_08AA1EC0;
L_08AA1EC0:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AA1EC4;
L_08AA1EC4:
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
L_08AA1EDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA1EF8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 886u, 0x0885F634u>(ctx, &aot_mem) && ctx.pc == 0x08AA1EF8u) goto L_08AA1EF8;
    return;
L_08AA1EF8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AA1F24;
      }
      goto L_08AA1F04;
    }
L_08AA1F04:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[2] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AA1F28;
      }
      goto L_08AA1F24;
    }
L_08AA1F24:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AA1F28;
L_08AA1F28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA1F38:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(388)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(396));
      if (branch_taken) {
          goto L_08AA1F68;
      }
      goto L_08AA1F48;
    }
L_08AA1F48:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(389)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AA1F68;
      }
      goto L_08AA1F58;
    }
L_08AA1F58:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(390)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AA1FC4;
      }
      goto L_08AA1F68;
    }
L_08AA1F68:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08AA1FA8;
    }
    goto L_08AA1F74;
L_08AA1F74:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AA1F78;
L_08AA1F78:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_08AA1F78;
    }
    goto L_08AA1FA4;
L_08AA1FA4:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AA1FA8;
L_08AA1FA8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(388), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(389), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(390), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(391), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AA1FC4;
L_08AA1FC4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(392)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA1FF4;
      }
      goto L_08AA1FD4;
    }
L_08AA1FD4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(393)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA1FF4;
      }
      goto L_08AA1FE4;
    }
L_08AA1FE4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(394)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA2054;
      }
      goto L_08AA1FF4;
    }
L_08AA1FF4:
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(516));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
        goto L_08AA2038;
    }
    goto L_08AA2004;
L_08AA2004:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AA2008;
L_08AA2008:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
        goto L_08AA2008;
    }
    goto L_08AA2034;
L_08AA2034:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AA2038;
L_08AA2038:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(392), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(393), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(394), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(395), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AA2054;
L_08AA2054:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA205C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(353)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA20A4;
      }
      goto L_08AA2084;
    }
L_08AA2084:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-3212)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA20A4;
      }
      goto L_08AA2090;
    }
L_08AA2090:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-3211)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2120;
      }
      goto L_08AA209C;
    }
L_08AA209C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
      if (branch_taken) {
          goto L_08AA219C;
      }
      goto L_08AA20A4;
    }
L_08AA20A4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08AA20C0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA20C0u) goto L_08AA20C0;
    return;
L_08AA20C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08AA20F8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA20F8u) goto L_08AA20F8;
    return;
L_08AA20F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[2] = (0u | 100u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AA235C;
      }
      goto L_08AA2120;
    }
L_08AA2120:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AA213Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA213Cu) goto L_08AA213C;
    return;
L_08AA213C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AA2174u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2174u) goto L_08AA2174;
    return;
L_08AA2174:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[2] = (0u | 101u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AA235C;
      }
      goto L_08AA219C;
    }
L_08AA219C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(353)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(632), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08AA21BCu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
    goto L_08AA3348;
L_08AA21BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
    ctx.gpr[31] = (0x08AA21F4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AA3404;
L_08AA21F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(353)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA2230;
    }
L_08AA2230:
    ctx.gpr[31] = (0x08AA2238u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AA2238u) goto L_08AA2238;
    return;
L_08AA2238:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA2244;
    }
L_08AA2244:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2268;
      }
      goto L_08AA2258;
    }
L_08AA2258:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AA2268;
L_08AA2268:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA2270;
    }
L_08AA2270:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(548)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA2280;
    }
L_08AA2280:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(552)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA2290;
    }
L_08AA2290:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(549)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA22A0;
    }
L_08AA22A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(553)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA22B0;
    }
L_08AA22B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(550)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA22C0;
    }
L_08AA22C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(554)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2358;
      }
      goto L_08AA22D0;
    }
L_08AA22D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(353)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(632), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08AA22F4u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
    goto L_08AA3348;
L_08AA22F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(13)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(14)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(15)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
    ctx.gpr[31] = (0x08AA232Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AA3404;
L_08AA232C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(13)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(14)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(15)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AA2358;
L_08AA2358:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(632)));
    goto L_08AA235C;
L_08AA235C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA2374:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-3212)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA23B8;
      }
      goto L_08AA23A4;
    }
L_08AA23A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-3211)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA242C;
      }
      goto L_08AA23B0;
    }
L_08AA23B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA24A4;
      }
      goto L_08AA23B8;
    }
L_08AA23B8:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08AA23D0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA23D0u) goto L_08AA23D0;
    return;
L_08AA23D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08AA2408u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2408u) goto L_08AA2408;
    return;
L_08AA2408:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AA2650;
      }
      goto L_08AA242C;
    }
L_08AA242C:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AA2448u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2448u) goto L_08AA2448;
    return;
L_08AA2448:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AA2480u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2480u) goto L_08AA2480;
    return;
L_08AA2480:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AA2650;
      }
      goto L_08AA24A4;
    }
L_08AA24A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(353)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08AA2614;
    }
    goto L_08AA24B4;
L_08AA24B4:
    ctx.gpr[19] = (0u | 0u);
    goto L_08AA24B8;
L_08AA24B8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2610;
      }
      goto L_08AA24C4;
    }
L_08AA24C4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2508;
      }
      goto L_08AA24D4;
    }
L_08AA24D4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(49)));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08AA250C;
    }
    goto L_08AA24E4;
L_08AA24E4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(50)));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08AA250C;
    }
    goto L_08AA24F4;
L_08AA24F4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(51)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AA250C;
      }
      goto L_08AA2504;
    }
L_08AA2504:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AA2508;
L_08AA2508:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AA250C;
L_08AA250C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2610;
      }
      goto L_08AA2514;
    }
L_08AA2514:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2558;
      }
      goto L_08AA2524;
    }
L_08AA2524:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(53)));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08AA255C;
    }
    goto L_08AA2534;
L_08AA2534:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(54)));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08AA255C;
    }
    goto L_08AA2544;
L_08AA2544:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(55)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AA255C;
      }
      goto L_08AA2554;
    }
L_08AA2554:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AA2558;
L_08AA2558:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AA255C;
L_08AA255C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2610;
      }
      goto L_08AA2564;
    }
L_08AA2564:
    ctx.gpr[31] = (0x08AA256Cu);
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(353)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AA256Cu) goto L_08AA256C;
    return;
L_08AA256C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AA2580u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2580u) goto L_08AA2580;
    return;
L_08AA2580:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA25A4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AA3348;
L_08AA25A4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(9)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(10)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(11)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA25DCu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AA3404;
L_08AA25DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(9)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(10)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(11)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA24B8;
      }
      goto L_08AA2610;
    }
L_08AA2610:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AA2614;
L_08AA2614:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AA2650;
L_08AA2650:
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
L_08AA2670:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (0u | 8u);
      if (branch_taken) {
          goto L_08AA2694;
      }
      goto L_08AA2684;
    }
L_08AA2684:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AA2694;
L_08AA2694:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AA2708;
      }
      goto L_08AA26A0;
    }
L_08AA26A0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(208)));
    ctx.gpr[8] = (ctx.gpr[8] & 512u);
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2700;
      }
      goto L_08AA26BC;
    }
L_08AA26BC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(208)));
    ctx.gpr[7] = (ctx.gpr[7] & 16384u);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2700;
      }
      goto L_08AA26D4;
    }
L_08AA26D4:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA26F8;
      }
      goto L_08AA26E4;
    }
L_08AA26E4:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-939));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA2710;
      }
      goto L_08AA26F0;
    }
L_08AA26F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_08AA2740;
      }
      goto L_08AA26F8;
    }
L_08AA26F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA2784;
      }
      goto L_08AA2700;
    }
L_08AA2700:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2784;
      }
      goto L_08AA2708;
    }
L_08AA2708:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2784;
      }
      goto L_08AA2710;
    }
L_08AA2710:
    ctx.gpr[7] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA2724;
      }
      goto L_08AA271C;
    }
L_08AA271C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08AA2740;
      }
      goto L_08AA2724;
    }
L_08AA2724:
    ctx.gpr[7] = (0u | 275u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA2738;
      }
      goto L_08AA2730;
    }
L_08AA2730:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA2740;
      }
      goto L_08AA2738;
    }
L_08AA2738:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(628))))));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AA2740;
L_08AA2740:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA276C;
      }
      goto L_08AA2748;
    }
L_08AA2748:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-943));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 174u);
      if (branch_taken) {
          goto L_08AA275C;
      }
      goto L_08AA2754;
    }
L_08AA2754:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA2764;
      }
      goto L_08AA275C;
    }
L_08AA275C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2784;
      }
      goto L_08AA2764;
    }
L_08AA2764:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AA2784;
      }
      goto L_08AA276C;
    }
L_08AA276C:
    ctx.gpr[6] = (0u | 237u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA2780;
      }
      goto L_08AA2778;
    }
L_08AA2778:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2784;
      }
      goto L_08AA2780;
    }
L_08AA2780:
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    goto L_08AA2784;
L_08AA2784:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA278C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA27A0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 201u, 0x08945608u>(ctx, &aot_mem) && ctx.pc == 0x08AA27A0u) goto L_08AA27A0;
    return;
L_08AA27A0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA27B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA27C8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 202u, 0x08945618u>(ctx, &aot_mem) && ctx.pc == 0x08AA27C8u) goto L_08AA27C8;
    return;
L_08AA27C8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA27DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA27F8u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 203u, 0x0894562Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA27F8u) goto L_08AA27F8;
    return;
L_08AA27F8:
    ctx.gpr[4] = (ctx.gpr[2] & ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA280C;
      }
      goto L_08AA2804;
    }
L_08AA2804:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AA2814;
      }
      goto L_08AA280C;
    }
L_08AA280C:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AA2814;
L_08AA2814:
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
L_08AA282C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 3u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AA284C;
      }
      goto L_08AA2840;
    }
L_08AA2840:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2850;
      }
      goto L_08AA284C;
    }
L_08AA284C:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08AA2850;
L_08AA2850:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA2858:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(13420));
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2948;
      }
      goto L_08AA28A4;
    }
L_08AA28A4:
    ctx.gpr[19] = (2182u << 16u);
    ctx.gpr[17] = (2218u << 16u);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-2328));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(5824));
    goto L_08AA28B8;
L_08AA28B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 520u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
        goto L_08AA28D0;
    }
    goto L_08AA28C8;
L_08AA28C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2934;
      }
      goto L_08AA28D0;
    }
L_08AA28D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AA28F4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 655u, 0x08973044u>(ctx, &aot_mem) && ctx.pc == 0x08AA28F4u) goto L_08AA28F4;
    return;
L_08AA28F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AA2934;
      }
      goto L_08AA2900;
    }
L_08AA2900:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] & 4u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2934;
      }
      goto L_08AA2914;
    }
L_08AA2914:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(624))))));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AA2934;
      }
      goto L_08AA2920;
    }
L_08AA2920:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08AA2930u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 667u, 0x089731A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2930u) goto L_08AA2930;
    return;
L_08AA2930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    goto L_08AA2934;
L_08AA2934:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA28B8;
      }
      goto L_08AA2948;
    }
L_08AA2948:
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
L_08AA296C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-3208), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA2974:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[6] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_08AA29A4;
      }
      goto L_08AA298C;
    }
L_08AA298C:
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AA299Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12164));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AA299Cu) goto L_08AA299C;
    return;
L_08AA299C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2A44;
      }
      goto L_08AA29A4;
    }
L_08AA29A4:
    ctx.gpr[6] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA29C8;
      }
      goto L_08AA29B0;
    }
L_08AA29B0:
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AA29C0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11252));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AA29C0u) goto L_08AA29C0;
    return;
L_08AA29C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2A44;
      }
      goto L_08AA29C8;
    }
L_08AA29C8:
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA29EC;
      }
      goto L_08AA29D4;
    }
L_08AA29D4:
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AA29E4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12472));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AA29E4u) goto L_08AA29E4;
    return;
L_08AA29E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2A44;
      }
      goto L_08AA29EC;
    }
L_08AA29EC:
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA2A10;
      }
      goto L_08AA29F8;
    }
L_08AA29F8:
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AA2A08u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11768));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AA2A08u) goto L_08AA2A08;
    return;
L_08AA2A08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2A44;
      }
      goto L_08AA2A10;
    }
L_08AA2A10:
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AA2A34;
      }
      goto L_08AA2A1C;
    }
L_08AA2A1C:
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AA2A2Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(11768));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AA2A2Cu) goto L_08AA2A2C;
    return;
L_08AA2A2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2A44;
      }
      goto L_08AA2A34;
    }
L_08AA2A34:
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AA2A44u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10832));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AA2A44u) goto L_08AA2A44;
    return;
L_08AA2A44:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA2A50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA2A74u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA2A74u) goto L_08AA2A74;
    return;
L_08AA2A74:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA2A90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13044));
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 248u, 0x0881DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08AA2A90u) goto L_08AA2A90;
    return;
L_08AA2A90:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3160));
    ctx.gpr[31] = (0x08AA2A9Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2A9Cu) goto L_08AA2A9C;
    return;
L_08AA2A9C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AA2AF0;
      }
      goto L_08AA2AA4;
    }
L_08AA2AA4:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3156));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA2AAC;
L_08AA2AAC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AA2AC4;
      }
      goto L_08AA2ABC;
    }
L_08AA2ABC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA2AE8;
      }
      goto L_08AA2AC4;
    }
L_08AA2AC4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA2AD4;
      }
      goto L_08AA2ACC;
    }
L_08AA2ACC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2AE8;
      }
      goto L_08AA2AD4;
    }
L_08AA2AD4:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA2AAC;
      }
      goto L_08AA2AE4;
    }
L_08AA2AE4:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AA2AE8;
L_08AA2AE8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2B5C;
      }
      goto L_08AA2AF0;
    }
L_08AA2AF0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2B14;
      }
      goto L_08AA2AFC;
    }
L_08AA2AFC:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2B0Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22644));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2B0Cu) goto L_08AA2B0C;
    return;
L_08AA2B0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2BC4;
      }
      goto L_08AA2B14;
    }
L_08AA2B14:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4156));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA2B24u);
    ctx.gpr[6] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2B24u) goto L_08AA2B24;
    return;
L_08AA2B24:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2B44;
      }
      goto L_08AA2B2C;
    }
L_08AA2B2C:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2B3Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22644));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2B3Cu) goto L_08AA2B3C;
    return;
L_08AA2B3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2BC4;
      }
      goto L_08AA2B44;
    }
L_08AA2B44:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2B54u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22364));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2B54u) goto L_08AA2B54;
    return;
L_08AA2B54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2BC4;
      }
      goto L_08AA2B5C;
    }
L_08AA2B5C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3148));
    ctx.gpr[31] = (0x08AA2B68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2B68u) goto L_08AA2B68;
    return;
L_08AA2B68:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2B8C;
      }
      goto L_08AA2B70;
    }
L_08AA2B70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA2B7Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 146u, 0x089D8BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2B7Cu) goto L_08AA2B7C;
    return;
L_08AA2B7C:
    ctx.gpr[31] = (0x08AA2B84u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 569u, 0x0895BCB4u>(ctx, &aot_mem) && ctx.pc == 0x08AA2B84u) goto L_08AA2B84;
    return;
L_08AA2B84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2BC4;
      }
      goto L_08AA2B8C;
    }
L_08AA2B8C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3144));
    ctx.gpr[31] = (0x08AA2B98u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2B98u) goto L_08AA2B98;
    return;
L_08AA2B98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2BB8;
      }
      goto L_08AA2BA0;
    }
L_08AA2BA0:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2BB0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22292));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2BB0u) goto L_08AA2BB0;
    return;
L_08AA2BB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2BC4;
      }
      goto L_08AA2BB8;
    }
L_08AA2BB8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2BC4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2BC4u) goto L_08AA2BC4;
    return;
L_08AA2BC4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2BD8;
      }
      goto L_08AA2BCC;
    }
L_08AA2BCC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2BD8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA3268;
L_08AA2BD8:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AA2BF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA2C18u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA2C18u) goto L_08AA2C18;
    return;
L_08AA2C18:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA2C34u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13044));
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 248u, 0x0881DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08AA2C34u) goto L_08AA2C34;
    return;
L_08AA2C34:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3540));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA2C44u);
    ctx.gpr[6] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2C44u) goto L_08AA2C44;
    return;
L_08AA2C44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2C64;
      }
      goto L_08AA2C4C;
    }
L_08AA2C4C:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2C5Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23988));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2C5Cu) goto L_08AA2C5C;
    return;
L_08AA2C5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2C64;
    }
L_08AA2C64:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4116));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA2C74u);
    ctx.gpr[6] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2C74u) goto L_08AA2C74;
    return;
L_08AA2C74:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2C94;
      }
      goto L_08AA2C7C;
    }
L_08AA2C7C:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2C8Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23764));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2C8Cu) goto L_08AA2C8C;
    return;
L_08AA2C8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2C94;
    }
L_08AA2C94:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3160));
    ctx.gpr[31] = (0x08AA2CA0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2CA0u) goto L_08AA2CA0;
    return;
L_08AA2CA0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AA2CF4;
      }
      goto L_08AA2CA8;
    }
L_08AA2CA8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3156));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA2CB0;
L_08AA2CB0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AA2CC8;
      }
      goto L_08AA2CC0;
    }
L_08AA2CC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA2CEC;
      }
      goto L_08AA2CC8;
    }
L_08AA2CC8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA2CD8;
      }
      goto L_08AA2CD0;
    }
L_08AA2CD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2CEC;
      }
      goto L_08AA2CD8;
    }
L_08AA2CD8:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA2CB0;
      }
      goto L_08AA2CE8;
    }
L_08AA2CE8:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AA2CEC;
L_08AA2CEC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2D60;
      }
      goto L_08AA2CF4;
    }
L_08AA2CF4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2D18;
      }
      goto L_08AA2D00;
    }
L_08AA2D00:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2D10u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22644));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2D10u) goto L_08AA2D10;
    return;
L_08AA2D10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2D18;
    }
L_08AA2D18:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4156));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA2D28u);
    ctx.gpr[6] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2D28u) goto L_08AA2D28;
    return;
L_08AA2D28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2D48;
      }
      goto L_08AA2D30;
    }
L_08AA2D30:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2D40u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22644));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2D40u) goto L_08AA2D40;
    return;
L_08AA2D40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2D48;
    }
L_08AA2D48:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2D58u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22364));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2D58u) goto L_08AA2D58;
    return;
L_08AA2D58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2D60;
    }
L_08AA2D60:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3148));
    ctx.gpr[31] = (0x08AA2D6Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2D6Cu) goto L_08AA2D6C;
    return;
L_08AA2D6C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2D90;
      }
      goto L_08AA2D74;
    }
L_08AA2D74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA2D80u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 146u, 0x089D8BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2D80u) goto L_08AA2D80;
    return;
L_08AA2D80:
    ctx.gpr[31] = (0x08AA2D88u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 569u, 0x0895BCB4u>(ctx, &aot_mem) && ctx.pc == 0x08AA2D88u) goto L_08AA2D88;
    return;
L_08AA2D88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2D90;
    }
L_08AA2D90:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3144));
    ctx.gpr[31] = (0x08AA2D9Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2D9Cu) goto L_08AA2D9C;
    return;
L_08AA2D9C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DBC;
      }
      goto L_08AA2DA4;
    }
L_08AA2DA4:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2DB4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22292));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2DB4u) goto L_08AA2DB4;
    return;
L_08AA2DB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DC8;
      }
      goto L_08AA2DBC;
    }
L_08AA2DBC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2DC8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2DC8u) goto L_08AA2DC8;
    return;
L_08AA2DC8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2DDC;
      }
      goto L_08AA2DD0;
    }
L_08AA2DD0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2DDCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA3268;
L_08AA2DDC:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AA2DF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA2E1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA2E1Cu) goto L_08AA2E1C;
    return;
L_08AA2E1C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3136));
    ctx.gpr[31] = (0x08AA2E2Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08AA2E2Cu) goto L_08AA2E2C;
    return;
L_08AA2E2C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AA2E80;
      }
      goto L_08AA2E34;
    }
L_08AA2E34:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3156));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA2E3C;
L_08AA2E3C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AA2E54;
      }
      goto L_08AA2E4C;
    }
L_08AA2E4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA2E78;
      }
      goto L_08AA2E54;
    }
L_08AA2E54:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA2E64;
      }
      goto L_08AA2E5C;
    }
L_08AA2E5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA2E78;
      }
      goto L_08AA2E64;
    }
L_08AA2E64:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA2E3C;
      }
      goto L_08AA2E74;
    }
L_08AA2E74:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AA2E78;
L_08AA2E78:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2E98;
      }
      goto L_08AA2E80;
    }
L_08AA2E80:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2E90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25344));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2E90u) goto L_08AA2E90;
    return;
L_08AA2E90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F5C;
      }
      goto L_08AA2E98;
    }
L_08AA2E98:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-4116));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AA2EA8u);
    ctx.gpr[6] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2EA8u) goto L_08AA2EA8;
    return;
L_08AA2EA8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2EC8;
      }
      goto L_08AA2EB0;
    }
L_08AA2EB0:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2EC0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23764));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2EC0u) goto L_08AA2EC0;
    return;
L_08AA2EC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F5C;
      }
      goto L_08AA2EC8;
    }
L_08AA2EC8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3160));
    ctx.gpr[31] = (0x08AA2ED4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2ED4u) goto L_08AA2ED4;
    return;
L_08AA2ED4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2EF4;
      }
      goto L_08AA2EDC;
    }
L_08AA2EDC:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2EECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22364));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2EECu) goto L_08AA2EEC;
    return;
L_08AA2EEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F5C;
      }
      goto L_08AA2EF4;
    }
L_08AA2EF4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3148));
    ctx.gpr[31] = (0x08AA2F00u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2F00u) goto L_08AA2F00;
    return;
L_08AA2F00:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F24;
      }
      goto L_08AA2F08;
    }
L_08AA2F08:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA2F14u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 146u, 0x089D8BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AA2F14u) goto L_08AA2F14;
    return;
L_08AA2F14:
    ctx.gpr[31] = (0x08AA2F1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 569u, 0x0895BCB4u>(ctx, &aot_mem) && ctx.pc == 0x08AA2F1Cu) goto L_08AA2F1C;
    return;
L_08AA2F1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F5C;
      }
      goto L_08AA2F24;
    }
L_08AA2F24:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3144));
    ctx.gpr[31] = (0x08AA2F30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2F30u) goto L_08AA2F30;
    return;
L_08AA2F30:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F50;
      }
      goto L_08AA2F38;
    }
L_08AA2F38:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2F48u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25404));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2F48u) goto L_08AA2F48;
    return;
L_08AA2F48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2F5C;
      }
      goto L_08AA2F50;
    }
L_08AA2F50:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2F5Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2F5Cu) goto L_08AA2F5C;
    return;
L_08AA2F5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA2F68u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA3268;
L_08AA2F68:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AA2F84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA2FA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA2FA0u) goto L_08AA2FA0;
    return;
L_08AA2FA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA2FBCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13044));
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 248u, 0x0881DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08AA2FBCu) goto L_08AA2FBC;
    return;
L_08AA2FBC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3160));
    ctx.gpr[31] = (0x08AA2FC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA2FC8u) goto L_08AA2FC8;
    return;
L_08AA2FC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA300C;
      }
      goto L_08AA2FD0;
    }
L_08AA2FD0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA2FF4;
      }
      goto L_08AA2FDC;
    }
L_08AA2FDC:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA2FECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23296));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA2FECu) goto L_08AA2FEC;
    return;
L_08AA2FEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3094;
      }
      goto L_08AA2FF4;
    }
L_08AA2FF4:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3004u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23016));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3004u) goto L_08AA3004;
    return;
L_08AA3004:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3094;
      }
      goto L_08AA300C;
    }
L_08AA300C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3148));
    ctx.gpr[31] = (0x08AA3018u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA3018u) goto L_08AA3018;
    return;
L_08AA3018:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA305C;
      }
      goto L_08AA3020;
    }
L_08AA3020:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3044;
      }
      goto L_08AA302C;
    }
L_08AA302C:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA303Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24752));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA303Cu) goto L_08AA303C;
    return;
L_08AA303C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3094;
      }
      goto L_08AA3044;
    }
L_08AA3044:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3054u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24276));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3054u) goto L_08AA3054;
    return;
L_08AA3054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3094;
      }
      goto L_08AA305C;
    }
L_08AA305C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3144));
    ctx.gpr[31] = (0x08AA3068u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA3068u) goto L_08AA3068;
    return;
L_08AA3068:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3088;
      }
      goto L_08AA3070;
    }
L_08AA3070:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3080u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24216));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3080u) goto L_08AA3080;
    return;
L_08AA3080:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3094;
      }
      goto L_08AA3088;
    }
L_08AA3088:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3094u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3094u) goto L_08AA3094;
    return;
L_08AA3094:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA30A0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA3268;
L_08AA30A0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA30B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA30D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA30D4u) goto L_08AA30D4;
    return;
L_08AA30D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2218u << 16u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA30F0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13044));
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 248u, 0x0881DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08AA30F0u) goto L_08AA30F0;
    return;
L_08AA30F0:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3840));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AA3100u);
    ctx.gpr[6] = (0u | 11u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA3100u) goto L_08AA3100;
    return;
L_08AA3100:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3120;
      }
      goto L_08AA3108;
    }
L_08AA3108:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3118u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(23764));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3118u) goto L_08AA3118;
    return;
L_08AA3118:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3244;
      }
      goto L_08AA3120;
    }
L_08AA3120:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3160));
    ctx.gpr[31] = (0x08AA312Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA312Cu) goto L_08AA312C;
    return;
L_08AA312C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AA3180;
      }
      goto L_08AA3134;
    }
L_08AA3134:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3156));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA313C;
L_08AA313C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AA3154;
      }
      goto L_08AA314C;
    }
L_08AA314C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA3178;
      }
      goto L_08AA3154;
    }
L_08AA3154:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA3164;
      }
      goto L_08AA315C;
    }
L_08AA315C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA3178;
      }
      goto L_08AA3164;
    }
L_08AA3164:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA313C;
      }
      goto L_08AA3174;
    }
L_08AA3174:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AA3178;
L_08AA3178:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA31BC;
      }
      goto L_08AA3180;
    }
L_08AA3180:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA31A4;
      }
      goto L_08AA318C;
    }
L_08AA318C:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA319Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25036));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA319Cu) goto L_08AA319C;
    return;
L_08AA319C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3244;
      }
      goto L_08AA31A4;
    }
L_08AA31A4:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA31B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24524));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA31B4u) goto L_08AA31B4;
    return;
L_08AA31B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3244;
      }
      goto L_08AA31BC;
    }
L_08AA31BC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3148));
    ctx.gpr[31] = (0x08AA31C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA31C8u) goto L_08AA31C8;
    return;
L_08AA31C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA320C;
      }
      goto L_08AA31D0;
    }
L_08AA31D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA31F4;
      }
      goto L_08AA31DC;
    }
L_08AA31DC:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA31ECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24752));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA31ECu) goto L_08AA31EC;
    return;
L_08AA31EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3244;
      }
      goto L_08AA31F4;
    }
L_08AA31F4:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3204u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24276));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3204u) goto L_08AA3204;
    return;
L_08AA3204:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3244;
      }
      goto L_08AA320C;
    }
L_08AA320C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3144));
    ctx.gpr[31] = (0x08AA3218u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA3218u) goto L_08AA3218;
    return;
L_08AA3218:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3238;
      }
      goto L_08AA3220;
    }
L_08AA3220:
    ctx.gpr[5] = (2196u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3230u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24216));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3230u) goto L_08AA3230;
    return;
L_08AA3230:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3244;
      }
      goto L_08AA3238;
    }
L_08AA3238:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3244u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA3244u) goto L_08AA3244;
    return;
L_08AA3244:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3250u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AA3268;
L_08AA3250:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3268:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA3288u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3288u) goto L_08AA3288;
    return;
L_08AA3288:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3128));
    ctx.gpr[31] = (0x08AA3294u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA3294u) goto L_08AA3294;
    return;
L_08AA3294:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA32B4;
      }
      goto L_08AA329C;
    }
L_08AA329C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA32ACu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 201u, 0x08945608u>(ctx, &aot_mem) && ctx.pc == 0x08AA32ACu) goto L_08AA32AC;
    return;
L_08AA32AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA32DC;
      }
      goto L_08AA32B4;
    }
L_08AA32B4:
    ctx.gpr[31] = (0x08AA32BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 447u, 0x08A39EE8u>(ctx, &aot_mem) && ctx.pc == 0x08AA32BCu) goto L_08AA32BC;
    return;
L_08AA32BC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3120));
    ctx.gpr[31] = (0x08AA32C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 266u, 0x08B5903Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA32C8u) goto L_08AA32C8;
    return;
L_08AA32C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA32DC;
      }
      goto L_08AA32D0;
    }
L_08AA32D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA32DCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 201u, 0x08945608u>(ctx, &aot_mem) && ctx.pc == 0x08AA32DCu) goto L_08AA32DC;
    return;
L_08AA32DC:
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
L_08AA32F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA3310u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 539u, 0x08B3E464u>(ctx, &aot_mem) && ctx.pc == 0x08AA3310u) goto L_08AA3310;
    return;
L_08AA3310:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA3330;
      }
      goto L_08AA3320;
    }
L_08AA3320:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA3334;
      }
      goto L_08AA3330;
    }
L_08AA3330:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AA3334;
L_08AA3334:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3348:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(355));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < 240 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3388;
      }
      goto L_08AA3374;
    }
L_08AA3374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA33B8;
      }
      goto L_08AA3380;
    }
L_08AA3380:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
      if (branch_taken) {
          goto L_08AA33C4;
      }
      goto L_08AA3388;
    }
L_08AA3388:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(375));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-720)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-719)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-718)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA33B0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA33B0u) goto L_08AA33B0;
    return;
L_08AA33B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AA33F4;
      }
      goto L_08AA33B8;
    }
L_08AA33B8:
    ctx.gpr[31] = (0x08AA33C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 377u, 0x08B65AB8u>(ctx, &aot_mem) && ctx.pc == 0x08AA33C0u) goto L_08AA33C0;
    return;
L_08AA33C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    goto L_08AA33C4;
L_08AA33C4:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AA33F0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA33F0u) goto L_08AA33F0;
    return;
L_08AA33F0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AA33F4;
L_08AA33F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3404:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(355));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < 240 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3444;
      }
      goto L_08AA3430;
    }
L_08AA3430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3474;
      }
      goto L_08AA343C;
    }
L_08AA343C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
      if (branch_taken) {
          goto L_08AA3480;
      }
      goto L_08AA3444;
    }
L_08AA3444:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(375));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-720)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-719)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-718)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA346Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA346Cu) goto L_08AA346C;
    return;
L_08AA346C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AA34B0;
      }
      goto L_08AA3474;
    }
L_08AA3474:
    ctx.gpr[31] = (0x08AA347Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 377u, 0x08B65AB8u>(ctx, &aot_mem) && ctx.pc == 0x08AA347Cu) goto L_08AA347C;
    return;
L_08AA347C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    goto L_08AA3480;
L_08AA3480:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AA34ACu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA34ACu) goto L_08AA34AC;
    return;
L_08AA34AC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AA34B0;
L_08AA34B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA34C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(371));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < 240 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3500;
      }
      goto L_08AA34EC;
    }
L_08AA34EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3530;
      }
      goto L_08AA34F8;
    }
L_08AA34F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
      if (branch_taken) {
          goto L_08AA353C;
      }
      goto L_08AA3500;
    }
L_08AA3500:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(375));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-720)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-719)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-718)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA3528u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA3528u) goto L_08AA3528;
    return;
L_08AA3528:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AA356C;
      }
      goto L_08AA3530;
    }
L_08AA3530:
    ctx.gpr[31] = (0x08AA3538u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 377u, 0x08B65AB8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3538u) goto L_08AA3538;
    return;
L_08AA3538:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    goto L_08AA353C;
L_08AA353C:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AA3568u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA3568u) goto L_08AA3568;
    return;
L_08AA3568:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AA356C;
L_08AA356C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA357C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(371));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < 240 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA35BC;
      }
      goto L_08AA35A8;
    }
L_08AA35A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA35EC;
      }
      goto L_08AA35B4;
    }
L_08AA35B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
      if (branch_taken) {
          goto L_08AA35F8;
      }
      goto L_08AA35BC;
    }
L_08AA35BC:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(375));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-720)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-719)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-718)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AA35E4u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA35E4u) goto L_08AA35E4;
    return;
L_08AA35E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AA3628;
      }
      goto L_08AA35EC;
    }
L_08AA35EC:
    ctx.gpr[31] = (0x08AA35F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 377u, 0x08B65AB8u>(ctx, &aot_mem) && ctx.pc == 0x08AA35F4u) goto L_08AA35F4;
    return;
L_08AA35F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    goto L_08AA35F8;
L_08AA35F8:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AA3624u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA3624u) goto L_08AA3624;
    return;
L_08AA3624:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AA3628;
L_08AA3628:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3638:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    ctx.gpr[22] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(13420));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AA3688u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 890u, 0x0885F690u>(ctx, &aot_mem) && ctx.pc == 0x08AA3688u) goto L_08AA3688;
    return;
L_08AA3688:
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(396));
    goto L_08AA3698;
L_08AA3698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(396), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AA36B4;
      }
      goto L_08AA36A4;
    }
L_08AA36A4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA36B4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA36B4u) goto L_08AA36B4;
    return;
L_08AA36B4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[18] < static_cast<std::uint32_t>(30) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA3698;
      }
      goto L_08AA36CC;
    }
L_08AA36CC:
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(516));
    goto L_08AA36DC;
L_08AA36DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(132)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(516), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AA36F8;
      }
      goto L_08AA36E8;
    }
L_08AA36E8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA36F8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA36F8u) goto L_08AA36F8;
    return;
L_08AA36F8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[18] < static_cast<std::uint32_t>(25) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA36DC;
      }
      goto L_08AA3710;
    }
L_08AA3710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(631), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AA3798;
      }
      goto L_08AA3724;
    }
L_08AA3724:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(616));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(616), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA373Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA373Cu) goto L_08AA373C;
    return;
L_08AA373C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA3788;
      }
      goto L_08AA3750;
    }
L_08AA3750:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08AA3760u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 688u, 0x08A53A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AA3760u) goto L_08AA3760;
    return;
L_08AA3760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08AA3774u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 706u, 0x0887F414u>(ctx, &aot_mem) && ctx.pc == 0x08AA3774u) goto L_08AA3774;
    return;
L_08AA3774:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(631))))));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AA3750;
      }
      goto L_08AA3788;
    }
L_08AA3788:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (ctx.gpr[4] << 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AA37A8;
      }
      goto L_08AA3798;
    }
L_08AA3798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(616), 0u);
    ctx.gpr[17] = (ctx.gpr[4] << 2u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[22]);
    goto L_08AA37A8;
L_08AA37A8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(391), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(395), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA3944;
      }
      goto L_08AA37C4;
    }
L_08AA37C4:
    ctx.gpr[19] = (2182u << 16u);
    ctx.gpr[21] = (2196u << 16u);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-2328));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(23656));
    goto L_08AA37DC;
L_08AA37DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 520u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
        goto L_08AA37F4;
    }
    goto L_08AA37EC;
L_08AA37EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3930;
      }
      goto L_08AA37F4;
    }
L_08AA37F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AA3818u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 655u, 0x08973044u>(ctx, &aot_mem) && ctx.pc == 0x08AA3818u) goto L_08AA3818;
    return;
L_08AA3818:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AA3930;
      }
      goto L_08AA3824;
    }
L_08AA3824:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3930;
      }
      goto L_08AA3838;
    }
L_08AA3838:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(624))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AA3930;
      }
      goto L_08AA3844;
    }
L_08AA3844:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AA3864;
      }
      goto L_08AA3854;
    }
L_08AA3854:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AA3864;
L_08AA3864:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AA387Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AA387Cu) goto L_08AA387C;
    return;
L_08AA387C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AA3888u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 699u, 0x089733E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA3888u) goto L_08AA3888;
    return;
L_08AA3888:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AA3894u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 574u, 0x0895BD00u>(ctx, &aot_mem) && ctx.pc == 0x08AA3894u) goto L_08AA3894;
    return;
L_08AA3894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08AA38A0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 145u, 0x089D8BC4u>(ctx, &aot_mem) && ctx.pc == 0x08AA38A0u) goto L_08AA38A0;
    return;
L_08AA38A0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AA38ACu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 404u, 0x08946468u>(ctx, &aot_mem) && ctx.pc == 0x08AA38ACu) goto L_08AA38AC;
    return;
L_08AA38AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AA38CCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 689u, 0x08973340u>(ctx, &aot_mem) && ctx.pc == 0x08AA38CCu) goto L_08AA38CC;
    return;
L_08AA38CC:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA38DCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA38DCu) goto L_08AA38DC;
    return;
L_08AA38DC:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA38ECu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA38ECu) goto L_08AA38EC;
    return;
L_08AA38EC:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA38FCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA38FCu) goto L_08AA38FC;
    return;
L_08AA38FC:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA390Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA390Cu) goto L_08AA390C;
    return;
L_08AA390C:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA391Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA391Cu) goto L_08AA391C;
    return;
L_08AA391C:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AA392Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AA392Cu) goto L_08AA392C;
    return;
L_08AA392C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AA3930;
L_08AA3930:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA37DC;
      }
      goto L_08AA3944;
    }
L_08AA3944:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3970:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(2416));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AA398Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA1754;
L_08AA398C:
    ctx.gpr[31] = (0x08AA3994u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3108));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AA3994u) goto L_08AA3994;
    return;
L_08AA3994:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10224));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (0u | 40u);
    ctx.gpr[31] = (0x08AA39ACu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10844));
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 309u, 0x08A31648u>(ctx, &aot_mem) && ctx.pc == 0x08AA39ACu) goto L_08AA39AC;
    return;
L_08AA39AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA39BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AA3A14;
      }
      goto L_08AA3A08;
    }
L_08AA3A08:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3096));
    ctx.gpr[31] = (0x08AA3A14u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3A14u) goto L_08AA3A14;
    return;
L_08AA3A14:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA3A70;
      }
      goto L_08AA3A34;
    }
L_08AA3A34:
    ctx.gpr[5] = (0u | 99u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[20]) < 99 ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
        goto L_08AA3A44;
    }
    goto L_08AA3A44;
L_08AA3A44:
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(99) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3A5C;
      }
      goto L_08AA3A54;
    }
L_08AA3A54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 99u);
      if (branch_taken) {
          goto L_08AA3A5C;
      }
      goto L_08AA3A5C;
    }
L_08AA3A5C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3092));
    ctx.gpr[31] = (0x08AA3A70u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3A70u) goto L_08AA3A70;
    return;
L_08AA3A70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AA3A88;
      }
      goto L_08AA3A7C;
    }
L_08AA3A7C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AA3A88u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08AA3A88u) goto L_08AA3A88;
    return;
L_08AA3A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AA3AB8;
      }
      goto L_08AA3A98;
    }
L_08AA3A98:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3088));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AA3AB0u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3AB0u) goto L_08AA3AB0;
    return;
L_08AA3AB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3AD0;
      }
      goto L_08AA3AB8;
    }
L_08AA3AB8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3080));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AA3AD0u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3AD0u) goto L_08AA3AD0;
    return;
L_08AA3AD0:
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
L_08AA3AF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 1000u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (0u | 60u);
    ctx.gpr[7] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (0u | 100u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(14));
    ctx.gpr[7] = (ctx.hi);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.hi);
    ctx.gpr[31] = (0x08AA3B4Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-3072));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3B4Cu) goto L_08AA3B4C;
    return;
L_08AA3B4C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3B58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (16968u << 16u);
      if (branch_taken) {
          goto L_08AA3C88;
      }
      goto L_08AA3B6C;
    }
L_08AA3B6C:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[7] = (17530u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[9] = (20224u << 16u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[9]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (0u | 1000u);
      if (branch_taken) {
          goto L_08AA3BBC;
      }
      goto L_08AA3BA8;
    }
L_08AA3BA8:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AA3BD8;
      }
      goto L_08AA3BBC;
    }
L_08AA3BBC:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[9] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (ctx.gpr[7] + ctx.gpr[9]);
    goto L_08AA3BD8;
L_08AA3BD8:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(57)));
    ctx.gpr[7] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3C80;
      }
      goto L_08AA3BEC;
    }
L_08AA3BEC:
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AA3C20;
      }
      goto L_08AA3C0C;
    }
L_08AA3C0C:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AA3C88;
      }
      goto L_08AA3C20;
    }
L_08AA3C20:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 12 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3C78;
      }
      goto L_08AA3C2C;
    }
L_08AA3C2C:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (ctx.lo);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_08AA3C50;
    }
    goto L_08AA3C50;
L_08AA3C50:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[7];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08AA3C70;
      }
      goto L_08AA3C58;
    }
L_08AA3C58:
    ctx.gpr[5] = (0u | 8u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 168u);
    ctx.gpr[31] = (0x08AA3C70u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08AA3C70u) goto L_08AA3C70;
    return;
L_08AA3C70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3C88;
      }
      goto L_08AA3C78;
    }
L_08AA3C78:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AA3C88;
      }
      goto L_08AA3C80;
    }
L_08AA3C80:
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AA3C88;
L_08AA3C88:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3C94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(333), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u | 157u);
    ctx.gpr[17] = (0u | 81u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    goto L_08AA3CE4;
L_08AA3CE4:
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[11] = (ctx.gpr[9] << 6u);
    ctx.gpr[10] = (ctx.gpr[10] << 3u);
    ctx.gpr[10] = (ctx.gpr[11] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[16] + ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[11] = (0u | 0u);
    goto L_08AA3D08;
L_08AA3D08:
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[11]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(0u));
    ctx.gpr[11] = (ctx.gpr[11] & 65535u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[11]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3D08;
      }
      goto L_08AA3D28;
    }
L_08AA3D28:
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(96), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(98), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(142), static_cast<std::uint8_t>(0u));
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(144));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(148));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3CE4;
      }
      goto L_08AA3D70;
    }
L_08AA3D70:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08AA3D80;
L_08AA3D80:
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AA3D98;
L_08AA3D98:
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3D98;
      }
      goto L_08AA3DB4;
    }
L_08AA3DB4:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[21] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 244u);
    ctx.gpr[6] = (0u | 225u);
    ctx.gpr[7] = (0u | 91u);
    ctx.gpr[31] = (0x08AA3DD8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AA3DD8u) goto L_08AA3DD8;
    return;
L_08AA3DD8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AA3D80;
      }
      goto L_08AA3E0C;
    }
L_08AA3E0C:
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
L_08AA3E30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AA3E68;
      }
      goto L_08AA3E54;
    }
L_08AA3E54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3E70;
      }
      goto L_08AA3E60;
    }
L_08AA3E60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3E78;
      }
      goto L_08AA3E68;
    }
L_08AA3E68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3F08;
      }
      goto L_08AA3E70;
    }
L_08AA3E70:
    ctx.gpr[31] = (0x08AA3E78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AA3E78u) goto L_08AA3E78;
    return;
L_08AA3E78:
    ctx.gpr[31] = (0x08AA3E80u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 600u, 0x089BAEE4u>(ctx, &aot_mem) && ctx.pc == 0x08AA3E80u) goto L_08AA3E80;
    return;
L_08AA3E80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3F08;
      }
      goto L_08AA3E88;
    }
L_08AA3E88:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(332), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (0u | 1u);
    goto L_08AA3E98;
L_08AA3E98:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3EB8;
      }
      goto L_08AA3EA8;
    }
L_08AA3EA8:
    ctx.gpr[31] = (0x08AA3EB0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08AA3AF0;
L_08AA3EB0:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(332), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08AA3EB8;
L_08AA3EB8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(68));
      if (branch_taken) {
          goto L_08AA3E98;
      }
      goto L_08AA3ECC;
    }
L_08AA3ECC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(68));
    goto L_08AA3ED4;
L_08AA3ED4:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3EF4;
      }
      goto L_08AA3EE4;
    }
L_08AA3EE4:
    ctx.gpr[31] = (0x08AA3EECu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08AA39BC;
L_08AA3EEC:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(332), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08AA3EF4;
L_08AA3EF4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(88));
      if (branch_taken) {
          goto L_08AA3ED4;
      }
      goto L_08AA3F08;
    }
L_08AA3F08:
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
L_08AA3F24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(333)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AA3F64;
      }
      goto L_08AA3F40;
    }
L_08AA3F40:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AA3F48;
L_08AA3F48:
    ctx.gpr[31] = (0x08AA3F50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AA3B58;
L_08AA3F50:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(68));
      if (branch_taken) {
          goto L_08AA3F48;
      }
      goto L_08AA3F64;
    }
L_08AA3F64:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AA3F78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08AA3F98;
L_08AA3F98:
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AA3F98;
      }
      goto L_08AA3FA8;
    }
L_08AA3FA8:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08AA3FB0;
L_08AA3FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 10u, 0x08AA4088u>(ctx, &aot_mem); return;
      }
      goto L_08AA3FBC;
    }
L_08AA3FBC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10239)));
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10238)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 3u, 0x08AA4034u>(ctx, &aot_mem); return;
      }
      goto L_08AA3FD8;
    }
L_08AA3FD8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10236)));
    if (ctx.gpr[5] != ctx.gpr[4]) {
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[6]));
        (void)rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 4u, 0x08AA4038u>(ctx, &aot_mem); return;
    }
    goto L_08AA3FE4;
L_08AA3FE4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10237)));
    if (ctx.gpr[5] != ctx.gpr[4]) {
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[6]));
        (void)rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 4u, 0x08AA4038u>(ctx, &aot_mem); return;
    }
    goto L_08AA3FF0;
L_08AA3FF0:
    if (ctx.gpr[6] != ctx.gpr[4]) {
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[6]));
        (void)rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 4u, 0x08AA4038u>(ctx, &aot_mem); return;
    }
    goto L_08AA3FF8;
L_08AA3FF8:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 244u);
    ctx.pc = 0x08AA4000u; return;
}

void recomp_unit_0167(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0167_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_167(Runtime &runtime) {
    runtime.register_generated_unit(167u, 0x08AA0000u, 16384u, &recomp_unit_0167, &recomp_unit_0167_entry);
    runtime.register_function(0x08AA0000u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0014u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0040u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0054u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA005Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0064u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0068u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0074u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0088u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0090u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0098u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA009Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA00A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA00BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA00C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA00E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA00F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA00FCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0104u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0114u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0130u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA013Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0158u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA016Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0194u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA019Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA01B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA01CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA01D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA01DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA01E8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA01ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0208u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0224u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA022Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0258u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0260u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0270u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0288u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0290u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02D8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA02F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0328u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0358u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0364u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0378u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0384u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0390u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03C4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA03E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA041Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0420u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0450u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0470u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0484u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA04A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA04A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA04C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA04C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA04E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA04F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0500u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA050Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0518u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0520u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA052Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0540u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0550u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA055Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0588u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0594u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA05ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA060Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0648u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA066Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0680u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0698u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA06ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA06D8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA06E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA06F0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA06F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA06FCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0700u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0718u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0724u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA072Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0730u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA073Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA075Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA079Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA07C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA07E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA07E8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA07FCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0818u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0844u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0850u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0864u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0870u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA087Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA088Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA089Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA08E8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0904u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0928u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0938u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0940u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA094Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0954u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0960u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA096Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0978u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0988u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0994u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA099Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA09A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA09B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA09B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA09BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA09D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA09F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A00u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A10u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A44u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0A9Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0AB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0ABCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0AC8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0AD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0ADCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0AF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0AF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0AF8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B3Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B6Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0B90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0BC0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0BCCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0BE4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0BF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C00u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C10u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C40u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C60u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0C9Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0CD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0CE8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D00u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D34u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D40u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D4Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D60u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D6Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D80u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0D90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0DA0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0DB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0DB8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0DE0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E04u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E8Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0E98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0EA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0EB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0EC0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0ED8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F18u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F20u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F40u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0F90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0FB4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0FC4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0FD4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0FDCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0FECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA0FF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1000u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1010u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1020u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1028u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1038u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1040u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA104Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1058u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1060u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1070u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA107Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1090u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA10F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1100u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1104u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1114u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1124u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA112Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1138u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1144u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1150u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1158u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1164u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1170u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1180u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1190u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA11A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA11B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA11C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA11D8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA11E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA11F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1204u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA120Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA123Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA125Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1268u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA127Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1288u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1290u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA12A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA12ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA12BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA12D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA12F0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1300u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1310u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA131Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1328u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1330u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1338u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA133Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1344u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13D8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13E8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA13F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1404u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1414u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA141Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1424u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1430u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1440u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA144Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA145Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA146Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1470u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA147Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1488u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1498u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA149Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14C4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14D8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA14ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA150Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1514u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA151Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1528u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1530u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1538u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1540u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1554u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1578u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1584u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA158Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1598u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15F0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA15F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1608u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1610u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1624u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1658u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1660u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1668u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1678u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1680u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1694u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA16A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA16C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA16E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA16E8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA16F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1700u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA170Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1718u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1724u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1730u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1738u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA174Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1754u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1778u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA17A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA17B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA17C4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA17D8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA17E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA17F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1838u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1858u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1860u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA186Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA187Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1884u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1890u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA18F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1900u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1918u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1948u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1954u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1960u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1968u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1970u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA197Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1988u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19E0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA19F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A34u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A3Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A60u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A6Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A84u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1A90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1AA0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1AC0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1AF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B38u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B48u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1B98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BA0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BA4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BB8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1BD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C10u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C3Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1C98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1CACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1CB4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1CBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1CD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1CF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1CFCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D0Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D18u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D20u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D44u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1D7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DC4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DE0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1DF8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E00u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E0Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E38u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1E90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1EBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1EC0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1EC4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1EDCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1EF8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F04u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F38u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F48u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1F78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1FA4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1FA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1FC4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1FD4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1FE4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA1FF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2004u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2008u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2034u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2038u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2054u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA205Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2084u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2090u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA209Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA20A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA20C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA20F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2120u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA213Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2174u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA219Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA21BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA21F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2230u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2238u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2244u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2258u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2268u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2270u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2280u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2290u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA22A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA22B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA22C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA22D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA22F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA232Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2358u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA235Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2374u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA23A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA23B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA23B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA23D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2408u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA242Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2448u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2480u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24C4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA24F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2504u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2508u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA250Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2514u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2524u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2534u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2544u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2554u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2558u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA255Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2564u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA256Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2580u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA25A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA25DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2610u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2614u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2650u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2670u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2684u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2694u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA26A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA26BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA26D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA26E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA26F0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA26F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2700u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2708u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2710u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA271Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2724u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2730u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2738u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2740u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2748u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2754u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA275Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2764u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA276Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2778u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2780u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2784u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA278Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA27A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA27B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA27C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA27DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA27F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2804u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA280Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2814u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA282Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2840u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA284Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2850u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2858u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA28A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA28B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA28C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA28D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA28F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2900u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2914u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2920u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2930u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2934u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2948u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA296Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2974u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA298Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA299Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA29F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A10u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A34u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A44u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2A9Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AA4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2ABCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AC4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2ACCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AD4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AE4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AE8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2AFCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B0Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B3Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B44u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B54u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B84u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B8Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2B98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BA0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BB8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BC4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BCCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2BF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C18u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C34u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C44u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C4Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C8Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2C94u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CA0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CC0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CC8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CE8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2CF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D00u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D10u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D18u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D40u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D48u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D60u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D6Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D80u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2D9Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DA4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DB4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DC8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DDCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2DF8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E34u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E3Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E4Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E54u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E74u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E80u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E90u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2E98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EC0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EC8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2ED4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EDCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2EF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F00u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F1Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F38u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F48u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2F84u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FA0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FC8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FDCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA2FF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3004u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA300Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3018u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3020u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA302Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA303Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3044u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3054u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA305Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3068u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3070u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3080u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3088u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3094u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA30A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA30B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA30D4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA30F0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3100u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3108u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3118u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3120u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA312Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3134u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA313Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA314Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3154u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA315Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3164u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3174u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3178u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3180u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA318Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA319Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA31F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3204u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA320Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3218u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3220u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3230u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3238u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3244u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3250u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3268u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3288u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3294u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA329Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32C8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32D0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA32F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3310u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3320u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3330u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3334u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3348u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3374u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3380u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3388u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA33B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA33B8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA33C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA33C4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA33F0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA33F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3404u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3430u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA343Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3444u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA346Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3474u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA347Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3480u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA34ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA34B0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA34C0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA34ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA34F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3500u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3528u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3530u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3538u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA353Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3568u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA356Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA357Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35E4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA35F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3624u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3628u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3638u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3688u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3698u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA36A4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA36B4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA36CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA36DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA36E8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA36F8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3710u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3724u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA373Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3750u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3760u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3774u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3788u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3798u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA37A8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA37C4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA37DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA37ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA37F4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3818u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3824u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3838u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3844u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3854u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3864u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA387Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3888u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3894u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA38A0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA38ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA38CCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA38DCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA38ECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA38FCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA390Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA391Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA392Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3930u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3944u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3970u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA398Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3994u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA39ACu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA39BCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A14u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A34u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A44u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A54u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A5Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A7Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3A98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3AB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3AB8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3AD0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3AF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3B4Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3B58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3B6Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3BA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3BBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3BD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3BECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C0Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C20u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C2Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C58u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C80u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3C94u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3CE4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3D08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3D28u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3D70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3D80u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3D98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3DB4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3DD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E0Cu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E30u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E54u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E60u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E68u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E70u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E80u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E88u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3E98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3EA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3EB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3EB8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3ECCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3ED4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3EE4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3EECu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3EF4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F08u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F24u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F40u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F48u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F50u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F64u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F78u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3F98u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FA8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FB0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FBCu, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FD8u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FE4u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FF0u, &recomp_unit_0167, "recomp_unit_0167");
    runtime.register_function(0x08AA3FF8u, &recomp_unit_0167, "recomp_unit_0167");
}
} // namespace psprecomp
